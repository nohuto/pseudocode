/*
 * XREFs of BasepSetThreadBackground @ 0x1800C9A28
 * Callers:
 *     SetThreadPriority @ 0x1800C9730 (SetThreadPriority.c)
 * Callees:
 *     BasepSetThreadPriorities @ 0x1800F35FC (BasepSetThreadPriorities.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall BasepSetThreadBackground(_QWORD *a1)
{
  _DWORD *Heap; // rdi
  __int64 v3; // rdx
  NTSTATUS InformationThread; // ebx
  int v5; // eax
  bool v6; // zf
  THREADINFOCLASS v7; // edx
  char v8; // cl
  _BYTE ThreadInformation[44]; // [rsp+30h] [rbp-29h] BYREF
  int v11; // [rsp+5Ch] [rbp+3h]
  __int128 v12; // [rsp+60h] [rbp+7h] BYREF

  memset(ThreadInformation, 0, sizeof(ThreadInformation));
  v12 = 0LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData | 8, 0x10uLL);
  if ( !Heap )
    return (unsigned int)-1073741801;
  InformationThread = NtQueryInformationThread(
                        (HANDLE)0xFFFFFFFFFFFFFFFELL,
                        ThreadBasicInformation,
                        ThreadInformation,
                        0x30u,
                        0LL);
  if ( InformationThread < 0 )
    goto LABEL_17;
  v5 = v11;
  *Heap |= 2u;
  Heap[1] = v5;
  InformationThread = NtQueryInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadPagePriority, Heap + 2, 4u, 0LL);
  if ( InformationThread < 0 )
    goto LABEL_17;
  *Heap |= 4u;
  InformationThread = NtQueryInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadIoPriority, Heap + 3, 4u, 0LL);
  if ( InformationThread < 0 )
    goto LABEL_17;
  *Heap |= 8u;
  DWORD1(v12) = 4;
  *((_QWORD *)&v12 + 1) = 1LL;
  v6 = (v12 & 2) == 0;
  LODWORD(v12) = v12 | 0xD;
  v7 = v6 ? ThreadActualBasePriority : ThreadBasePriority;
  InformationThread = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, v7, (char *)&v12 + 4, 4u);
  if ( InformationThread < 0 )
    goto LABEL_17;
  v8 = v12;
  if ( (v12 & 4) != 0 )
  {
    InformationThread = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadPagePriority, (char *)&v12 + 8, 4u);
    if ( InformationThread < 0 )
      goto LABEL_17;
    v8 = v12;
  }
  if ( (v8 & 8) == 0
    || (InformationThread = NtSetInformationThread(
                              (HANDLE)0xFFFFFFFFFFFFFFFELL,
                              ThreadIoPriority,
                              (char *)&v12 + 12,
                              4u),
        InformationThread >= 0) )
  {
    *a1 = Heap;
    return 0;
  }
LABEL_17:
  if ( (v12 & 7) != 0 )
  {
    LOBYTE(v3) = 1;
    BasepSetThreadPriorities(Heap, v3);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)InformationThread;
}

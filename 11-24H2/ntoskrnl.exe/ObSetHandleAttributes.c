/*
 * XREFs of ObSetHandleAttributes
 * Callers:
 *     NtSetInformationObject
 * Callees:
 *     __security_check_cookie
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExLockHandleTableEntry
 *     ExpLookupHandleTableEntry
 *     ExReleaseRundownProtection_0
 *     KiLeaveCriticalRegionUnsafe
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObReferenceProcessHandleTable
 */

__int64 __fastcall ObSetHandleAttributes(unsigned __int64 a1, _BYTE *a2, char a3)
{
  char v3; // r15
  char v4; // r14
  unsigned __int64 v6; // rbx
  _EX_RUNDOWN_REF *Process; // rbp
  unsigned __int64 KernelTime; // rdi
  struct _KTHREAD *CurrentThread; // rsi
  signed __int64 *v10; // rax
  __int64 *v11; // rbx
  unsigned __int64 HandlePointer; // rax
  unsigned int v13; // ecx
  unsigned int v14; // ebx
  signed __int32 v16[8]; // [rsp+0h] [rbp-88h] BYREF
  _OWORD v17[3]; // [rsp+20h] [rbp-68h] BYREF

  v3 = 0;
  memset(v17, 0, sizeof(v17));
  v4 = 0;
  v6 = a1;
  Process = (_EX_RUNDOWN_REF *)KeGetCurrentThread()->ApcState.Process;
  if ( a3 || (a1 & 0xFFFFFFFF80000000uLL) != 0xFFFFFFFF80000000uLL || a1 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( KeGetCurrentThread()->ApcStateIndex == 1 )
    {
      KernelTime = ObReferenceProcessHandleTable(Process);
      if ( !KernelTime )
      {
        return 3221225480LL;
      }
      v4 = 1;
    }
    else
    {
      KernelTime = KeGetCurrentThread()->ApcState.Process[1].KernelTime;
    }
  }
  else
  {
    KernelTime = ObpKernelHandleTable;
    v6 = a1 ^ 0xFFFFFFFF80000000uLL;
    if ( Process != (_EX_RUNDOWN_REF *)PsInitialSystemProcess )
    {
      KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v17);
      v3 = 1;
    }
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( (v6 & 0x3FC) != 0
    && (v10 = (signed __int64 *)ExpLookupHandleTableEntry((unsigned int *)KernelTime, v6), (v11 = v10) != 0LL)
    && ExLockHandleTableEntry(KernelTime, v10) )
  {
    HandlePointer = ExGetHandlePointer(v11);
    if ( !*a2
      || (*(_DWORD *)(ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(HandlePointer + 24) ^ (unsigned __int64)BYTE1(HandlePointer)]
                    + 72) & 2) == 0 )
    {
      v13 = (*a2 != 0 ? 2 : 0) | 1;
      if ( !a2[1] )
      {
        v13 = *a2 != 0 ? 2 : 0;
      }
      *v11 = *v11 & 0xFFFFFFFFFFF9FFFFuLL | ((unsigned __int64)v13 << 17);
    }
    _InterlockedIncrement64(v11);
    _InterlockedOr(v16, 0);
    if ( *(_QWORD *)(KernelTime + 48) )
    {
      ExfUnblockPushLock((volatile __int64 *)(KernelTime + 48), 0LL);
    }
    v14 = 0;
  }
  else
  {
    v14 = -1073741790;
  }
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  if ( v3 )
  {
    KiUnstackDetachProcess((__int64)v17, 0);
  }
  if ( v4 )
  {
    ExReleaseRundownProtection_0(Process + 61);
  }
  return v14;
}

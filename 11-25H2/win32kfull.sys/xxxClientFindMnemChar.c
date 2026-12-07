/*
 * XREFs of xxxClientFindMnemChar
 * Callers:
 *     xxxMNFindChar
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 */

unsigned __int8 *__fastcall xxxClientFindMnemChar(char **a1, __int16 a2)
{
  unsigned __int8 *result; // rax
  unsigned __int8 *v5; // rdi
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rdx
  int v8; // ebx
  unsigned int v9; // ebx
  PVOID *v10; // rdx
  int v11; // [rsp+30h] [rbp-2B8h] BYREF
  __int64 Destination; // [rsp+38h] [rbp-2B0h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-2A8h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-2A0h] BYREF
  __int128 v15; // [rsp+50h] [rbp-298h] BYREF
  void (*v16)(void *); // [rsp+60h] [rbp-288h]
  __int64 v17; // [rsp+68h] [rbp-280h]
  unsigned __int8 v18[80]; // [rsp+80h] [rbp-268h] BYREF
  unsigned __int8 v19[512]; // [rsp+D0h] [rbp-218h] BYREF

  memset_0(v18, 0, 0x48uLL);
  Source = 0LL;
  v11 = 0;
  result = AllocCallbackMessage(72, 1u, *((unsigned __int16 *)a1 + 1), v19, 1, 0x200uLL);
  v5 = result;
  RegionSize = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrent();
    v15 = 0LL;
    v16 = 0LL;
    if ( v5 != v18 && v5 != v19 )
    {
      v6 = PtiCurrent();
      *(_QWORD *)&v15 = *((_QWORD *)v6 + 48);
      *((_QWORD *)v6 + 48) = &v15;
      *((_QWORD *)&v15 + 1) = v5;
      v16 = Win32FreePool;
    }
    *((_WORD *)v5 + 28) = a2;
    *((_DWORD *)v5 + 15) = 1;
    *((_DWORD *)v5 + 16) = 1;
    *((_WORD *)v5 + 20) = *(_WORD *)a1;
    *((_WORD *)v5 + 21) = *((_WORD *)a1 + 1);
    if ( (int)CaptureCallbackData(
                (struct _CAPTUREBUF *)v5,
                a1[1],
                (unsigned int)*(unsigned __int16 *)a1 + 2,
                (void **)v5 + 6) >= 0
      && (LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v7),
          EtwTraceBeginCallback(66LL),
          *((_QWORD *)v5 + 2) = 0LL,
          v8 = KeUserModeCallback(66LL, (__int64)v5, *(unsigned int *)v5, (__int64)&Source, (__int64)&v11),
          EtwTraceEndCallback(66LL),
          LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination),
          v8 >= 0)
      && v11 == 24 )
    {
      Destination = 0LL;
      RtlCopyFromUser(&Destination, Source, 8uLL);
      v9 = Destination;
      v17 = Destination;
    }
    else
    {
      v9 = 0;
    }
    if ( v5 != v18 && v5 != v19 )
    {
      v10 = (PVOID *)(v5 + 32);
      if ( *((_QWORD *)v5 + 4) )
      {
        RegionSize = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v10, &RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v15, (__int64)v10);
    }
    return (unsigned __int8 *)v9;
  }
  return result;
}

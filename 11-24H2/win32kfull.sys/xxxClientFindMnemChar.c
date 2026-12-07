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
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int8 *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  int v12; // ebx
  unsigned int v13; // ebx
  PVOID *v14; // rdx
  int v15; // [rsp+30h] [rbp-2B8h] BYREF
  __int64 Destination; // [rsp+38h] [rbp-2B0h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-2A8h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-2A0h] BYREF
  __int128 v19; // [rsp+50h] [rbp-298h] BYREF
  void (*v20)(void *); // [rsp+60h] [rbp-288h]
  __int64 v21; // [rsp+68h] [rbp-280h]
  unsigned __int8 v22[80]; // [rsp+80h] [rbp-268h] BYREF
  unsigned __int8 v23[512]; // [rsp+D0h] [rbp-218h] BYREF

  memset_0(v22, 0, 0x48uLL);
  Source = 0LL;
  v15 = 0;
  result = AllocCallbackMessage(72, 1u, *((unsigned __int16 *)a1 + 1), v23, 1, 0x200uLL);
  v7 = result;
  RegionSize = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrent(v6, v5);
    v19 = 0LL;
    v20 = 0LL;
    if ( v7 != v22 && v7 != v23 )
    {
      v10 = PtiCurrent(v9, v8);
      *(_QWORD *)&v19 = *((_QWORD *)v10 + 48);
      *((_QWORD *)v10 + 48) = &v19;
      *((_QWORD *)&v19 + 1) = v7;
      v20 = Win32FreePool;
    }
    *((_WORD *)v7 + 28) = a2;
    *((_DWORD *)v7 + 15) = 1;
    *((_DWORD *)v7 + 16) = 1;
    *((_WORD *)v7 + 20) = *(_WORD *)a1;
    *((_WORD *)v7 + 21) = *((_WORD *)a1 + 1);
    if ( (int)CaptureCallbackData(
                (struct _CAPTUREBUF *)v7,
                a1[1],
                (unsigned int)*(unsigned __int16 *)a1 + 2,
                (void **)v7 + 6) >= 0
      && (LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v11),
          EtwTraceBeginCallback(66LL),
          *((_QWORD *)v7 + 2) = 0LL,
          v12 = KeUserModeCallback(66LL, (__int64)v7, *(unsigned int *)v7, (__int64)&Source, (__int64)&v15),
          EtwTraceEndCallback(66LL),
          LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination),
          v12 >= 0)
      && v15 == 24 )
    {
      Destination = 0LL;
      RtlCopyFromUser(&Destination, Source, 8uLL);
      v13 = Destination;
      v21 = Destination;
    }
    else
    {
      v13 = 0;
    }
    if ( v7 != v22 && v7 != v23 )
    {
      v14 = (PVOID *)(v7 + 32);
      if ( *((_QWORD *)v7 + 4) )
      {
        RegionSize = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v14, &RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v19, (__int64)v14);
    }
    return (unsigned __int8 *)v13;
  }
  return result;
}

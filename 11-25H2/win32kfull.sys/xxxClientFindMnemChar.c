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
  int v7; // ebx
  unsigned int v8; // ebx
  PVOID *v9; // rdx
  int v10; // [rsp+30h] [rbp-2B8h] BYREF
  __int64 Destination; // [rsp+38h] [rbp-2B0h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-2A8h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-2A0h] BYREF
  __int128 v14; // [rsp+50h] [rbp-298h] BYREF
  void (*v15)(void *); // [rsp+60h] [rbp-288h]
  __int64 v16; // [rsp+68h] [rbp-280h]
  unsigned __int8 v17[80]; // [rsp+80h] [rbp-268h] BYREF
  unsigned __int8 v18[512]; // [rsp+D0h] [rbp-218h] BYREF

  memset_0(v17, 0, 0x48uLL);
  Source = 0LL;
  v10 = 0;
  result = AllocCallbackMessage(72, 1u, *((unsigned __int16 *)a1 + 1), v18, 1, 0x200uLL);
  v5 = result;
  RegionSize = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrent();
    v14 = 0LL;
    v15 = 0LL;
    if ( v5 != v17 && v5 != v18 )
    {
      v6 = PtiCurrent();
      *(_QWORD *)&v14 = *((_QWORD *)v6 + 48);
      *((_QWORD *)v6 + 48) = &v14;
      *((_QWORD *)&v14 + 1) = v5;
      v15 = Win32FreePool;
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
      && (LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination),
          EtwTraceBeginCallback(66LL),
          *((_QWORD *)v5 + 2) = 0LL,
          v7 = KeUserModeCallback(66LL, (__int64)v5, *(unsigned int *)v5, (__int64)&Source, (__int64)&v10),
          EtwTraceEndCallback(66LL),
          LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination),
          v7 >= 0)
      && v10 == 24 )
    {
      Destination = 0LL;
      RtlCopyFromUser(&Destination, Source, 8uLL);
      v8 = Destination;
      v16 = Destination;
    }
    else
    {
      v8 = 0;
    }
    if ( v5 != v17 && v5 != v18 )
    {
      v9 = (PVOID *)(v5 + 32);
      if ( *((_QWORD *)v5 + 4) )
      {
        RegionSize = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v9, &RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v14, (__int64)v9);
    }
    return (unsigned __int8 *)v8;
  }
  return result;
}

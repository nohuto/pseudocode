/*
 * XREFs of ClientEventCallback
 * Callers:
 *     xxxEventWndProc
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 */

unsigned __int8 *__fastcall ClientEventCallback(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  unsigned __int8 *result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int8 *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rdx
  int v13; // ebx
  unsigned int v14; // ebx
  PVOID *v15; // rdx
  int v16; // [rsp+30h] [rbp-298h] BYREF
  __int64 Destination; // [rsp+38h] [rbp-290h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-288h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-280h] BYREF
  __int128 v20; // [rsp+50h] [rbp-278h] BYREF
  void (*v21)(void *); // [rsp+60h] [rbp-268h]
  __int64 v22; // [rsp+68h] [rbp-260h]
  _OWORD v23[3]; // [rsp+78h] [rbp-250h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-220h]
  unsigned __int8 v25[512]; // [rsp+B0h] [rbp-218h] BYREF

  v4 = *(unsigned __int16 *)(a2 + 6) + 8;
  memset(v23, 0, sizeof(v23));
  v24 = 0LL;
  Source = 0LL;
  v16 = 0;
  result = AllocCallbackMessage(56, 1u, v4, v25, 1, 0x200uLL);
  v8 = result;
  RegionSize = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrent(v7, v6);
    v20 = 0LL;
    v21 = 0LL;
    if ( v8 != (unsigned __int8 *)v23 && v8 != v25 )
    {
      v11 = PtiCurrent(v10, v9);
      *(_QWORD *)&v20 = *((_QWORD *)v11 + 48);
      *((_QWORD *)v11 + 48) = &v20;
      *((_QWORD *)&v20 + 1) = v8;
      v21 = Win32FreePool;
    }
    *((_QWORD *)v8 + 5) = a1;
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v8, (char *)a2, v4, (void **)v8 + 6) >= 0
      && (LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v12),
          EtwTraceBeginCallback(65LL),
          *((_QWORD *)v8 + 2) = 0LL,
          v13 = KeUserModeCallback(65LL, (__int64)v8, *(unsigned int *)v8, (__int64)&Source, (__int64)&v16),
          EtwTraceEndCallback(65LL),
          LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination),
          v13 >= 0)
      && v16 == 24 )
    {
      Destination = 0LL;
      RtlCopyFromUser(&Destination, Source, 8uLL);
      v14 = Destination;
      v22 = Destination;
    }
    else
    {
      v14 = 0;
    }
    if ( v8 != (unsigned __int8 *)v23 && v8 != v25 )
    {
      v15 = (PVOID *)(v8 + 32);
      if ( *((_QWORD *)v8 + 4) )
      {
        RegionSize = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v15, &RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v20, (__int64)v15);
    }
    return (unsigned __int8 *)v14;
  }
  return result;
}

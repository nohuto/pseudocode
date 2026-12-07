/*
 * XREFs of xxxClientLoadStringW
 * Callers:
 *     ?xxxLoadSomeStrings@@YAXXZ
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?AllocateCallbackData@@YAJPEAU_CAPTUREBUF@@KPEAPEAX@Z
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CalcOutputStringSize@@YAKPEAU_CALLBACKSTATUS@@KHH@Z
 *     ?CopyOutputString@@YAXPEAU_CALLBACKSTATUS@@PEAU_LARGE_STRING@@IH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientLoadStringW(int a1, __int64 a2, int a3)
{
  unsigned int v6; // esi
  unsigned __int8 *v7; // rbx
  __int64 v8; // rdx
  int v9; // esi
  unsigned int v10; // esi
  __int64 v11; // rcx
  unsigned int v12; // esi
  struct tagTHREADINFO *v14; // rax
  PVOID *v15; // rdx
  unsigned int Destination[2]; // [rsp+30h] [rbp-2F8h] BYREF
  int v17; // [rsp+38h] [rbp-2F0h] BYREF
  volatile void *Source; // [rsp+40h] [rbp-2E8h] BYREF
  ULONG_PTR RegionSize[2]; // [rsp+48h] [rbp-2E0h] BYREF
  _DWORD v20[2]; // [rsp+58h] [rbp-2D0h] BYREF
  __int64 v21; // [rsp+60h] [rbp-2C8h]
  __int128 v22; // [rsp+68h] [rbp-2C0h] BYREF
  void (*v23)(void *); // [rsp+78h] [rbp-2B0h]
  __int128 v24; // [rsp+80h] [rbp-2A8h] BYREF
  __int64 v25; // [rsp+90h] [rbp-298h]
  __int128 v26; // [rsp+98h] [rbp-290h] BYREF
  __int64 v27; // [rsp+A8h] [rbp-280h]
  unsigned __int8 v28[64]; // [rsp+C0h] [rbp-268h] BYREF
  unsigned __int8 v29[512]; // [rsp+100h] [rbp-228h] BYREF

  memset_0(v28, 0, sizeof(v28));
  Source = 0LL;
  v17 = 0;
  v6 = 2 * a3;
  v21 = a2;
  v20[0] = 0;
  v20[1] = 2;
  v7 = AllocCallbackMessage(64, 1u, (unsigned int)(2 * a3), v29, 0, 0x200uLL);
  RegionSize[1] = (ULONG_PTR)v7;
  if ( !v7 )
  {
    return 0LL;
  }
  PtiCurrent();
  v22 = 0LL;
  v23 = 0LL;
  if ( v7 != v28 && v7 != v29 )
  {
    v14 = PtiCurrent();
    *(_QWORD *)&v22 = *((_QWORD *)v14 + 48);
    *((_QWORD *)v14 + 48) = &v22;
    *((_QWORD *)&v22 + 1) = v7;
    v23 = Win32FreePool;
  }
  *((_DWORD *)v7 + 10) = a1;
  *((_DWORD *)v7 + 11) = a3;
  if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v7, v6, (void **)v7 + 6) < 0 )
  {
    goto LABEL_18;
  }
  *((_DWORD *)v7 + 14) = v6;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination, v8);
  EtwTraceBeginCallback(98LL);
  *((_QWORD *)v7 + 2) = 0LL;
  v9 = KeUserModeCallback(98LL, (__int64)v7, *(unsigned int *)v7, (__int64)&Source, (__int64)&v17);
  EtwTraceEndCallback(98LL);
  if ( Destination[0] )
  {
    if ( Destination[0] == 1 )
    {
      EnterSharedCrit(0LL, Destination[1]);
    }
    else
    {
      EnterCrit(0LL, Destination[1]);
    }
  }
  if ( v9 < 0 )
  {
    goto LABEL_18;
  }
  if ( v17 != 24 )
  {
    goto LABEL_18;
  }
  *(_QWORD *)Destination = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v10 = Destination[0];
  RegionSize[0] = *(_QWORD *)Destination;
  v24 = 0LL;
  v25 = 0LL;
  RtlCopyFromUser(&v24, Source, 0x18uLL);
  v26 = v24;
  v27 = v25;
  v11 = *((_QWORD *)PtiCurrent() + 70);
  if ( !v11 )
  {
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(v11 + 84) & 1) != 0 && *(_DWORD **)(v11 + 96) == v20 )
  {
LABEL_18:
    v12 = 0;
  }
  else
  {
LABEL_14:
    v12 = CalcOutputStringSize((struct _CALLBACKSTATUS *)&v26, v10, 0, 0);
    RegionSize[0] = v12;
    CopyOutputString((volatile void **)&v26, (struct _LARGE_STRING *)v20, a3, 0);
  }
  if ( v7 != v28 && v7 != v29 )
  {
    v15 = (PVOID *)(v7 + 32);
    if ( *((_QWORD *)v7 + 4) )
    {
      RegionSize[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v15, RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v22, (__int64)v15);
  }
  return v12;
}

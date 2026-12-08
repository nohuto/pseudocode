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
  int v8; // esi
  unsigned int v9; // esi
  __int64 v10; // rcx
  unsigned int v11; // esi
  struct tagTHREADINFO *v13; // rax
  PVOID *v14; // rdx
  unsigned int Destination[2]; // [rsp+30h] [rbp-2F8h] BYREF
  int v16; // [rsp+38h] [rbp-2F0h] BYREF
  volatile void *Source; // [rsp+40h] [rbp-2E8h] BYREF
  ULONG_PTR RegionSize[2]; // [rsp+48h] [rbp-2E0h] BYREF
  _DWORD v19[2]; // [rsp+58h] [rbp-2D0h] BYREF
  __int64 v20; // [rsp+60h] [rbp-2C8h]
  __int128 v21; // [rsp+68h] [rbp-2C0h] BYREF
  void (*v22)(void *); // [rsp+78h] [rbp-2B0h]
  __int128 v23; // [rsp+80h] [rbp-2A8h] BYREF
  __int64 v24; // [rsp+90h] [rbp-298h]
  __int128 v25; // [rsp+98h] [rbp-290h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-280h]
  unsigned __int8 v27[64]; // [rsp+C0h] [rbp-268h] BYREF
  unsigned __int8 v28[512]; // [rsp+100h] [rbp-228h] BYREF

  memset_0(v27, 0, sizeof(v27));
  Source = 0LL;
  v16 = 0;
  v6 = 2 * a3;
  v20 = a2;
  v19[0] = 0;
  v19[1] = 2;
  v7 = AllocCallbackMessage(64, 1u, (unsigned int)(2 * a3), v28, 0, 0x200uLL);
  RegionSize[1] = (ULONG_PTR)v7;
  if ( !v7 )
  {
    return 0LL;
  }
  PtiCurrent();
  v21 = 0LL;
  v22 = 0LL;
  if ( v7 != v27 && v7 != v28 )
  {
    v13 = PtiCurrent();
    *(_QWORD *)&v21 = *((_QWORD *)v13 + 48);
    *((_QWORD *)v13 + 48) = &v21;
    *((_QWORD *)&v21 + 1) = v7;
    v22 = Win32FreePool;
  }
  *((_DWORD *)v7 + 10) = a1;
  *((_DWORD *)v7 + 11) = a3;
  if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v7, v6, (void **)v7 + 6) < 0 )
  {
    goto LABEL_18;
  }
  *((_DWORD *)v7 + 14) = v6;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  EtwTraceBeginCallback(98LL);
  *((_QWORD *)v7 + 2) = 0LL;
  v8 = KeUserModeCallback(98LL, (__int64)v7, *(unsigned int *)v7, (__int64)&Source, (__int64)&v16);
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
  if ( v8 < 0 )
  {
    goto LABEL_18;
  }
  if ( v16 != 24 )
  {
    goto LABEL_18;
  }
  *(_QWORD *)Destination = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v9 = Destination[0];
  RegionSize[0] = *(_QWORD *)Destination;
  v23 = 0LL;
  v24 = 0LL;
  RtlCopyFromUser(&v23, Source, 0x18uLL);
  v25 = v23;
  v26 = v24;
  v10 = *((_QWORD *)PtiCurrent() + 70);
  if ( !v10 )
  {
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(v10 + 84) & 1) != 0 && *(_DWORD **)(v10 + 96) == v19 )
  {
LABEL_18:
    v11 = 0;
  }
  else
  {
LABEL_14:
    v11 = CalcOutputStringSize((struct _CALLBACKSTATUS *)&v25, v9, 0, 0);
    RegionSize[0] = v11;
    CopyOutputString((volatile void **)&v25, (struct _LARGE_STRING *)v19, a3, 0);
  }
  if ( v7 != v27 && v7 != v28 )
  {
    v14 = (PVOID *)(v7 + 32);
    if ( *((_QWORD *)v7 + 4) )
    {
      RegionSize[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v14, RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v21, (__int64)v14);
  }
  return v11;
}

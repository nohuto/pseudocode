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
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int8 *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // esi
  unsigned int v14; // esi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // esi
  struct tagTHREADINFO *v20; // rax
  PVOID *v21; // rdx
  unsigned int Destination[2]; // [rsp+30h] [rbp-2F8h] BYREF
  int v23; // [rsp+38h] [rbp-2F0h] BYREF
  volatile void *Source; // [rsp+40h] [rbp-2E8h] BYREF
  ULONG_PTR RegionSize[2]; // [rsp+48h] [rbp-2E0h] BYREF
  _DWORD v26[2]; // [rsp+58h] [rbp-2D0h] BYREF
  __int64 v27; // [rsp+60h] [rbp-2C8h]
  __int128 v28; // [rsp+68h] [rbp-2C0h] BYREF
  void (*v29)(void *); // [rsp+78h] [rbp-2B0h]
  __int128 v30; // [rsp+80h] [rbp-2A8h] BYREF
  __int64 v31; // [rsp+90h] [rbp-298h]
  __int128 v32; // [rsp+98h] [rbp-290h] BYREF
  __int64 v33; // [rsp+A8h] [rbp-280h]
  unsigned __int8 v34[64]; // [rsp+C0h] [rbp-268h] BYREF
  unsigned __int8 v35[512]; // [rsp+100h] [rbp-228h] BYREF

  memset_0(v34, 0, sizeof(v34));
  Source = 0LL;
  v23 = 0;
  v6 = 2 * a3;
  v27 = a2;
  v26[0] = 0;
  v26[1] = 2;
  v9 = AllocCallbackMessage(64, 1u, (unsigned int)(2 * a3), v35, 0, 0x200uLL);
  RegionSize[1] = (ULONG_PTR)v9;
  if ( !v9 )
  {
    return 0LL;
  }
  PtiCurrent(v8, v7);
  v28 = 0LL;
  v29 = 0LL;
  if ( v9 != v34 && v9 != v35 )
  {
    v20 = PtiCurrent(v11, v10);
    *(_QWORD *)&v28 = *((_QWORD *)v20 + 48);
    *((_QWORD *)v20 + 48) = &v28;
    *((_QWORD *)&v28 + 1) = v9;
    v29 = Win32FreePool;
  }
  *((_DWORD *)v9 + 10) = a1;
  *((_DWORD *)v9 + 11) = a3;
  if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v9, v6, (void **)v9 + 6) < 0 )
  {
    goto LABEL_18;
  }
  *((_DWORD *)v9 + 14) = v6;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination, v12);
  EtwTraceBeginCallback(98LL);
  *((_QWORD *)v9 + 2) = 0LL;
  v13 = KeUserModeCallback(98LL, (__int64)v9, *(unsigned int *)v9, (__int64)&Source, (__int64)&v23);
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
  if ( v13 < 0 )
  {
    goto LABEL_18;
  }
  if ( v23 != 24 )
  {
    goto LABEL_18;
  }
  *(_QWORD *)Destination = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v14 = Destination[0];
  RegionSize[0] = *(_QWORD *)Destination;
  v30 = 0LL;
  v31 = 0LL;
  RtlCopyFromUser(&v30, Source, 0x18uLL);
  v32 = v30;
  v33 = v31;
  v17 = *((_QWORD *)PtiCurrent(v16, v15) + 70);
  if ( !v17 )
  {
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(v17 + 84) & 1) != 0 && *(_DWORD **)(v17 + 96) == v26 )
  {
LABEL_18:
    v18 = 0;
  }
  else
  {
LABEL_14:
    v18 = CalcOutputStringSize((struct _CALLBACKSTATUS *)&v32, v14, 0, 0);
    RegionSize[0] = v18;
    CopyOutputString((volatile void **)&v32, (struct _LARGE_STRING *)v26, a3, 0);
  }
  if ( v9 != v34 && v9 != v35 )
  {
    v21 = (PVOID *)(v9 + 32);
    if ( *((_QWORD *)v9 + 4) )
    {
      RegionSize[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v21, RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v28, (__int64)v21);
  }
  return v18;
}

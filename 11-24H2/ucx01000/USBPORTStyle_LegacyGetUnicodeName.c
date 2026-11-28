/*
 * XREFs of USBPORTStyle_LegacyGetUnicodeName @ 0x140009F64
 * Callers:
 *     _UcxIoDeviceControl @ 0x14000FF20 (_UcxIoDeviceControl.c)
 * Callees:
 *     USBPORTStyle_UserGetRootHubName @ 0x14000A1B4 (USBPORTStyle_UserGetRootHubName.c)
 *     USBPORTStyle_UserGetControllerKey @ 0x14000A5A0 (USBPORTStyle_UserGetControllerKey.c)
 *     WPP_RECORDER_SF_d @ 0x140015D20 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 *     memmove @ 0x1400245C0 (memmove.c)
 */

__int64 __fastcall USBPORTStyle_LegacyGetUnicodeName(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  int *v6; // r14
  unsigned int v7; // ebx
  __int64 v9; // rax
  void *v11; // r8
  int v13; // r15d
  int v14; // eax
  int v15; // edx
  unsigned int v16; // ebp
  int v17; // esi
  _DWORD *v18; // rdi
  _DWORD *Pool2; // rax
  bool v20; // zf
  __int64 v21; // r9
  _DWORD *v22; // r8
  unsigned int v23; // eax
  unsigned int v24; // ecx
  int v25; // edx
  __int64 v27; // [rsp+78h] [rbp+20h] BYREF

  v6 = (int *)a6;
  v7 = 0;
  v27 = 0LL;
  v9 = WdfFunctions_01015;
  v11 = off_14002B848;
  *(_DWORD *)a6 = 0;
  v13 = 6;
  a6 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(v9 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     v11)
                 + 8);
  if ( a3 < 6 )
    return (unsigned int)-1073741789;
  v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, __int64 *, _QWORD))(WdfFunctions_01015 + 2160))(
          WdfDriverGlobals,
          a2,
          a3,
          &v27,
          0LL);
  if ( v14 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v15) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v15,
        5,
        13,
        (__int64)&WPP_f4e80384c62a328ce6d2fbb541f7a1fb_Traceguids,
        v14);
    }
    return (unsigned int)-1073741789;
  }
  v16 = 22;
  v17 = 5;
  while ( 1 )
  {
    v18 = 0LL;
    if ( v17 <= 0 )
      break;
    --v17;
    Pool2 = (_DWORD *)ExAllocatePool2(256LL, v16, 1145260117LL);
    v18 = Pool2;
    if ( !Pool2 )
      return (unsigned int)-1073741670;
    v20 = a5 == 2229284;
    v21 = v16 - 16;
    Pool2[2] = v16;
    v22 = Pool2 + 4;
    if ( v20 )
    {
      *Pool2 = 2;
      USBPORTStyle_UserGetControllerKey(a1, Pool2, v22, v21);
    }
    else
    {
      *Pool2 = 7;
      USBPORTStyle_UserGetRootHubName(*(_QWORD *)(a6 + 344), Pool2, v22, v21);
    }
    if ( v18[1] != 7 )
      break;
    v16 = v18[3];
    ExFreePoolWithTag(v18, 0x44434855u);
  }
  if ( v18[1] )
  {
    v7 = -1073741823;
  }
  else
  {
    v23 = v18[4];
    v24 = v23 + 4;
    if ( v23 + 4 < v23 )
    {
      v24 = -1;
      v25 = -1073741675;
    }
    else
    {
      v25 = 0;
    }
    *(_DWORD *)v27 = v24;
    if ( a3 < v24 || v25 < 0 )
    {
      *(_WORD *)(v27 + 4) = 0;
    }
    else
    {
      memmove((void *)(v27 + 4), v18 + 5, (unsigned int)v18[4]);
      v13 = *(_DWORD *)v27;
    }
    *v6 = v13;
  }
  ExFreePoolWithTag(v18, 0x44434855u);
  return v7;
}

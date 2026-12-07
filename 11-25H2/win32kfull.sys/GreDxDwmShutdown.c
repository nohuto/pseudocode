/*
 * XREFs of GreDxDwmShutdown
 * Callers:
 *     xxxDwmStopRedirection
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     _guard_dispatch_icall
 */

__int64 GreDxDwmShutdown()
{
  __int64 result; // rax
  __int64 DxgkWin32kInterface; // rax
  __int64 HDEV; // rax
  __int64 i; // rcx
  int v4; // ecx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  result = UserIsWddmConnectedSession();
  if ( (_DWORD)result )
  {
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
    (*(void (__fastcall **)(__int64))(DxgkWin32kInterface + 120))(-1LL);
    SEMOBJSHARED<1>::SEMOBJSHARED<1>((Gre::Base *)&v11);
    HDEV = UserGetHDEV();
    GreLockVisRgn(HDEV);
    for ( i = 0LL; ; i = v8 )
    {
      v7 = hdevEnumerateDisplayOnly(i);
      v8 = v7;
      if ( !v7 )
      {
        break;
      }
      v4 = *(_DWORD *)(v7 + 40) & 0x20401;
      v10 = v7;
      if ( v4 == 1 && (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v10) )
      {
        GreLockDisplayDevice(v8);
        v5 = DxDdGetDxgkWin32kInterface();
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(v5 + 288))(
               *(_QWORD *)(*(_QWORD *)(v8 + 2568) + 232LL),
               *(unsigned int *)(*(_QWORD *)(v8 + 2568) + 248LL)) )
        {
          if ( *(_QWORD *)(v8 + 2720) )
          {
            LOBYTE(v6) = 1;
            DrvDxgkDisplayOnOff(v8, v6, 3LL);
            (*(void (__fastcall **)(_QWORD, __int64))(v8 + 2720))(*(_QWORD *)(v8 + 1784), 1LL);
          }
        }
        GreUnlockDisplayDevice(v8);
      }
    }
    v9 = UserGetHDEV();
    GreUnlockVisRgn(v9);
    return GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v11);
  }
  return result;
}

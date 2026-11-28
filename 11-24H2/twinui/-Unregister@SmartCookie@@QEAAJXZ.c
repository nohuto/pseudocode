/*
 * XREFs of ?Unregister@SmartCookie@@QEAAJXZ @ 0x18004EE78
 * Callers:
 *     ?UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z @ 0x180038900 (-UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z.c)
 *     ??1SmartCookie@@QEAA@XZ @ 0x18004E860 (--1SmartCookie@@QEAA@XZ.c)
 *     ?Close@CInputDialExperienceManager@@UEAAJXZ @ 0x18004E890 (-Close@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ??1CGlobalRudeWindowManager@@UEAA@XZ @ 0x18004EF38 (--1CGlobalRudeWindowManager@@UEAA@XZ.c)
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C26F0 (-UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C3FD0 (-UnsubscribeFromServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Unregister@FullscreenEventListener@@QEAAJXZ @ 0x1801792F4 (-Unregister@FullscreenEventListener@@QEAAJXZ.c)
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x1801DBDD0 (-Destroy@EnterpriseChromeManager@@UEAAJXZ.c)
 *     ?Cleanup@CSharePickerExperienceManager@@AEAAXXZ @ 0x1801FA11C (-Cleanup@CSharePickerExperienceManager@@AEAAXXZ.c)
 *     ?CleanupStaleRegistrationsForCurrentLaunch@CSharePickerExperienceManager@@AEAAXXZ @ 0x1801FA2CC (-CleanupStaleRegistrationsForCurrentLaunch@CSharePickerExperienceManager@@AEAAXXZ.c)
 *     ?UnsubscribeFromServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802CD250 (-UnsubscribeFromServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z @ 0x18004EF04 (--4-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SmartCookie::Unregister(SmartCookie *this)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 30) )
    return 2147947423LL;
  v7 = *((_DWORD *)this + 30);
  v3 = *((_QWORD *)this + 14);
  if ( !v3 )
    __fastfail(7u);
  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 32LL))(v3, &v7);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B,
      (__int64)"shell\\inc\\SmartCookie.h",
      (const char *)(unsigned int)v4);
  *((_DWORD *)this + 30) = 0;
  wistd::function<long (unsigned long)>::operator=(this);
  return v5;
}

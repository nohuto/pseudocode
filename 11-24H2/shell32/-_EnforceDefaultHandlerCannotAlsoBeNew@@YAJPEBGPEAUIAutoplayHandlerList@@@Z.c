/*
 * XREFs of ?_EnforceDefaultHandlerCannotAlsoBeNew@@YAJPEBGPEAUIAutoplayHandlerList@@@Z @ 0x1803FB4DC
 * Callers:
 *     ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803F8CE0 (-GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803F8D80 (-GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x18025ED5C (WPP_SF_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _EnforceDefaultHandlerCannotAlsoBeNew(const unsigned __int16 *a1, struct IAutoplayHandlerList *a2)
{
  __int64 v2; // rax
  unsigned int v4; // ebx
  unsigned int v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)a2;
  v6 = 0;
  v4 = 1;
  if ( (*(int (__fastcall **)(struct IAutoplayHandlerList *, const unsigned __int16 *, unsigned int *))(v2 + 40))(
         a2,
         a1,
         &v6) >= 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_d0e3f207877f30507f8dfac6107936a0_Traceguids);
    return (*(unsigned int (__fastcall **)(struct IAutoplayHandlerList *, _QWORD))(*(_QWORD *)a2 + 56LL))(a2, v6);
  }
  return v4;
}

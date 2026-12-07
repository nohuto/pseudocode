/*
 * XREFs of ?_EnforceDefaultHandlerCannotAlsoBeNew@@YAJPEBGPEAUIAutoplayHandlerList@@@Z
 * Callers:
 *     ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z
 *     ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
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
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_d0e3f207877f30507f8dfac6107936a0_Traceguids);
    }
    return (*(unsigned int (__fastcall **)(struct IAutoplayHandlerList *, _QWORD))(*(_QWORD *)a2 + 56LL))(a2, v6);
  }
  return v4;
}

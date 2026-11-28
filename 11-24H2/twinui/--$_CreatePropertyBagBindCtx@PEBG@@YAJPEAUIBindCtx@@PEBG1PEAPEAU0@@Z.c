/*
 * XREFs of ??$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z @ 0x1803770C4
 * Callers:
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z @ 0x180377A10 (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180285164 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _CreatePropertyBagBindCtx<unsigned short const *>(__int64 a1, __int64 a2, __int64 a3, LPBC *a4)
{
  HRESULT BindCtx; // ebx
  int v6; // esi
  LPBC v7; // rcx
  void *ppv; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v10[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h]
  unsigned __int16 v12; // [rsp+50h] [rbp-18h]

  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    v6 = 0;
    ppv = 0LL;
    if ( (int)GetObjectFromBindCtx(0LL, L"SHBindCtxPropertyBag", &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv) < 0 )
    {
      BindCtx = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
      v6 = 1;
      if ( BindCtx < 0 )
        goto LABEL_8;
    }
    BindCtx = PSPropertyBag_WriteStr((IPropertyBag *)ppv, L"ExplicitProgid", L"jpegfile");
    if ( BindCtx >= 0 && v6 )
    {
      v7 = *a4;
      v10[0] = *(_OWORD *)L"SHBindCtxPropertyBag";
      v12 = aShbindctxprope[20];
      v11 = *(_QWORD *)L"yBag";
      v10[1] = *(_OWORD *)L"xPropertyBag";
      BindCtx = ((__int64 (__fastcall *)(LPBC, _OWORD *, void *))v7->RegisterObjectParam)(v7, v10, ppv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( BindCtx < 0 )
    {
LABEL_8:
      ((void (__fastcall *)(LPBC))(*a4)->Release)(*a4);
      *a4 = 0LL;
    }
  }
  return (unsigned int)BindCtx;
}

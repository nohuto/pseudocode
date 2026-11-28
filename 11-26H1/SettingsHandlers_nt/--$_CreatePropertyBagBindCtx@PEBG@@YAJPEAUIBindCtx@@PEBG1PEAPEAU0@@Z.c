/*
 * XREFs of ??$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z @ 0x1801736A0
 * Callers:
 *     _anonymous_namespace_::GetStreamRatio @ 0x18017650C (_anonymous_namespace_--GetStreamRatio.c)
 *     ?GetRandomAccessStreamRatio@Personalization@SystemSettings@@YA?AV?$com_ptr_t@UIRandomAccessStream@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@PEBGUSize@Foundation@Windows@@PEAU567@0@Z @ 0x1801A564C (-GetRandomAccessStreamRatio@Personalization@SystemSettings@@YA-AV-$com_ptr_t@UIRandomAccessStrea.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _CreatePropertyBagBindCtx<unsigned short const *>(__int64 a1, __int64 a2, const WCHAR *a3, LPBC *a4)
{
  HRESULT BindCtx; // ebx
  LPBC v7; // rcx
  void *ppv; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v10[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h]
  wchar_t v12; // [rsp+50h] [rbp-18h]

  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    ppv = 0LL;
    BindCtx = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
    if ( BindCtx < 0 )
      goto LABEL_6;
    BindCtx = PSPropertyBag_WriteStr((IPropertyBag *)ppv, L"ExplicitProgid", a3);
    if ( BindCtx >= 0 )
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
LABEL_6:
      ((void (__fastcall *)(LPBC))(*a4)->Release)(*a4);
      *a4 = 0LL;
    }
  }
  return (unsigned int)BindCtx;
}

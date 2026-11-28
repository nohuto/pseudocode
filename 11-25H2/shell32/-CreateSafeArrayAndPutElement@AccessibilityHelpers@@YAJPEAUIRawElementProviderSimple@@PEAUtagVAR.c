/*
 * XREFs of ?CreateSafeArrayAndPutElement@AccessibilityHelpers@@YAJPEAUIRawElementProviderSimple@@PEAUtagVARIANT@@@Z @ 0x1802B5A60
 * Callers:
 *     ?GetPropertyValue@RunDlgEditAccessible@@UEAAJHPEAUtagVARIANT@@@Z @ 0x1802B7D60 (-GetPropertyValue@RunDlgEditAccessible@@UEAAJHPEAUtagVARIANT@@@Z.c)
 *     _lambda_65af5e97991e7935de5848bb9a9c8f3f_::operator() @ 0x18044CFC8 (_lambda_65af5e97991e7935de5848bb9a9c8f3f_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall AccessibilityHelpers::CreateSafeArrayAndPutElement(
        AccessibilityHelpers *this,
        struct IRawElementProviderSimple *a2,
        struct tagVARIANT *a3)
{
  SAFEARRAY *Vector; // rax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  HRESULT v9; // eax
  struct IRawElementProviderSimpleVtbl *pRecInfo; // [rsp+20h] [rbp-48h]
  __int128 v12; // [rsp+28h] [rbp-40h]
  VARIANTARG pvarg; // [rsp+38h] [rbp-30h] BYREF
  LONG rgIndices; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  VariantInit(&pvarg);
  Vector = SafeArrayCreateVector(0xDu, 0, 1u);
  pvarg.llVal = (LONGLONG)Vector;
  if ( Vector )
  {
    rgIndices = 0;
    pvarg.vt = 8205;
    v9 = SafeArrayPutElement(Vector, &rgIndices, this);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v12 = *(_OWORD *)&pvarg.vt;
      pRecInfo = (struct IRawElementProviderSimpleVtbl *)pvarg.pRecInfo;
      VariantInit(&pvarg);
      v6 = 0;
      *(_OWORD *)&a2->lpVtbl = v12;
      a2[2].lpVtbl = pRecInfo;
      goto LABEL_7;
    }
    v8 = (unsigned int)v9;
    v7 = 274LL;
  }
  else
  {
    v6 = -2147024882;
    v7 = 269LL;
    v8 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v7, (int)"shell\\inc\\AccessibilityHelpers.h", (const char *)v8);
LABEL_7:
  VariantClear(&pvarg);
  return v6;
}

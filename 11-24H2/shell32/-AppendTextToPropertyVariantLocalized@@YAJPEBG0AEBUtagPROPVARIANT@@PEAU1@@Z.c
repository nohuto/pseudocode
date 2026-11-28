/*
 * XREFs of ?AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z @ 0x180353650
 * Callers:
 *     ?AppendTextToPropertyVariantLocalized@@YAJHHAEBUtagPROPVARIANT@@PEAU1@@Z @ 0x18035359C (-AppendTextToPropertyVariantLocalized@@YAJHHAEBUtagPROPVARIANT@@PEAU1@@Z.c)
 * Callees:
 *     InitPropVariantFromStringEx @ 0x1800BE3FC (InitPropVariantFromStringEx.c)
 *     SHFormatMessageArgAlloc @ 0x1800D6468 (SHFormatMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppendTextToPropertyVariantLocalized(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const struct tagPROPVARIANT *a3,
        struct tagPROPVARIANT *a4)
{
  int inited; // ebx
  PCWSTR v8; // rsi
  HLOCAL hMem; // [rsp+40h] [rbp-38h] BYREF

  inited = -2147467259;
  *(_OWORD *)&a4->vt = 0LL;
  a4->bstrblobVal.pData = 0LL;
  v8 = PropVariantToStringWithDefault(a3, 0LL);
  if ( v8 )
  {
    hMem = 0LL;
    LocalFree(0LL);
    inited = SHFormatMessageArgAlloc(1280, a1, 0, 0, (WCHAR *)&hMem, v8, a2);
    if ( inited >= 0 )
      inited = InitPropVariantFromStringEx((unsigned __int16 *)hMem, 8LL, a4);
    LocalFree(hMem);
  }
  return (unsigned int)inited;
}

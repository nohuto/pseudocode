/*
 * XREFs of ?AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z
 * Callers:
 *     ?AppendTextToPropertyVariantLocalized@@YAJHHAEBUtagPROPVARIANT@@PEAU1@@Z
 * Callees:
 *     __security_check_cookie
 *     InitPropVariantFromStringEx
 *     SHFormatMessageArgAlloc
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
    {
      inited = InitPropVariantFromStringEx((unsigned __int16 *)hMem, 8LL, a4);
    }
    LocalFree(hMem);
  }
  return (unsigned int)inited;
}

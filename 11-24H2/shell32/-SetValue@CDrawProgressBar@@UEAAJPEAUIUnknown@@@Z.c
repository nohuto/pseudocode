/*
 * XREFs of ?SetValue@CDrawProgressBar@@UEAAJPEAUIUnknown@@@Z @ 0x18040D740
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x18003B75C (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CDrawProgressBar::SetValue(PROPVARIANT *this, struct IUnknown *a2)
{
  PROPVARIANT *v2; // rsi
  HRESULT PropVariant; // ecx
  LONG *p_lVal; // rbx
  _DWORD *v7; // r14
  LONG *p_HighPart; // rdi
  ULONG pcElem; // [rsp+20h] [rbp-38h] BYREF
  ULONG prgn[4]; // [rsp+28h] [rbp-30h] BYREF

  v2 = this + 3;
  PropVariantClear(this + 3);
  PropVariant = IUnknown_GetPropVariant(a2, v2);
  if ( PropVariant >= 0 )
  {
    *((_DWORD *)&this[2].decVal + 5) = 0;
    if ( (v2->vt & 0x3000) != 0 )
    {
      p_lVal = &this[2].lVal;
      PropVariant = -2147024809;
      v7 = &this[2].decVal + 1;
      p_HighPart = &this[2].hVal.HighPart;
      if ( v2 )
      {
        pcElem = 0;
        PropVariant = PropVariantToUInt32Vector(v2, prgn, 3u, &pcElem);
        if ( PropVariant >= 0 && pcElem == 3 )
        {
          if ( p_HighPart )
            *p_HighPart = prgn[1];
          if ( v7 )
            *v7 = prgn[0];
          if ( p_lVal )
            *p_lVal = prgn[2];
        }
      }
    }
    else
    {
      *((_DWORD *)&this[2].decVal + 5) = 1;
    }
  }
  return (unsigned int)PropVariant;
}

/*
 * XREFs of ?SetValue@CBooleanCheckMarkControl@@UEAAJPEAUIUnknown@@@Z @ 0x18040D6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x18003B75C (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CBooleanCheckMarkControl::SetValue(CBooleanCheckMarkControl *this, struct IUnknown *a2)
{
  int PropVariant; // ebx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF

  memset(&propvarIn, 0, sizeof(propvarIn));
  PropVariant = IUnknown_GetPropVariant(a2, &propvarIn);
  if ( PropVariant >= 0 )
  {
    *((_DWORD *)this + 3) = PropVariantToBooleanWithDefault(&propvarIn, 0);
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)PropVariant;
}

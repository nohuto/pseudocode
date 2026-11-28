/*
 * XREFs of ?AppendTextToPropertyVariantLocalized@@YAJHHAEBUtagPROPVARIANT@@PEAU1@@Z @ 0x18035359C
 * Callers:
 *     ?DecorateTypeValue@@YAJPEAUIPropertyStore@@AEBUtagPROPVARIANT@@PEAU2@@Z @ 0x1803537F0 (-DecorateTypeValue@@YAJPEAUIPropertyStore@@AEBUtagPROPVARIANT@@PEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z @ 0x180353650 (-AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z.c)
 */

__int64 __fastcall AppendTextToPropertyVariantLocalized(
        __int64 a1,
        UINT a2,
        const struct tagPROPVARIANT *a3,
        struct tagPROPVARIANT *a4)
{
  unsigned int v6; // ebx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-448h] BYREF
  WCHAR v9[264]; // [rsp+230h] [rbp-238h] BYREF

  v6 = -2147467259;
  if ( LoadStringW(g_hinst, a2, Buffer, 260) && LoadStringW(g_hinst, 0x7AE9u, v9, 260) )
    return (unsigned int)AppendTextToPropertyVariantLocalized(v9, Buffer, a3, a4);
  return v6;
}

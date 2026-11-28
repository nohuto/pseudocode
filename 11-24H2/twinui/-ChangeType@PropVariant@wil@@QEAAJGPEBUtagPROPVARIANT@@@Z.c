/*
 * XREFs of ?ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z @ 0x18019CDD0
 * Callers:
 *     ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z @ 0x18019D34C (-GetKindFlags@@YA-AW4KIND_FLAGS@@PEAUIShellItem2@@@Z.c)
 * Callees:
 *     memcpy_s_0 @ 0x180111F0C (memcpy_s_0.c)
 */

__int64 __fastcall wil::PropVariant::ChangeType(PROPVARIANT *ppropvarDest, __int64 a2, const struct tagPROPVARIANT *a3)
{
  unsigned __int32 v4; // ebx
  __int128 v5; // xmm0
  __int128 Destination; // [rsp+20h] [rbp-38h] BYREF
  BYTE *v8; // [rsp+30h] [rbp-28h]
  PROPVARIANT propvarSrc; // [rsp+38h] [rbp-20h] BYREF

  if ( ppropvarDest->vt == 4127 )
  {
    return 0;
  }
  else
  {
    v8 = 0LL;
    Destination = 0LL;
    memcpy_s_0(&Destination, 0x18uLL, ppropvarDest, 0x18uLL);
    propvarSrc.bstrblobVal.pData = v8;
    *(_OWORD *)&ppropvarDest->vt = 0LL;
    v5 = Destination;
    ppropvarDest->bstrblobVal.pData = 0LL;
    *(_OWORD *)&propvarSrc.vt = v5;
    v4 = PropVariantChangeType(ppropvarDest, &propvarSrc, 0, 0x101Fu);
    PropVariantClear(&propvarSrc);
  }
  return v4;
}

/*
 * XREFs of ?_CopyIconLocation@CExtractConstIcon@@AEAAJPEAGIHPEAHPEAI@Z @ 0x18018D59C
 * Callers:
 *     ?GetIconLocation@CExtractConstIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18018D2B0 (-GetIconLocation@CExtractConstIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CExtractConstIcon::_CopyIconLocation(
        CExtractConstIcon *this,
        char *a2,
        unsigned int a3,
        int a4,
        int *a5,
        unsigned int *a6)
{
  int v8; // r10d
  int v9; // ecx

  *a5 = 0;
  *a6 = 0;
  *(_WORD *)a2 = 0;
  v8 = StringCchCopyW(a2, a3, (char *)this + (-(__int64)(a4 != 0) & 0xFFFFFFFFFFFFFDF8uLL) + 572);
  if ( v8 >= 0 )
  {
    if ( a4 )
      v9 = *((_DWORD *)this + 273);
    else
      v9 = *((_DWORD *)this + 274);
    *a5 = v9;
    *a6 = a4 != 0 ? 4 : 2;
  }
  return (unsigned int)v8;
}

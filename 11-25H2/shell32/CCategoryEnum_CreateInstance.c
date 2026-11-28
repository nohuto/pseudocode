/*
 * XREFs of CCategoryEnum_CreateInstance @ 0x1802D6480
 * Callers:
 *     SHCreateCategoryEnum @ 0x1802D6510 (SHCreateCategoryEnum.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CCategoryEnum@@QEAA@XZ @ 0x1802D4320 (--0CCategoryEnum@@QEAA@XZ.c)
 *     ?Release@CCategoryEnum@@UEAAKXZ @ 0x1802D5670 (-Release@CCategoryEnum@@UEAAKXZ.c)
 */

__int64 __fastcall CCategoryEnum_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CCategoryEnum *v6; // rax
  CCategoryEnum *v7; // rax
  CCategoryEnum *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCategoryEnum *)operator new(0xE8uLL);
  if ( v6 )
  {
    v7 = CCategoryEnum::CCategoryEnum(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180653A30, a2, a3);
      CCategoryEnum::Release(v8);
    }
  }
  return v5;
}

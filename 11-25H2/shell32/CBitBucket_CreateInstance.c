/*
 * XREFs of CBitBucket_CreateInstance @ 0x18006D060
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CBitBucket@@AEAA@XZ @ 0x18006D698 (--0CBitBucket@@AEAA@XZ.c)
 *     ?_InitRecycleBin@CBitBucket@@AEAAJXZ @ 0x18006DBF4 (-_InitRecycleBin@CBitBucket@@AEAAJXZ.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x18006DC80 (-Release@CBitBucket@@UEAAKXZ.c)
 */

__int64 __fastcall CBitBucket_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  HRESULT inited; // ebx
  CBitBucket *v6; // rax
  CBitBucket *v7; // rax
  CBitBucket *v8; // rdi

  *a3 = 0LL;
  inited = -2147024882;
  v6 = (CBitBucket *)operator new(0x98uLL);
  if ( v6 )
  {
    v7 = CBitBucket::CBitBucket(v6);
    v8 = v7;
    if ( v7 )
    {
      inited = CBitBucket::_InitRecycleBin(v7);
      if ( inited >= 0 )
        inited = QISearch(v8, &stru_180620050, a2, a3);
      CBitBucket::Release(v8);
    }
  }
  return (unsigned int)inited;
}

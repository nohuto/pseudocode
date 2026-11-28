/*
 * XREFs of ?HIDA_Create@@YAPEAXPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18022130C
 * Callers:
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x1801AB094 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 * Callees:
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 */

_DWORD *__fastcall HIDA_Create(const ITEMIDLIST *Src, unsigned int a2, LPCITEMIDLIST *a3)
{
  unsigned int v3; // esi
  _DWORD *v7; // r14
  unsigned int v8; // r15d
  unsigned int v9; // ebx
  LPCITEMIDLIST *v10; // rdi
  __int64 v11; // r14
  _DWORD *v12; // rax
  UINT v13; // ebx
  UINT v14; // r15d
  __int64 v15; // r12
  const ITEMIDLIST *v16; // rdi
  UINT v17; // ebx

  v3 = 0;
  v7 = 0LL;
  if ( Src )
  {
    v8 = 4 * a2 + 8;
    v9 = v8 + ILGetSize(Src);
    if ( a2 )
    {
      v10 = a3;
      v11 = a2;
      do
      {
        v9 += ILGetSize(*v10++);
        --v11;
      }
      while ( v11 );
    }
    v12 = GlobalAlloc(0x40u, v9);
    v7 = v12;
    if ( v12 )
    {
      *v12 = a2;
      if ( a2 )
      {
        v13 = ILGetSize(Src);
        v7[1] = v8;
        memcpy_0((char *)v7 + v8, Src, v13);
        v14 = v13 + v8;
        v15 = 0LL;
        do
        {
          v16 = a3[v15];
          ++v3;
          v17 = ILGetSize(v16);
          v15 = v3;
          v7[v3 + 1] = v14;
          memcpy_0((char *)v7 + v14, v16, v17);
          v14 += v17;
        }
        while ( v3 != a2 );
      }
    }
  }
  return v7;
}

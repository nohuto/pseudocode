/*
 * XREFs of ?_IDControlCreateW@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803B3A68
 * Callers:
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803B1E80 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ILCreate @ 0x180071780 (ILCreate.c)
 */

__int64 __fastcall _IDControlCreateW(
        const unsigned __int16 *a1,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5,
        struct _ITEMID_CHILD **a6)
{
  __int64 v6; // rax
  __int64 v8; // r10
  unsigned int v10; // r15d
  __int64 v11; // rcx
  unsigned int v12; // r14d
  unsigned int v13; // edi
  unsigned int v14; // ebp
  __int16 v15; // si
  struct _ITEMID_CHILD *v16; // rbx
  unsigned int v17; // ebp
  unsigned int v18; // r15d
  unsigned __int16 v19; // r14

  v6 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( a1[v8] );
  v10 = 2 * v8 + 2;
  v11 = -1LL;
  do
    ++v11;
  while ( a3[v11] );
  v12 = 2 * v11 + 2;
  do
    ++v6;
  while ( a4[v6] );
  v13 = -2147024882;
  v14 = v10 + v12 + 2 * (v6 + 1);
  v15 = v14 + 24;
  v16 = (struct _ITEMID_CHILD *)ILCreate(v14 + 26);
  *a6 = v16;
  if ( v16 )
  {
    v17 = v14 >> 1;
    *((_DWORD *)v16 + 1) = a2;
    *((_BYTE *)v16 + 13) = 106;
    ualstrcpynW((char *)v16 + 24, a1, v17);
    v18 = v10 >> 1;
    *((_WORD *)v16 + 10) = v18;
    ualstrcpynW((char *)v16 + 2 * (unsigned __int16)v18 + 24, a3, v17 - (unsigned __int16)v18);
    v19 = *((_WORD *)v16 + 10) + (v12 >> 1);
    *((_WORD *)v16 + 11) = v19;
    ualstrcpynW((char *)v16 + 2 * v19 + 24, a4, v17 - v19);
    if ( a5 )
      *((_DWORD *)v16 + 4) = 1;
    *(_WORD *)v16 = v15;
    return 0;
  }
  return v13;
}

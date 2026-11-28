/*
 * XREFs of LoadVersionResource16 @ 0x18012BAE8
 * Callers:
 *     _ExtractVersionResource16WByHandle @ 0x1800A4938 (_ExtractVersionResource16WByHandle.c)
 * Callees:
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     M_SeekAndRead @ 0x1800A4CFC (M_SeekAndRead.c)
 */

__int64 __fastcall LoadVersionResource16(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edx
  unsigned int v6; // edx
  _WORD *v7; // rcx
  int v8; // r9d
  unsigned int v9; // r8d
  __int16 v10; // r15
  DWORD v11; // esi
  int v12; // r12d
  HLOCAL v13; // rax
  void *v14; // rbp

  v4 = *(_DWORD *)(a1 + 24);
  if ( v4 >= 2 )
  {
    v6 = v4 - 2;
    v7 = (_WORD *)(*(_QWORD *)(a1 + 16) + 2LL);
    while ( v6 >= 8 )
    {
      if ( !*v7 )
        break;
      v8 = (unsigned __int16)v7[1];
      v9 = 12 * v8 + 8;
      if ( v9 > v6 )
        break;
      if ( *v7 == 0x8010 )
      {
        if ( !(_WORD)v8 )
          break;
        *a2 = 0LL;
        if ( v7 == (_WORD *)-8LL )
          return 0LL;
        v10 = **(_WORD **)(a1 + 16);
        v11 = (unsigned __int16)v7[5] << v10;
        if ( v11 - 72 > 0x7FB8 )
          return 0LL;
        v12 = (unsigned __int16)v7[4];
        v13 = LocalAlloc(0x40u, v11);
        v14 = v13;
        if ( !v13 )
          return 0LL;
        if ( !M_SeekAndRead(*(HANDLE *)a1, v12 << v10, v13, v11) )
        {
          LocalFree(v14);
          return 0LL;
        }
        *a2 = v14;
        return v11;
      }
      v7 = (_WORD *)((char *)v7 + v9);
      v6 -= v9;
    }
  }
  *a2 = 0LL;
  return 0LL;
}

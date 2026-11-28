/*
 * XREFs of ?AddHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEBGHIH@Z @ 0x1801187C0
 * Callers:
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x1800D9358 (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180065F98 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CLookupTable<CNonFileTable,LOOKUP_ENTRY>::AddHashed(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  int v6; // esi
  struct _DSA *v7; // rcx
  int v10; // edi
  int v11; // ebx
  _DWORD *ItemPtr; // rax
  struct _DSA *v14; // rcx
  int inserted; // eax
  unsigned int v16; // ecx
  int pitem; // [rsp+20h] [rbp-48h] BYREF
  __int16 v18; // [rsp+24h] [rbp-44h]
  __int16 v19; // [rsp+26h] [rbp-42h]
  int v20; // [rsp+28h] [rbp-40h]
  int v21; // [rsp+2Ch] [rbp-3Ch]
  __int64 v22; // [rsp+30h] [rbp-38h]

  v6 = *(_DWORD *)(a1 + 8) & a4;
  v7 = *(struct _DSA **)a1;
  if ( v7 )
    v10 = *(_DWORD *)v7;
  else
    v10 = 0;
  v11 = 0;
  ItemPtr = DSA_GetItemPtr(v7, 0);
  while ( v11 < v10 )
  {
    if ( *((_QWORD *)ItemPtr + 2) == a2 && *ItemPtr == a3 && *((unsigned __int16 *)ItemPtr + 2) == v6 )
    {
      ItemPtr[2] = a5;
      return 1LL;
    }
    ++v11;
    ItemPtr += 6;
  }
  v14 = *(struct _DSA **)a1;
  v21 = 0;
  v19 = 0x8000;
  v20 = a5;
  v22 = a2;
  pitem = a3;
  v18 = v6;
  inserted = DSA_InsertItem(v14, 0x7FFFFFFF, &pitem);
  v16 = -2147024882;
  if ( inserted >= 0 )
    return 0;
  return v16;
}

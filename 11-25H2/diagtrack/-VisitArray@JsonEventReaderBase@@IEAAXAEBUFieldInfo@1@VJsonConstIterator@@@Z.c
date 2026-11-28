/*
 * XREFs of ?VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x1801823EC
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180057080 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802F0360 (-OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall JsonEventReaderBase::VisitArray(_DWORD *a1, __int64 a2, __int128 *a3)
{
  __int128 v3; // xmm0
  unsigned int v4; // r9d
  int v6; // edi
  unsigned int v7; // r8d
  __int16 v8; // cx
  __int16 v9; // r10
  __int16 v10; // r11
  __int64 result; // rax
  int v12; // esi
  _OWORD v13[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+50h] [rbp-28h]
  int v15; // [rsp+58h] [rbp-20h]
  __int16 v16; // [rsp+5Ch] [rbp-1Ch]
  __int16 v17; // [rsp+5Eh] [rbp-1Ah]
  __int16 v18; // [rsp+60h] [rbp-18h]
  __int16 v19; // [rsp+62h] [rbp-16h]

  v3 = *a3;
  v4 = *(_DWORD *)(a2 + 40);
  v6 = *(unsigned __int16 *)(a2 + 48);
  v7 = v4;
  v8 = *(_WORD *)(a2 + 50);
  v9 = *(_WORD *)(a2 + 46);
  v10 = *(_WORD *)(a2 + 44);
  v13[0] = v3;
  if ( (v4 & 0x20000000) != 0 )
    v7 = v4 & 0x50000000 | 0x8FFFFFFF;
  result = *(_QWORD *)(a2 + 32);
  v14 = result;
  v15 = v7 ^ (v7 ^ v4) & 0xFFFFFFF;
  v12 = 0;
  v16 = v10;
  v17 = v9;
  v18 = 0;
  v19 = v8;
  v13[1] = 0uLL;
  if ( (v15 & 0x10000000) != 0 )
  {
    if ( v6 )
    {
      do
      {
        if ( a1[14] )
          break;
        result = (*(__int64 (__fastcall **)(_DWORD *, _OWORD *))(*(_QWORD *)a1 + 40LL))(a1, v13);
        ++v12;
      }
      while ( v12 != v6 );
    }
  }
  else if ( v6 )
  {
    do
    {
      if ( a1[14] )
        break;
      result = (*(__int64 (__fastcall **)(_DWORD *, _OWORD *))(*(_QWORD *)a1 + 48LL))(a1, v13);
      ++v12;
    }
    while ( v12 != v6 );
  }
  return result;
}

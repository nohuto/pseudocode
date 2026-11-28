/*
 * XREFs of ?VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x18012CA90
 * Callers:
 *     ?OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x180313080 (-OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall JsonEventReaderBase::VisitArray(_DWORD *a1, __int64 a2, __int128 *a3)
{
  __int128 v3; // xmm0
  unsigned int v4; // r8d
  __int16 v6; // r11
  __int16 v7; // r10
  int v8; // esi
  unsigned int v9; // ecx
  int v10; // edi
  __int64 result; // rax
  _OWORD v12[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-28h]
  int v14; // [rsp+48h] [rbp-20h]
  __int16 v15; // [rsp+4Ch] [rbp-1Ch]
  __int16 v16; // [rsp+4Eh] [rbp-1Ah]
  __int16 v17; // [rsp+50h] [rbp-18h]
  __int16 v18; // [rsp+52h] [rbp-16h]

  v3 = *a3;
  v4 = *(_DWORD *)(a2 + 40);
  v6 = *(_WORD *)(a2 + 50);
  v7 = *(_WORD *)(a2 + 46);
  v8 = *(unsigned __int16 *)(a2 + 48);
  v9 = v4;
  v15 = *(_WORD *)(a2 + 44);
  if ( (v4 & 0x20000000) != 0 )
    v9 = v4 & 0x50000000 | 0x8FFFFFFF;
  v16 = v7;
  v10 = 0;
  v13 = *(_QWORD *)(a2 + 32);
  v17 = 0;
  v18 = v6;
  result = v9 ^ (v4 ^ v9) & 0xFFFFFFF;
  v14 = v9 ^ (v4 ^ v9) & 0xFFFFFFF;
  v12[0] = v3;
  v12[1] = 0LL;
  if ( (result & 0x10000000) != 0 )
  {
    if ( v8 )
    {
      do
      {
        if ( a1[14] )
          break;
        result = (*(__int64 (__fastcall **)(_DWORD *, _OWORD *))(*(_QWORD *)a1 + 40LL))(a1, v12);
        ++v10;
      }
      while ( v10 != v8 );
    }
  }
  else if ( v8 )
  {
    do
    {
      if ( a1[14] )
        break;
      result = (*(__int64 (__fastcall **)(_DWORD *, _OWORD *))(*(_QWORD *)a1 + 48LL))(a1, v12);
      ++v10;
    }
    while ( v10 != v8 );
  }
  return result;
}

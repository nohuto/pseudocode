/*
 * XREFs of Fl4tMapAddress @ 0x1401A3810
 * Callers:
 *     <none>
 * Callees:
 *     Fl4tpMapNonUnicastAddress @ 0x1401A38F0 (Fl4tpMapNonUnicastAddress.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall Fl4tMapAddress(__int64 a1)
{
  SCOPE_ID *v2; // r11
  __int64 v3; // r9
  ULONG v4; // ecx
  ULONG v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(SCOPE_ID **)(a1 + 16);
  v6 = **(_DWORD **)(a1 + 8);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 72LL);
  if ( (((*(_DWORD *)(v3 + 196) & 8) == 0) & (unsigned __int8)~*(_BYTE *)(*(_QWORD *)a1 + 64LL)) != 0 )
  {
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(v3 + 304);
    v4 = v6;
    if ( (v6 & 0xF0) == 0xE0 || v6 == -1 )
      return Fl4tpMapNonUnicastAddress(*(_QWORD *)(a1 + 16), &v6, v3);
    if ( *(_DWORD *)(v3 + 1176) == 1 )
    {
      v2->0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v3 + 1104);
      v2[1].0 = scopeid_unspecified.0;
      v2[2].Value = v4;
      return 0LL;
    }
    if ( *(_DWORD *)(v3 + 1176) == 2 )
    {
      memmove(
        *(void **)(a1 + 16),
        (const void *)(*(unsigned __int8 *)(v3 + 1162) + v3 + 1464),
        *(unsigned __int8 *)(v3 + 1162));
      return 0LL;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return 1LL;
}

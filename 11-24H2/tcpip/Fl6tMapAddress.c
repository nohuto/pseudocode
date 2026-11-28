/*
 * XREFs of Fl6tMapAddress @ 0x1401A3EB0
 * Callers:
 *     <none>
 * Callees:
 *     IN6_IS_ADDR_TEREDO @ 0x14007FCC0 (IN6_IS_ADDR_TEREDO.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1400BDD60 (IN6_IS_ADDR_ISATAP.c)
 *     Fl6tpMapNonUnicastAddress @ 0x14012A1C0 (Fl6tpMapNonUnicastAddress.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall Fl6tMapAddress(_QWORD *a1)
{
  _DWORD *v1; // r11
  SCOPE_ID *v2; // r9
  __int64 v3; // r10
  _BYTE *v4; // rdx
  int v6; // r8d
  __int64 v7; // r9
  __int64 v8; // r10
  __int64 v9; // r11
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v10; // r10
  __int64 v11; // r11
  ULONG v12; // eax

  v1 = (_DWORD *)a1[1];
  v2 = (SCOPE_ID *)a1[2];
  v3 = *(_QWORD *)(*a1 + 72LL);
  if ( (((*(_DWORD *)(v3 + 196) & 8) == 0) & (unsigned __int8)~*(_BYTE *)(*a1 + 64LL)) == 0 )
  {
    a1[3] = 0LL;
    return 1LL;
  }
  v4 = (_BYTE *)a1[1];
  a1[3] = *(_QWORD *)(v3 + 304);
  if ( *v4 == 0xFF )
    return Fl6tpMapNonUnicastAddress((void *)a1[2], (__int64)v4, v3);
  switch ( *(_DWORD *)(v3 + 1176) )
  {
    case 1:
      goto LABEL_10;
    case 2:
      memmove(v2, (const void *)(*(unsigned __int8 *)(v3 + 1162) + v3 + 1464), *(unsigned __int8 *)(v3 + 1162));
      return 0LL;
    case 0xB:
      if ( *(_WORD *)v1 != in6addr_6to4prefix.u.Word[0] )
        return 1LL;
      v2->0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v3 + 1104);
      v2[1].0 = scopeid_unspecified.0;
      v12 = *(_DWORD *)((char *)v1 + 2);
      goto LABEL_16;
    case 0xD:
      if ( !IN6_IS_ADDR_ISATAP((__int64)v1) )
        return 1LL;
      v2->0 = v10[276];
      v2[1].0 = scopeid_unspecified.0;
      v12 = *(_DWORD *)(v11 + 12);
LABEL_16:
      v2[2].Value = v12;
      return 0LL;
    case 0xE:
      if ( IN6_IS_ADDR_TEREDO(v1) && v6 == *(_DWORD *)(v8 + 1474) )
      {
        *(_DWORD *)v7 = 0;
        *(_WORD *)(v7 + 4) = 0;
        *(_QWORD *)(v7 + 14) = 0LL;
        *(_WORD *)(v7 + 22) = 0;
        *(_DWORD *)(v7 + 24) = 0;
        *(_WORD *)(v7 + 28) = 0;
        *(_QWORD *)(v7 + 6) = *(_QWORD *)(v9 + 8);
        return 0LL;
      }
      break;
    case 0xF:
LABEL_10:
      v2->0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v3 + 1104);
      v2[1].0 = scopeid_unspecified.0;
      *(_OWORD *)&v2[2].0 = *(_OWORD *)v1;
      return 0LL;
  }
  return 1LL;
}

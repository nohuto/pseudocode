/*
 * XREFs of ??$guid_to_string_upper@D@tlx@@YAXPEADAEBU_GUID@@_N@Z @ 0x180034570
 * Callers:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180032090 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x1800330A0 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 *     ?StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU_GUID@@_N@Z @ 0x18020E0AC (-StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tlx::guid_to_string_upper<char>(__int64 a1, unsigned __int8 *a2)
{
  __int64 v3; // r8
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  unsigned __int8 v12; // cl
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  __int64 result; // rax

  v3 = a2[3] & 0xF;
  *(_BYTE *)a1 = a0123456789abcd[(unsigned __int64)a2[3] >> 4];
  *(_BYTE *)(a1 + 1) = a0123456789abcd[v3];
  v4 = a2[2];
  *(_BYTE *)(a1 + 2) = a0123456789abcd[v4 >> 4];
  *(_BYTE *)(a1 + 3) = a0123456789abcd[v4 & 0xF];
  v5 = a2[1];
  *(_BYTE *)(a1 + 4) = a0123456789abcd[v5 >> 4];
  *(_BYTE *)(a1 + 5) = a0123456789abcd[v5 & 0xF];
  v6 = *a2;
  *(_BYTE *)(a1 + 6) = a0123456789abcd[v6 >> 4];
  *(_BYTE *)(a1 + 7) = a0123456789abcd[v6 & 0xF];
  *(_BYTE *)(a1 + 8) = 45;
  v7 = a2[5];
  *(_BYTE *)(a1 + 9) = a0123456789abcd[v7 >> 4];
  *(_BYTE *)(a1 + 10) = a0123456789abcd[v7 & 0xF];
  v8 = a2[4];
  *(_BYTE *)(a1 + 11) = a0123456789abcd[v8 >> 4];
  *(_BYTE *)(a1 + 12) = a0123456789abcd[v8 & 0xF];
  *(_BYTE *)(a1 + 13) = 45;
  v9 = a2[7];
  *(_BYTE *)(a1 + 14) = a0123456789abcd[v9 >> 4];
  *(_BYTE *)(a1 + 15) = a0123456789abcd[v9 & 0xF];
  v10 = a2[6];
  *(_BYTE *)(a1 + 16) = a0123456789abcd[v10 >> 4];
  *(_BYTE *)(a1 + 17) = a0123456789abcd[v10 & 0xF];
  *(_BYTE *)(a1 + 18) = 45;
  v11 = a2[8];
  *(_BYTE *)(a1 + 19) = a0123456789abcd[v11 >> 4];
  *(_BYTE *)(a1 + 20) = a0123456789abcd[v11 & 0xF];
  v12 = a2[9];
  *(_BYTE *)(a1 + 21) = a0123456789abcd[(unsigned __int64)v12 >> 4];
  *(_BYTE *)(a1 + 22) = a0123456789abcd[v12 & 0xF];
  *(_BYTE *)(a1 + 23) = 45;
  v13 = a2[10];
  *(_BYTE *)(a1 + 24) = a0123456789abcd[v13 >> 4];
  *(_BYTE *)(a1 + 25) = a0123456789abcd[v13 & 0xF];
  v14 = a2[11];
  *(_BYTE *)(a1 + 26) = a0123456789abcd[v14 >> 4];
  *(_BYTE *)(a1 + 27) = a0123456789abcd[v14 & 0xF];
  v15 = a2[12];
  *(_BYTE *)(a1 + 28) = a0123456789abcd[v15 >> 4];
  *(_BYTE *)(a1 + 29) = a0123456789abcd[v15 & 0xF];
  v16 = a2[13];
  *(_BYTE *)(a1 + 30) = a0123456789abcd[v16 >> 4];
  *(_BYTE *)(a1 + 31) = a0123456789abcd[v16 & 0xF];
  v17 = a2[14];
  *(_BYTE *)(a1 + 32) = a0123456789abcd[v17 >> 4];
  *(_BYTE *)(a1 + 33) = a0123456789abcd[v17 & 0xF];
  v18 = a2[15];
  *(_BYTE *)(a1 + 34) = a0123456789abcd[v18 >> 4];
  result = (unsigned __int8)a0123456789abcd[v18 & 0xF];
  *(_WORD *)(a1 + 35) = (unsigned __int8)result;
  return result;
}

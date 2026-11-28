/*
 * XREFs of WfpAleQueryStatistics1 @ 0x14011DFAC
 * Callers:
 *     KfdDispatchDevCtl @ 0x1400F6F70 (KfdDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

void *__fastcall WfpAleQueryStatistics1(_DWORD *a1)
{
  void *result; // rax
  _OWORD *v2; // rcx

  a1[4] = dword_14022C478;
  a1[5] = dword_14022C474;
  a1[6] = dword_14022C490;
  a1[7] = dword_14022C48C;
  a1[12] = dword_14022C484 + dword_14022C47C;
  a1[13] = dword_14022C480 + dword_14022C488;
  a1[8] = dword_14022C49C;
  a1[9] = dword_14022C498;
  a1[10] = dword_14022C4B4;
  a1[11] = dword_14022C4B0;
  result = &unk_14022C4B8;
  a1[14] = dword_14022C4A8 + dword_14022C4A0;
  a1[15] = dword_14022C4AC + dword_14022C4A4;
  v2 = a1 + 16;
  *v2 = unk_14022C4B8;
  v2[1] = *((_OWORD *)&unk_14022C4B8 + 1);
  v2[2] = *((_OWORD *)&unk_14022C4B8 + 2);
  v2[3] = *((_OWORD *)&unk_14022C4B8 + 3);
  v2[4] = *((_OWORD *)&unk_14022C4B8 + 4);
  v2[5] = *((_OWORD *)&unk_14022C4B8 + 5);
  v2[6] = *((_OWORD *)&unk_14022C4B8 + 6);
  v2 += 8;
  *(v2 - 1) = *((_OWORD *)&unk_14022C4B8 + 7);
  *v2 = *((_OWORD *)&unk_14022C4B8 + 8);
  v2[1] = *((_OWORD *)&unk_14022C4B8 + 9);
  v2[2] = *((_OWORD *)&unk_14022C4B8 + 10);
  return result;
}

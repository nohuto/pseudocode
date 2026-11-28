/*
 * XREFs of WfpAleQueryStatistics1 @ 0x14011E24C
 * Callers:
 *     KfdDispatchDevCtl @ 0x1400F7210 (KfdDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

void *__fastcall WfpAleQueryStatistics1(_DWORD *a1)
{
  void *result; // rax
  _OWORD *v2; // rcx

  a1[4] = dword_14022C468;
  a1[5] = dword_14022C464;
  a1[6] = dword_14022C480;
  a1[7] = dword_14022C47C;
  a1[12] = dword_14022C474 + dword_14022C46C;
  a1[13] = dword_14022C470 + dword_14022C478;
  a1[8] = dword_14022C48C;
  a1[9] = dword_14022C488;
  a1[10] = dword_14022C4A4;
  a1[11] = dword_14022C4A0;
  result = &unk_14022C4A8;
  a1[14] = dword_14022C498 + dword_14022C490;
  a1[15] = dword_14022C49C + dword_14022C494;
  v2 = a1 + 16;
  *v2 = unk_14022C4A8;
  v2[1] = *((_OWORD *)&unk_14022C4A8 + 1);
  v2[2] = *((_OWORD *)&unk_14022C4A8 + 2);
  v2[3] = *((_OWORD *)&unk_14022C4A8 + 3);
  v2[4] = *((_OWORD *)&unk_14022C4A8 + 4);
  v2[5] = *((_OWORD *)&unk_14022C4A8 + 5);
  v2[6] = *((_OWORD *)&unk_14022C4A8 + 6);
  v2 += 8;
  *(v2 - 1) = *((_OWORD *)&unk_14022C4A8 + 7);
  *v2 = *((_OWORD *)&unk_14022C4A8 + 8);
  v2[1] = *((_OWORD *)&unk_14022C4A8 + 9);
  v2[2] = *((_OWORD *)&unk_14022C4A8 + 10);
  return result;
}

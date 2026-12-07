/*
 * XREFs of EtwpTiFillZeroVad
 * Callers:
 *     EtwpTiFillVadEventWrite
 *     EtwpTiVadQueryEventWrite
 *     EtwTiLogProtectExecVm
 *     EtwTiLogReadWriteVm
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpTiFillZeroVad(_QWORD *a1)
{
  __int64 result; // rax

  a1[1] = 4LL;
  *a1 = &qword_140019CC0;
  result = 7LL;
  a1[2] = &qword_140019CC0;
  a1[3] = 8LL;
  a1[4] = &qword_140019CC0;
  a1[5] = 4LL;
  a1[6] = &qword_140019CC0;
  a1[7] = 4LL;
  a1[8] = &qword_140019CC0;
  a1[9] = 8LL;
  a1[10] = &qword_140019CC0;
  a1[11] = 8LL;
  a1[12] = &qword_140019CC0;
  a1[13] = 2LL;
  return result;
}

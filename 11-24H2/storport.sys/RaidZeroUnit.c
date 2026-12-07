/*
 * XREFs of RaidZeroUnit
 * Callers:
 *     RaidCreateUnit
 * Callees:
 *     memset_0
 *     RaCreateTagList
 */

__int64 __fastcall RaidZeroUnit(_DWORD *a1)
{
  __int64 result; // rax

  memset_0(a1, 0, 0xE40uLL);
  *a1 = 1431193940;
  RaCreateTagList((_QWORD *)a1 + 72);
  *((_BYTE *)a1 + 556) = 0;
  *((_QWORD *)a1 + 68) = 1LL;
  a1[26] = RaidNullAddress;
  result = 134684677LL;
  a1[360] = 134684677;
  a1[380] = 134684677;
  a1[400] = 134684677;
  a1[420] = 134684677;
  a1[440] = 134684677;
  *(_QWORD *)(a1 + 137) = 1LL;
  a1[348] = 10;
  return result;
}

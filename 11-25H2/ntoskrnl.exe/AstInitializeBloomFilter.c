/*
 * XREFs of AstInitializeBloomFilter
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     <none>
 */

void __fastcall AstInitializeBloomFilter(__int64 a1, __int64 a2, __int64 a3)
{
  dword_140F8D410 = -849937013;
  AstIoctlBloomFilter = 0x8000;
  qword_140F8D408 = a3;
}

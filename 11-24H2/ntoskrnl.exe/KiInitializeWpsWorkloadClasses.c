/*
 * XREFs of KiInitializeWpsWorkloadClasses
 * Callers:
 *     PoInitHeteroDetection
 * Callees:
 *     PoGetWorkloadClassCount
 */

char __fastcall KiInitializeWpsWorkloadClasses(__int64 a1)
{
  char result; // al
  int v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+34h] [rbp+Ch]

  v3 = HIDWORD(a1);
  v2 = 0;
  result = PoGetWorkloadClassCount(&v2);
  KiHgsPlusConfiguration = v2;
  return result;
}

/*
 * XREFs of LdrQueryNextListEntry32
 * Callers:
 *     LdrQueryProcessModuleInformationEx
 *     LdrQueryProcessModuleInformationEx2
 * Callees:
 *     LdrpReadMemory
 */

int __fastcall LdrQueryNextListEntry32(__int64 a1, void *a2, _QWORD *a3)
{
  int result; // eax
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  result = LdrpReadMemory(a1, a2, &v5, 4uLL);
  if ( result >= 0 )
  {
    *a3 = v5;
  }
  return result;
}

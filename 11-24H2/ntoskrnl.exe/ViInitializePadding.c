/*
 * XREFs of ViInitializePadding
 * Callers:
 *     ViAllocateMapRegisterFile
 *     ViSpecialAllocateCommonBuffer
 * Callees:
 *     memset_0
 *     ViTagBuffer
 */

void *__fastcall ViInitializePadding(void *a1, unsigned int a2, unsigned __int64 a3, unsigned int a4)
{
  unsigned __int64 v4; // rbp
  __int64 v5; // r14
  char v8; // r8

  v4 = a2;
  v5 = a4;
  if ( !a4 )
  {
    return memset_0(a1, 15, a2);
  }
  memset_0(a1, 15, a3 - (_QWORD)a1);
  memset_0((void *)(a3 + v5), 15, (size_t)a1 + (unsigned int)v4 - (a3 + v5));
  v8 = ((unsigned __int64)a1 + 8 <= a3) | 2;
  if ( a3 + v5 - (unsigned __int64)a1 + 8 > v4 )
  {
    v8 = (unsigned __int64)a1 + 8 <= a3;
  }
  return (void *)ViTagBuffer(a3, v5, v8);
}

/*
 * XREFs of ?AllocAndLoadStringHelper@@YAPEAGI@Z @ 0x140032210
 * Callers:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140036820 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1400AC3E4 (memcpy_0.c)
 */

unsigned __int16 *__fastcall AllocAndLoadStringHelper(unsigned __int16 a1)
{
  char v1; // di
  HRSRC Resource; // rax
  HGLOBAL v3; // rax
  unsigned __int16 *result; // rax
  unsigned __int16 *v5; // rbx
  unsigned __int16 v6; // ax
  char *v7; // rbx
  int i; // edi
  char *v9; // rbx
  size_t v10; // rsi
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v12; // rdi

  v1 = a1;
  Resource = FindResourceExW(0LL, (LPCWSTR)6, (LPCWSTR)((a1 >> 4) + 1), 0);
  if ( !Resource )
    return 0LL;
  v3 = LoadResource(0LL, Resource);
  if ( !v3 )
    return 0LL;
  result = (unsigned __int16 *)LockResource(v3);
  v5 = result;
  if ( result )
  {
    v6 = *result;
    v7 = (char *)(v5 + 1);
    for ( i = v1 & 0xF; i; --i )
    {
      v9 = &v7[2 * v6];
      v6 = *(_WORD *)v9;
      v7 = v9 + 2;
    }
    v10 = 2LL * v6;
    ProcessHeap = GetProcessHeap();
    result = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, v10 + 2);
    v12 = result;
    if ( result )
    {
      memcpy_0(result, v7, v10);
      return v12;
    }
  }
  return result;
}

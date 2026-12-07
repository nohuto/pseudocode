/*
 * XREFs of ?bSecureBits@@YAHPEAXKPEAPEAX@Z
 * Callers:
 *     NtGdiEngCreatePalette
 * Callees:
 *     <none>
 */

__int64 __fastcall bSecureBits(__int64 a1, unsigned int a2, void **a3)
{
  unsigned int v4; // ebx
  void *v5; // rax

  v4 = 1;
  *a3 = 0LL;
  if ( a1 )
  {
    v5 = (void *)GrepSecureVirtualMemory(a1, a2, 2LL);
    *a3 = v5;
    return v5 != 0LL;
  }
  return v4;
}

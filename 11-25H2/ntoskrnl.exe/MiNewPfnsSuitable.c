/*
 * XREFs of MiNewPfnsSuitable
 * Callers:
 *     MiAllocateEntireImageFileExtents
 *     MiAllocateFileExtents
 * Callees:
 *     <none>
 */

__int64 __fastcall MiNewPfnsSuitable(__int64 a1)
{
  unsigned int i; // edx
  ULONG_PTR v2; // r8
  unsigned __int64 v3; // r9

  for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
  {
    v2 = *(_QWORD *)(a1 + 16LL * i + 8);
    if ( v2 != 0x8000000000000000uLL )
    {
      v3 = v2 + *(_QWORD *)(a1 + 16LL * i + 16);
      if ( v3 >= qword_140E35D80 && v2 < qword_140E35D80 + 2048 )
      {
        return 0LL;
      }
      if ( v3 > qword_140E2DE60 + 1 )
      {
        return 0LL;
      }
    }
  }
  return 1LL;
}

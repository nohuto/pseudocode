/*
 * XREFs of MiGetFileHashPage
 * Callers:
 *     MiMapPageFileHash
 * Callees:
 *     MiAcquireNonPagedResources
 *     MiGetPage
 *     MiReleaseNonPagedResources
 */

__int64 __fastcall MiGetFileHashPage(__int64 a1, unsigned int a2)
{
  ULONG *v2; // rdi
  __int64 Page; // rbx

  v2 = *(ULONG **)(a1 + 216);
  if ( (int)MiAcquireNonPagedResources(v2, 1uLL, 128LL, 2u) < 0 )
  {
    ++dword_140E303E4;
    return -1LL;
  }
  else
  {
    Page = MiGetPage((__int64)v2, a2, 48);
    if ( Page == -1 )
    {
      ++dword_140E303E4;
      MiReleaseNonPagedResources((__int64)v2, 1uLL);
    }
    else
    {
      _InterlockedIncrement64(&qword_140E38A68);
    }
    return Page;
  }
}

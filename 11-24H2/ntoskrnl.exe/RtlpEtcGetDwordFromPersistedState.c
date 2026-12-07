/*
 * XREFs of RtlpEtcGetDwordFromPersistedState
 * Callers:
 *     RtlpEcReadPolicyState
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlpEtcGetDwordFromRegistry
 *     RtlpGetPersistedRegistryLocation
 *     RtlStringCchPrintfW
 */

__int64 __fastcall RtlpEtcGetDwordFromPersistedState(
        const WCHAR *a1,
        const WCHAR *a2,
        int a3,
        __int64 a4,
        wchar_t *a5,
        void *a6)
{
  int PersistedRegistryLocation; // ebx
  size_t v9; // rbx
  wchar_t *Pool2; // rax
  WCHAR *v11; // rdi
  int v13; // [rsp+30h] [rbp-18h] BYREF
  PVOID P; // [rsp+38h] [rbp-10h] BYREF

  P = 0LL;
  v13 = 0;
  PersistedRegistryLocation = RtlpGetPersistedRegistryLocation(a1, a2, (WCHAR **)&P, &v13);
  if ( PersistedRegistryLocation >= 0 )
  {
    v9 = (unsigned int)(a3 + v13);
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2 * v9, 'grtS');
    v11 = Pool2;
    if ( Pool2 )
    {
      PersistedRegistryLocation = RtlStringCchPrintfW(Pool2, v9, L"%s%s", P, a4);
      if ( PersistedRegistryLocation >= 0 )
      {
        PersistedRegistryLocation = RtlpEtcGetDwordFromRegistry(v11, a5, a6);
      }
      ExFreePoolWithTag(v11, 0);
    }
    else
    {
      PersistedRegistryLocation = -1073741801;
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)PersistedRegistryLocation;
}

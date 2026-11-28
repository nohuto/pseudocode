/*
 * XREFs of EfspClipSpFree @ 0x14012E0D8
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x14003ED60 (EfspConstructNewPfileHeader.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x14014C5B0 (EfspPostCreateImpersonateAndGetData.c)
 *     EfsDecryptFek @ 0x14014C8B0 (EfsDecryptFek.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14005ABC0 (_guard_dispatch_icall.c)
 *     EfspEnsureClipSpFunctionTableLoaded @ 0x140273E1C (EfspEnsureClipSpFunctionTableLoaded.c)
 */

__int64 __fastcall EfspClipSpFree(__int64 a1)
{
  int v3; // eax
  unsigned int v4; // ebx

  if ( !a1 )
    return 0LL;
  v3 = EfspEnsureClipSpFunctionTableLoaded();
  v4 = v3;
  if ( v3 == -1073741637 )
  {
    return (unsigned int)XboxCryptoFree(a1);
  }
  else if ( v3 >= 0 )
  {
    if ( qword_140098780 )
      qword_140098780(a1);
    else
      return (unsigned int)-1073741637;
  }
  return v4;
}

/*
 * XREFs of SepSetTokenSessionById
 * Callers:
 *     SeExchangePrimaryToken
 *     SepDuplicateToken
 *     SepFilterToken
 *     SepGetAnonymousToken
 *     SeSetSessionIdToken
 *     SeSubProcessToken
 * Callees:
 *     ObfDereferenceObject
 *     PsGetSessionObjectById
 */

void __fastcall SepSetTokenSessionById(__int64 a1, unsigned int a2, char a3, __int64 a4, _QWORD *a5)
{
  void *v7; // rcx

  if ( *(_DWORD *)(a1 + 120) != a2 )
  {
    *(_DWORD *)(a1 + 120) = a2;
    if ( !SeTokenDoesNotTrackSessionObject )
    {
      if ( a3 )
      {
        if ( a5 )
        {
          *a5 = *(_QWORD *)(a1 + 1160);
        }
        *(_QWORD *)(a1 + 1160) = a4;
      }
      else
      {
        v7 = *(void **)(a1 + 1160);
        if ( v7 )
        {
          ObfDereferenceObject(v7);
        }
        *(_QWORD *)(a1 + 1160) = PsGetSessionObjectById(a2);
      }
    }
  }
}

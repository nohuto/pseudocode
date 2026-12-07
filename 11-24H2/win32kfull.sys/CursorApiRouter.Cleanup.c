/*
 * XREFs of ?Cleanup@CursorApiRouter@@SAXXZ
 * Callers:
 *     EditionDriverUninitialize
 * Callees:
 *     <none>
 */

void __fastcall CursorApiRouter::Cleanup(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rbx

  if ( *(_QWORD *)(W32GetUserSessionState(a1) + 37496) )
  {
    v3 = *(_QWORD *)(W32GetUserSessionState(v1) + 37496);
    if ( v3 )
    {
      Win32FreePool(*(void **)(v3 + 64));
      *(_QWORD *)(v3 + 64) = 0LL;
      *(_DWORD *)(v3 + 72) = 0;
      Win32FreePool((void *)v3);
    }
    *(_QWORD *)(W32GetUserSessionState(v2) + 37496) = 0LL;
  }
}

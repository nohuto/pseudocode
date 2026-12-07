/*
 * XREFs of EngCTGetCurrentGamma
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall EngCTGetCurrentGamma(HDEV hdev)
{
  ULONG result; // eax

  result = *(_DWORD *)(*(_QWORD *)(W32GetSessionState(hdev) + 96) + 13456LL);
  if ( result == 1200 )
  {
    result = *((_DWORD *)hdev + 608);
    if ( !result )
    {
      return 1200;
    }
  }
  return result;
}

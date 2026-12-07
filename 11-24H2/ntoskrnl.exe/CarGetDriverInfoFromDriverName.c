/*
 * XREFs of CarGetDriverInfoFromDriverName
 * Callers:
 *     CarInitializeTelemetryData
 * Callees:
 *     CarEtwCopyDriverName
 *     wcsncmp
 */

void __fastcall CarGetDriverInfoFromDriverName(wchar_t *Str2, __int64 a2)
{
  __int64 i; // rbx

  if ( Str2 && a2 )
  {
    CarEtwCopyDriverName((_WORD *)(a2 + 4), Str2, 0x20uLL);
    for ( i = CarDriverInfo; i; i = *(_QWORD *)i )
    {
      if ( !wcsncmp((const wchar_t *)(i + 8), Str2, 0x20uLL) )
      {
        *(_QWORD *)(a2 + 72) = *(_QWORD *)(i + 72);
        *(_DWORD *)(a2 + 80) = *(_DWORD *)(i + 80);
        *(_DWORD *)(a2 + 68) = *(_DWORD *)(i + 88);
        return;
      }
    }
  }
}

/*
 * XREFs of BlackScreenDiagnostics::IsSectionAllBlackPixels
 * Callers:
 *     BlackScreenDiagnostics::GetDwmFrontBufferBitsColor
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgs
 */

__int64 __fastcall BlackScreenDiagnostics::IsSectionAllBlackPixels(void *a1)
{
  _BYTE *v1; // rax
  const void *v2; // rdx
  int i; // ecx
  int v4; // ebx
  __int64 v5; // rcx
  DWORD LastError; // eax
  __int64 v8; // rcx

  v1 = MapViewOfFile(a1, 2u, 0, 0, 0x75300uLL);
  v2 = v1;
  if ( v1 )
  {
    for ( i = 120000; ; --i )
    {
      v4 = 0;
      if ( !i )
      {
        break;
      }
      if ( *v1 || v1[1] || v1[2] )
      {
        v4 = 1;
        break;
      }
      v1 += 4;
    }
    if ( !UnmapViewOfFile(v2) )
    {
      MicrosoftTelemetryAssertTriggeredArgs(v5, 0, 0);
    }
    return (unsigned int)(v4 + 1);
  }
  else
  {
    LastError = GetLastError();
    MicrosoftTelemetryAssertTriggeredArgs(v8, LastError, 0);
    return 5LL;
  }
}

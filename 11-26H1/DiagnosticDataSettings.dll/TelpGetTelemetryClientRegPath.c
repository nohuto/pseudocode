/*
 * XREFs of ?TelpGetTelemetryClientRegPath@@YAPEAGXZ
 * Callers:
 *     TelGetRegionalSettingsValue
 *     TelIsOsInProcessorMode
 * Callees:
 *     TelpReadRegistryString
 */

unsigned __int16 *__fastcall TelpGetTelemetryClientRegPath(__int64 a1)
{
  const wchar_t *v1; // rdi
  int v2; // eax
  HANDLE ProcessHeap; // rax
  __int64 v4; // rcx
  void *v5; // rbx
  HANDLE v6; // rax
  HANDLE v7; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  _WORD *v11; // rcx
  HANDLE v12; // rax
  unsigned int v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = 0;
  v1 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack";
  v2 = TelpReadRegistryString(
         a1,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack",
         L"RedirectedRegistryRoot",
         0LL,
         &v13);
  if ( v2 > 0 )
  {
    v2 = (unsigned __int16)v2 | 0x80070000;
  }
  if ( v2 == -2147024662 )
  {
    ProcessHeap = GetProcessHeap();
    v5 = HeapAlloc(ProcessHeap, 8u, 2LL * v13);
    if ( !v5 )
    {
      goto LABEL_8;
    }
    if ( (int)TelpReadRegistryString(
                v4,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack",
                L"RedirectedRegistryRoot",
                v5,
                &v13) >= 0 )
    {
      return (unsigned __int16 *)v5;
    }
    v6 = GetProcessHeap();
    HeapFree(v6, 0, v5);
  }
  v7 = GetProcessHeap();
  v5 = HeapAlloc(v7, 8u, 0x80uLL);
  if ( v5 )
  {
    v9 = 2147483646LL;
    v10 = 64LL;
    v11 = v5;
    while ( v9 )
    {
      if ( *v1 )
      {
        *v11++ = *v1++;
        --v9;
        if ( --v10 )
        {
          continue;
        }
      }
      if ( !v10 )
      {
        *(v11 - 1) = 0;
        v12 = GetProcessHeap();
        HeapFree(v12, 0, v5);
        return 0LL;
      }
      break;
    }
    *v11 = 0;
    return (unsigned __int16 *)v5;
  }
LABEL_8:
  SetLastError(0xEu);
  return 0LL;
}

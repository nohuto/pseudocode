/*
 * XREFs of ?CreateSecurityDescriptor@@YAJPEBGKPEAPEAX@Z
 * Callers:
 *     ?RuntimeClassInitialize@CSectionBasedCrossProcessMemoryManager@@QEAAJPEBG@Z
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 */

__int64 __fastcall CreateSecurityDescriptor(const unsigned __int16 *a1, __int64 a2, void **a3)
{
  __int64 v3; // rbx
  unsigned __int16 *v6; // rax
  WCHAR *v7; // rdi
  signed int v8; // ebx
  signed int LastError; // eax

  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( a1[v3] );
  v6 = (unsigned __int16 *)CoTaskMemAlloc(2 * v3 + 70);
  v7 = v6;
  if ( !v6 )
  {
    v8 = -2147024882;
LABEL_12:
    AudCPTraceLoggingErrorHelper("CreateSecurityDescriptor", 0x66u, (unsigned int)v8);
    return (unsigned int)v8;
  }
  v8 = StringCchPrintfW(v6, v3 + 35, L"D:(A;OICI;0x%08I32X;;;%ws)", 983071LL, a1);
  if ( v8 >= 0 )
  {
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(v7, 1u, a3, 0LL) )
    {
      v8 = 0;
    }
    else
    {
      LastError = GetLastError();
      v8 = LastError;
      if ( LastError > 0 )
      {
        v8 = (unsigned __int16)LastError | 0x80070000;
      }
    }
  }
  CoTaskMemFree(v7);
  if ( v8 < 0 )
  {
    goto LABEL_12;
  }
  return (unsigned int)v8;
}

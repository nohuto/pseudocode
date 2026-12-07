/*
 * XREFs of LdrpLogDllStateEx2
 * Callers:
 *     LdrGetDllHandle
 *     LdrGetDllHandleEx
 *     LdrLoadDll
 *     LdrpGetDllPath
 *     LdrpInitializeDllPath
 * Callees:
 *     LdrpLogEtwEvent
 *     RtlCreateUnicodeString
 *     RtlGetCurrentServiceSessionId
 *     RtlpSysVolFree
 */

char __fastcall LdrpLogDllStateEx2(__int64 a1, const WCHAR *a2, const WCHAR *a3, unsigned __int16 a4)
{
  struct _PEB *v7; // rax
  _BYTE *v8; // rcx
  _BYTE *v9; // rcx
  BOOLEAN v10; // bl
  _UNICODE_STRING v12; // [rsp+30h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  DestinationString = 0LL;
  v12 = 0LL;
  LODWORD(v7) = RtlGetCurrentServiceSessionId();
  if ( (_DWORD)v7 )
  {
    v7 = NtCurrentPeb();
    v8 = (char *)v7->SharedData + 554;
  }
  else
  {
    v8 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( *v8 )
  {
    v7 = NtCurrentPeb();
    if ( (v7->TracingFlags & 4) != 0 )
    {
      LODWORD(v7) = RtlGetCurrentServiceSessionId();
      if ( (_DWORD)v7 )
      {
        v7 = NtCurrentPeb();
        v9 = (char *)v7->SharedData + 555;
      }
      else
      {
        v9 = (_BYTE *)(&SharedUserData + 901);
      }
      if ( (*v9 & 0x20) != 0 )
      {
        if ( !a2 )
        {
          a2 = &word_180182774;
        }
        v10 = RtlCreateUnicodeString(&DestinationString, a2);
        LOBYTE(v7) = RtlCreateUnicodeString(&v12, a3);
        if ( v10 )
        {
          if ( (_BYTE)v7 )
          {
            LOBYTE(v7) = LdrpLogEtwEvent(a4, 0, 0, 0, (__int64)&v12, (__int64)&DestinationString);
            if ( v12.Buffer )
            {
              LOBYTE(v7) = RtlpSysVolFree(v12.Buffer);
            }
          }
          if ( DestinationString.Buffer )
          {
            LOBYTE(v7) = RtlpSysVolFree(DestinationString.Buffer);
          }
        }
      }
    }
  }
  return (char)v7;
}

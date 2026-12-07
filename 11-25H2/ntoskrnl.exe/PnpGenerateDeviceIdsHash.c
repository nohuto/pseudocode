/*
 * XREFs of PnpGenerateDeviceIdsHash
 * Callers:
 *     PiCreateDriverSwDeviceCallback
 *     PipProcessStartPhase3
 *     PiProcessNewDeviceNode
 * Callees:
 *     NLS_UPCASE
 *     PsGetCurrentServerSiloGlobals
 *     RtlInitUnicodeStringEx
 */

NTSTATUS __fastcall PnpGenerateDeviceIdsHash(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v3; // edi
  unsigned int v4; // ebp
  const WCHAR **v5; // rsi
  const WCHAR *v7; // rbx
  NTSTATUS result; // eax
  _QWORD *CurrentServerSiloGlobals; // rax
  int v10; // r11d
  wchar_t *Buffer; // r15
  __int64 v12; // r12
  unsigned __int16 v13; // dx
  unsigned __int16 v14; // ax
  int v15; // r11d
  int v16; // r10d
  __int64 v17; // rax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v19[2]; // [rsp+30h] [rbp-38h] BYREF

  v19[0] = a1;
  *a3 = 0;
  DestinationString = 0LL;
  v3 = 0;
  v19[1] = a2;
  v4 = 0;
  v5 = (const WCHAR **)v19;
  do
  {
    v7 = *v5;
    result = 0;
    if ( *v5 )
    {
      while ( 1 )
      {
        result = 0;
        if ( !*v7 )
        {
          break;
        }
        result = RtlInitUnicodeStringEx(&DestinationString, v7);
        if ( result < 0 )
        {
          return result;
        }
        CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
        Buffer = DestinationString.Buffer;
        v12 = CurrentServerSiloGlobals[150];
        if ( DestinationString.Length >> 1 )
        {
          do
          {
            v13 = *Buffer++;
            v14 = NLS_UPCASE(v12, v13);
            v10 = v14 + 65599 * v15;
          }
          while ( v16 != 1 );
        }
        v3 += v10;
        v17 = -1LL;
        do
        {
          ++v17;
        }
        while ( v7[v17] );
        v7 += v17 + 1;
        if ( !v7 )
        {
          result = 0;
          break;
        }
      }
    }
    ++v4;
    ++v5;
  }
  while ( v4 < 2 );
  *a3 = v3;
  return result;
}

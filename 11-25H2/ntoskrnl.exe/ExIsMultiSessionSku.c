/*
 * XREFs of ExIsMultiSessionSku
 * Callers:
 *     Phase1InitializationDiscard
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     ApiSetResolveToHost
 *     ExpGetNumberOfInitialSessionsFromRegistry
 *     PsQueryCurrentApiSetSchema
 */

__int64 __fastcall ExIsMultiSessionSku(char *a1)
{
  int NumberOfInitialSessionsFromRegistry; // ecx
  __int64 CurrentApiSetSchema; // rax
  char v4; // al
  _QWORD v6[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v7; // [rsp+40h] [rbp-10h] BYREF
  char v8; // [rsp+68h] [rbp+18h] BYREF
  unsigned int v9; // [rsp+70h] [rbp+20h] BYREF

  v6[0] = 4587588LL;
  v6[1] = L"ext-ms-win-session-wtsapi32-l1-1-0";
  v8 = 0;
  v7 = 0LL;
  v9 = 0;
  NumberOfInitialSessionsFromRegistry = ExpGetNumberOfInitialSessionsFromRegistry(&v9);
  if ( NumberOfInitialSessionsFromRegistry >= 0 )
  {
    if ( v9 <= 1 )
    {
      CurrentApiSetSchema = PsQueryCurrentApiSetSchema();
      NumberOfInitialSessionsFromRegistry = ApiSetResolveToHost(
                                              CurrentApiSetSchema,
                                              (unsigned __int16 *)v6,
                                              0LL,
                                              &v8,
                                              (__int64)&v7);
      if ( NumberOfInitialSessionsFromRegistry >= 0 )
      {
        v4 = v8;
        if ( v8 && !(_WORD)v7 )
        {
          v4 = 0;
        }
        *a1 = v4;
      }
    }
    else
    {
      *a1 = 1;
    }
  }
  return (unsigned int)NumberOfInitialSessionsFromRegistry;
}

/*
 * XREFs of ApiSetQueryApiSetPresence
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetResolveToHost
 *     LdrpLogDllState
 */

BOOL ApiSetQueryApiSetPresence(PCUNICODE_STRING Namespace, PBOOLEAN Present)
{
  void *ApiSetMap; // rbx
  int v5; // ebx
  unsigned __int16 v6; // r8
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0LL;
  ApiSetMap = NtCurrentPeb()->ApiSetMap;
  LdrpLogDllState(0, (__int64)Namespace, 0x14D0u);
  v5 = ApiSetResolveToHost((__int64)ApiSetMap, &Namespace->Length, 0LL, (char *)Present, (__int64)&v8);
  if ( v5 >= 0 && *Present )
  {
    if ( (_WORD)v8 )
    {
      v6 = 5329;
    }
    else
    {
      v6 = 5330;
    }
  }
  else
  {
    v6 = 5331;
  }
  LdrpLogDllState(0, (__int64)Namespace, v6);
  if ( v5 < 0 )
  {
    return v5;
  }
  if ( !(_WORD)v8 )
  {
    if ( *Present )
    {
      *Present = 0;
    }
  }
  return 0;
}

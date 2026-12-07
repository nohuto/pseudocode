/*
 * XREFs of BiTranslateBootEntryId
 * Callers:
 *     BiBindEfiBootManager
 *     BiTranslateBootOrder
 * Callees:
 *     BiLogMessage
 */

__int64 __fastcall BiTranslateBootEntryId(__int64 **a1, int a2, _OWORD *a3)
{
  __int64 *i; // r9
  int v5; // r10d
  __int64 v6; // r8
  __int64 result; // rax

  for ( i = *a1; ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)a1 )
    {
      return 3221226021LL;
    }
    v5 = *((_DWORD *)i + 12);
    if ( (v5 & 3) != 0 )
    {
      v6 = *((unsigned int *)i + 8);
      if ( (_DWORD)v6 == a2 )
      {
        break;
      }
    }
  }
  result = 0LL;
  if ( (v5 & 4) == 0 )
  {
    return 3221226021LL;
  }
  if ( (v5 & 0x10) != 0 )
  {
    BiLogMessage(3LL, (__int64)L"Translated a DontSync entry with ID 0x%x", v6);
    return 3221225508LL;
  }
  else
  {
    *a3 = *((_OWORD *)i + 1);
  }
  return result;
}

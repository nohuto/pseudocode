/*
 * XREFs of KiQueryIptSupport
 * Callers:
 *     <none>
 * Callees:
 *     KiXSavesManagesIpt
 */

__int64 __fastcall KiQueryIptSupport(__int64 a1, __int64 a2)
{
  unsigned int *v2; // rdx
  unsigned int *v3; // r8
  unsigned int v4; // r9d
  unsigned int v5; // eax
  int v6; // et0

  if ( a1 && a2 )
  {
    if ( KiXSavesManagesIpt(a1, a2, a1, 0LL) )
    {
      *v3 = 1;
      v5 = SharedUserData.XState.AllFeatures[8];
    }
    else
    {
      v6 = *(_DWORD *)&KeNumberProcessorsGroup0[13];
      if ( v6 == v4 )
      {
        *v3 = v4;
        *v2 = v4;
        return 0LL;
      }
      v5 = KiIptSaveAreaLength;
      *v3 = 2;
    }
    *v2 = v5;
    return 0LL;
  }
  return 3221225485LL;
}

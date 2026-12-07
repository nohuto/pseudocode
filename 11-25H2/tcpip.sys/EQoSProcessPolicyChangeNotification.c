/*
 * XREFs of EQoSProcessPolicyChangeNotification
 * Callers:
 *     EQoSDispatchIoctl
 *     EQoSHiveLoadTryPolicyChange
 * Callees:
 *     EQoSHkeUpdateLayerRegistration
 *     EQoSpPolicyValidateTranslationTable
 *     EQoSpProcessPolicyChange
 *     EQoSpReportUrlApplicationCollision
 */

__int64 __fastcall EQoSProcessPolicyChangeNotification(_DWORD *a1, unsigned int a2)
{
  void *v4; // rdi
  int v5; // r8d
  __int64 v6; // r8
  int v7; // r9d
  unsigned int v8; // edx
  unsigned int v9; // ebx
  __int64 v10; // rcx

  if ( a2 < 0x14 )
  {
    return 3221225485LL;
  }
  if ( *a1 > 1u )
  {
    return 3221225485LL;
  }
  v4 = 0LL;
  v5 = a1[1] & 3;
  if ( (a1[1] & 0xFFFFFFFC) != 0 || v5 == 0 || v5 == 3 )
  {
    return 3221225485LL;
  }
  if ( *a1 != 1 )
  {
    if ( a2 < 0x20 )
    {
      return 3221225485LL;
    }
    if ( !RtlValidSid(a1 + 5) )
    {
      return 3221225485LL;
    }
    v8 = RtlLengthSid(a1 + 5) + 20;
    if ( a2 < v8 )
    {
      return 3221225485LL;
    }
    if ( a1[4] )
    {
      if ( !EQoSpPolicyValidateTranslationTable(a1, v8, a2) )
      {
        return 3221225485LL;
      }
      v7 = a1[2];
      v6 = (__int64)a1 + (unsigned int)a1[3];
    }
    else
    {
      if ( a2 != v8 )
      {
        return 3221225485LL;
      }
      v6 = 0LL;
      v7 = 0;
    }
    v4 = a1 + 5;
    goto LABEL_20;
  }
  if ( a1[4] )
  {
    if ( EQoSpPolicyValidateTranslationTable(a1, 20, a2) )
    {
      v7 = a1[2];
      v6 = (__int64)a1 + (unsigned int)a1[3];
      goto LABEL_20;
    }
  }
  else if ( a2 == 20 )
  {
    v6 = 0LL;
    v7 = 0;
LABEL_20:
    v9 = EQoSpProcessPolicyChange(v4, a1[1], v6, v7);
    EQoSHkeUpdateLayerRegistration();
    EQoSpReportUrlApplicationCollision(v10);
    return v9;
  }
  return 3221225485LL;
}

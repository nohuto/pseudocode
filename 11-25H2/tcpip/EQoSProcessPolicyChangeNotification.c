/*
 * XREFs of EQoSProcessPolicyChangeNotification @ 0x140257930
 * Callers:
 *     EQoSDispatchIoctl @ 0x14016C3E4 (EQoSDispatchIoctl.c)
 *     EQoSHiveLoadTryPolicyChange @ 0x140257398 (EQoSHiveLoadTryPolicyChange.c)
 * Callees:
 *     EQoSpProcessPolicyChange @ 0x140141ED4 (EQoSpProcessPolicyChange.c)
 *     EQoSpReportUrlApplicationCollision @ 0x14016F120 (EQoSpReportUrlApplicationCollision.c)
 *     EQoSHkeUpdateLayerRegistration @ 0x140172CB0 (EQoSHkeUpdateLayerRegistration.c)
 *     EQoSpPolicyValidateTranslationTable @ 0x140257A68 (EQoSpPolicyValidateTranslationTable.c)
 */

__int64 __fastcall EQoSProcessPolicyChangeNotification(_DWORD *a1, unsigned int a2)
{
  void *v4; // rdi
  int v5; // r8d
  __int64 v6; // rdx
  unsigned int v7; // ebx

  if ( a2 < 0x14 )
    return 3221225485LL;
  if ( *a1 > 1u )
    return 3221225485LL;
  v4 = 0LL;
  v5 = a1[1] & 3;
  if ( (a1[1] & 0xFFFFFFFC) != 0 || v5 == 0 || v5 == 3 )
    return 3221225485LL;
  if ( *a1 != 1 )
  {
    if ( a2 < 0x20 )
      return 3221225485LL;
    if ( !RtlValidSid(a1 + 5) )
      return 3221225485LL;
    v6 = RtlLengthSid(a1 + 5) + 20;
    if ( a2 < (unsigned int)v6 )
      return 3221225485LL;
    if ( a1[4] )
    {
      if ( !(unsigned __int8)EQoSpPolicyValidateTranslationTable(a1, v6, a2) )
        return 3221225485LL;
    }
    else if ( a2 != (_DWORD)v6 )
    {
      return 3221225485LL;
    }
    v4 = a1 + 5;
LABEL_19:
    v7 = EQoSpProcessPolicyChange(v4, a1[1]);
    EQoSHkeUpdateLayerRegistration();
    EQoSpReportUrlApplicationCollision();
    return v7;
  }
  if ( a1[4] )
  {
    if ( (unsigned __int8)EQoSpPolicyValidateTranslationTable(a1, 20LL, a2) )
      goto LABEL_19;
  }
  else if ( a2 == 20 )
  {
    goto LABEL_19;
  }
  return 3221225485LL;
}

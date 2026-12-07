/*
 * XREFs of PpmPerfUpdateQosDisableReasons
 * Callers:
 *     PpmCheckPausePpmEngineForSx
 *     PpmCheckResumePpmEngineFromSx
 *     PpmPerfTelemetryWorker
 *     PpmPerfUpdateDomainPolicy
 * Callees:
 *     <none>
 */

char __fastcall PpmPerfUpdateQosDisableReasons(int *a1)
{
  char v1; // dl
  __int64 v3; // r8
  unsigned int v4; // r9d
  _QWORD *v5; // rcx
  int v6; // eax

  v1 = 0;
  if ( !byte_140FC87C8 )
  {
    v3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - PpmPerfQosDisableAccounting;
    qword_140FC8718 += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - PpmPerfQosDisableAccounting;
    if ( PpmPerfQosEnabled )
    {
      qword_140FC8728 += v3;
    }
    v4 = 0;
    v5 = &unk_140FC8738;
    do
    {
      v6 = PpmPerfQosDisableReasons;
      if ( _bittest(&v6, v4) )
      {
        *v5 += v3;
      }
      ++v4;
      ++v5;
    }
    while ( v4 < 9 );
  }
  if ( a1 )
  {
    if ( !PpmPerfQosDisableAccounting || PpmPerfQosDisableReasons != *a1 )
    {
      v1 = 1;
    }
    PpmPerfQosDisableReasons = *a1;
  }
  PpmPerfQosDisableAccounting = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  return v1;
}

/*
 * XREFs of RtlpFcInsertChangeRegistration
 * Callers:
 *     RtlRegisterFeatureConfigurationChangeNotification
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpFcInsertChangeRegistration(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rax

  RtlAcquireSRWLockExclusive(&stru_1801D8DA0);
  v3 = (_QWORD *)qword_1801D8DB0;
  if ( *(__int64 **)qword_1801D8DB0 != &qword_1801D8DA8 )
  {
    __fastfail(3u);
  }
  *a2 = &qword_1801D8DA8;
  a2[1] = v3;
  *v3 = a2;
  qword_1801D8DB0 = (__int64)a2;
  RtlReleaseSRWLockExclusive(&stru_1801D8DA0);
}

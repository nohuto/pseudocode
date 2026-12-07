/*
 * XREFs of ACPIFreeWaitWakePowerRequest
 * Callers:
 *     ACPIDereferenceWaitWakePowerRequest
 * Callees:
 *     ACPIDelayedFreeWakeInterrupt
 *     Feature_Independent_Wake_Interrupt__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall ACPIFreeWaitWakePowerRequest(unsigned __int64 Entry)
{
  unsigned int v1; // esi
  char **v2; // rdi
  char *v4; // rbp
  char *v5; // r14
  __int64 v6; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  _EX_RUNDOWN_REF *v8; // rcx

  v1 = *(_DWORD *)(Entry + 116);
  v2 = (char **)(Entry + 152);
  if ( v1 <= 1 )
  {
    v5 = (char *)(Entry + 152);
    v4 = (char *)(Entry + 152);
    if ( !v1 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    v4 = *v2;
    v5 = *v2;
  }
  v6 = 0LL;
  do
  {
    IsEnabledDeviceUsageNoInline = Feature_Independent_Wake_Interrupt__private_IsEnabledDeviceUsageNoInline();
    ACPIDelayedFreeWakeInterrupt(
      Entry & -(__int64)(IsEnabledDeviceUsageNoInline != 0),
      *(_DWORD *)&v5[40 * v6 + 24],
      *(_QWORD *)&v5[40 * v6 + 32]);
    v6 = (unsigned int)(v6 + 1);
  }
  while ( (unsigned int)v6 < v1 );
  if ( v1 > 1 )
  {
    ExFreePoolWithTag(v4, 'PpcA');
    *v2 = 0LL;
  }
LABEL_8:
  v8 = (_EX_RUNDOWN_REF *)(*(_QWORD *)(Entry + 40) + 1000LL);
  *(_DWORD *)(Entry + 116) = 0;
  ExReleaseRundownProtection(v8);
  ExFreeToNPagedLookasideList(&RequestLookAsideList, (PVOID)Entry);
}

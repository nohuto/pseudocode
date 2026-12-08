/*
 * XREFs of KiConfigureAllSchedulingInformation
 * Callers:
 *     KeStartAllProcessors
 * Callees:
 *     __security_check_cookie
 *     KeEnumerateNextSchedulerSubNodeInNode
 *     KeInitializeSchedulerSubNodeEnumerationContext
 *     KiConfigureCooperativeIdleSearchTargets
 *     KiConfigureNodeSchedulingInformation
 *     KiConfigureSchedulingInformation
 *     KiFinalizeCoreControlBlockAssignment
 */

__int64 __fastcall KiConfigureAllSchedulingInformation(__int64 a1, char a2)
{
  unsigned int v2; // ebx
  unsigned int j; // ebx
  unsigned __int16 k; // bx
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+28h] [rbp-30h] BYREF
  __int64 i; // [rsp+38h] [rbp-20h]

  v6 = 0LL;
  v2 = 0;
  v7 = 0LL;
  for ( i = 0LL; v2 < (unsigned int)KeNumberProcessors_0; ++v2 )
  {
    KiConfigureSchedulingInformation(*((struct _KPRCB **)&KiProcessorBlock + v2));
  }
  for ( j = 0; j < (unsigned int)KeNumberProcessors_0; ++j )
  {
    KiFinalizeCoreControlBlockAssignment(*((_QWORD *)&KiProcessorBlock + j), a2);
  }
  for ( k = 0; k < (unsigned __int16)KeNumberNodes; ++k )
  {
    KeInitializeSchedulerSubNodeEnumerationContext(&v7, *((_QWORD *)&KeNodeBlock + k));
    while ( !(unsigned int)KeEnumerateNextSchedulerSubNodeInNode(&v7, &v6) )
    {
      KiConfigureNodeSchedulingInformation(v6);
    }
  }
  return KiConfigureCooperativeIdleSearchTargets();
}

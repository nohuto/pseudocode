/*
 * XREFs of IPSecFindSchedulerEntry @ 0x14018DE44
 * Callers:
 *     IPSecOptionalUpdateSaCpuSchedule @ 0x14018E0D4 (IPSecOptionalUpdateSaCpuSchedule.c)
 *     IPSecUpdateSchedulerInfo @ 0x14018E284 (IPSecUpdateSchedulerInfo.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IPSecFindSchedulerEntry(__int64 a1, unsigned int *a2)
{
  unsigned int i; // r8d
  _QWORD *result; // rax

  for ( i = 0; ; ++i )
  {
    if ( i >= 0x32 )
      return 0LL;
    result = (_QWORD *)((char *)&gIPsecCpuScheduler + 32 * i);
    if ( *result == a1 )
      break;
  }
  if ( a2 )
    *a2 = i;
  return result;
}

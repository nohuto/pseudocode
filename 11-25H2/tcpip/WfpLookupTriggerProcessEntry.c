/*
 * XREFs of WfpLookupTriggerProcessEntry @ 0x1401665A0
 * Callers:
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x14012B234 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x140166C64 (WfpSetVpnTriggerSecurityDescriptor.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall WfpLookupTriggerProcessEntry(__int64 a1)
{
  _QWORD *result; // rax

  for ( result = *(_QWORD **)qword_14022C6A0; result != (_QWORD *)qword_14022C6A0; result = (_QWORD *)*result )
  {
    if ( result[2] == a1 )
      return result;
  }
  return 0LL;
}

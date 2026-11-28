/*
 * XREFs of ?DoFieldAggregationCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@VFieldAggregationMode@23@@Z @ 0x18012D468
 * Callers:
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@AEAUAggregateEventMetadata@23@@Z @ 0x1800AE928 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationCount(__int64 a1, unsigned __int8 a2)
{
  __int64 *v2; // r8
  __int64 *v3; // rcx
  __int64 *v4; // rax
  int *v5; // rdx
  __int64 result; // rax
  int v7; // ecx
  int v8; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *(__int64 **)(a1 + 136);
  v3 = v2;
  v4 = (__int64 *)v2[1];
  while ( !*((_BYTE *)v4 + 25) )
  {
    if ( *((_BYTE *)v4 + 32) >= a2 )
    {
      v3 = v4;
      v4 = (__int64 *)*v4;
    }
    else
    {
      v4 = (__int64 *)v4[2];
    }
  }
  if ( *((_BYTE *)v3 + 25) || a2 < *((_BYTE *)v3 + 32) || v3 == v2 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x40C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80070490LL,
      v8);
  v5 = (int *)v3[5];
  if ( v3[6] - (_QWORD)v5 != 4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x40F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v8);
  result = (unsigned int)*v5;
  v7 = result + 1;
  if ( (int)result + 1 < (unsigned int)result )
    v7 = -1;
  *v5 = v7;
  return result;
}

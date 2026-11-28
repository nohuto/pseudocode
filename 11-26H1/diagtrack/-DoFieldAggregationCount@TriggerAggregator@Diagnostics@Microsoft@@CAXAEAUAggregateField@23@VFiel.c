/*
 * XREFs of ?DoFieldAggregationCount@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@VFieldAggregationMode@23@@Z @ 0x18016BE40
 * Callers:
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@AEAUAggregateEventMetadata@23@@Z @ 0x1801C02E4 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationCount(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // r9
  __int64 v3; // rcx
  __int64 i; // r8
  __int64 *v5; // rax
  int *v6; // rdx
  __int64 result; // rax
  int v8; // ecx
  int v9; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 136);
  v3 = v2;
  for ( i = *(_QWORD *)(v2 + 8); !*(_BYTE *)(i + 25); i = *v5 )
  {
    v5 = (__int64 *)(i + 16);
    if ( *(_BYTE *)(i + 32) >= a2 )
    {
      v5 = (__int64 *)i;
      v3 = i;
    }
  }
  if ( *(_BYTE *)(v3 + 25) || a2 < *(_BYTE *)(v3 + 32) || v3 == v2 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x409,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80070490LL,
      v9);
  v6 = *(int **)(v3 + 40);
  if ( *(_QWORD *)(v3 + 48) - (_QWORD)v6 != 4LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x40C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v9);
  result = (unsigned int)*v6;
  v8 = result + 1;
  if ( (int)result + 1 < (unsigned int)result )
    v8 = -1;
  *v6 = v8;
  return result;
}

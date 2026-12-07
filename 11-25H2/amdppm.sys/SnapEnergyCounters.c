/*
 * XREFs of SnapEnergyCounters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SnapEnergyCounters(unsigned int a1, char a2, char a3)
{
  unsigned __int64 result; // rax
  __int64 v4; // r10

  result = DevExts;
  v4 = *(_QWORD *)(*(_QWORD *)(DevExts + 8LL * a1) + 368LL);
  if ( !a2 )
  {
    result = __readmsr(0xC001029A);
    *(_QWORD *)(v4 + 16) = result;
  }
  if ( a3 )
  {
    result = *(_QWORD *)(v4 + 16);
    *(_QWORD *)(v4 + 32) = result;
  }
  return result;
}

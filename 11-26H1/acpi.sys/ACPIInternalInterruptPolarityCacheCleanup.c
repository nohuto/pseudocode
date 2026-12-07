/*
 * XREFs of ACPIInternalInterruptPolarityCacheCleanup
 * Callers:
 *     ACPIInitDeleteDeviceExtension
 *     ACPIInitResetDeviceExtension
 * Callees:
 *     <none>
 */

_QWORD *__fastcall ACPIInternalInterruptPolarityCacheCleanup(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *result; // rax
  _QWORD *v4; // rbx

  v1 = (_QWORD *)(a1 + 712);
  result = *(_QWORD **)(a1 + 712);
  if ( result != (_QWORD *)(a1 + 712) )
  {
    do
    {
      v4 = (_QWORD *)*result;
      ExFreePoolWithTag(result, 'CpcA');
      result = v4;
    }
    while ( v4 != v1 );
  }
  *(_QWORD *)(a1 + 720) = v1;
  *v1 = v1;
  return result;
}

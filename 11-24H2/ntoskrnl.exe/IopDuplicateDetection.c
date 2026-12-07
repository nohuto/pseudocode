/*
 * XREFs of IopDuplicateDetection
 * Callers:
 *     IoReportDetectedDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     IopFindLegacyBusDeviceNode
 *     IopQueryResourceHandlerInterface
 */

__int64 __fastcall IopDuplicateDetection(int a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  _QWORD *LegacyBusDeviceNode; // rax
  _QWORD *v5; // rdi
  PVOID P; // [rsp+78h] [rbp+20h] BYREF

  P = 0LL;
  *a4 = 0LL;
  LegacyBusDeviceNode = IopFindLegacyBusDeviceNode(a1, a2);
  if ( !LegacyBusDeviceNode )
  {
    return 3221225488LL;
  }
  if ( (int)IopQueryResourceHandlerInterface(3, LegacyBusDeviceNode[4], 0, &P) < 0 )
  {
    return 3221225488LL;
  }
  v5 = P;
  if ( !P )
  {
    return 3221225488LL;
  }
  guard_dispatch_icall_no_overrides(*((_QWORD *)P + 1));
  guard_dispatch_icall_no_overrides(v5[1]);
  ExFreePoolWithTag(v5, 0);
  return 3221225488LL;
}

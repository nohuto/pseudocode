/*
 * XREFs of EditionDoPointerDPITransforms
 * Callers:
 *     <none>
 * Callees:
 *     GetDPITransformationMonitor
 */

__int64 __fastcall EditionDoPointerDPITransforms(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 result; // rax
  __int64 DPITransformationMonitor; // [rsp+30h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 80);
  result = *(_QWORD *)(v5 + 40);
  if ( (*(_DWORD *)(result + 288) & 0xF) != 2 )
  {
    DPITransformationMonitor = GetDPITransformationMonitor(*a2, v5);
    PhysicalToLogicalDPIPoint((__int64)a2, (__int64)a2, 0LL, (__int64)&DPITransformationMonitor);
    return PhysicalToLogicalDPIPoint(a3, a3, 0LL, (__int64)&DPITransformationMonitor);
  }
  return result;
}

/*
 * XREFs of DxgkGetMonitorEdid
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkGetMonitorDescriptor@@YAJU_LUID@@IEIPEAIPEAE@Z
 */

__int64 __fastcall DxgkGetMonitorEdid(
        struct _LUID a1,
        unsigned int a2,
        __int64 a3,
        unsigned int *a4,
        unsigned __int8 *a5)
{
  unsigned int v5; // r9d

  v5 = a3;
  LOBYTE(a3) = 1;
  return DxgkGetMonitorDescriptor(a1, a2, a3, v5, a4, a5);
}

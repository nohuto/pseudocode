/*
 * XREFs of ComputePerProcHash @ 0x14012533C
 * Callers:
 *     InsertEndpointInAssignment @ 0x1400BE9C0 (InsertEndpointInAssignment.c)
 *     InsertEndpointToPerProcEndpointTable @ 0x1400E224C (InsertEndpointToPerProcEndpointTable.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x140125284 (LookupEndpointFromPerProcEndpointTable.c)
 * Callees:
 *     <none>
 */

int __fastcall ComputePerProcHash(int a1, __int16 a2, __int64 a3)
{
  unsigned int v3; // eax
  unsigned int v4; // eax
  int v6; // [rsp+30h] [rbp+8h] BYREF
  __int16 v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  v7 = a2;
  v6 = a1;
  v3 = RtlCompute37Hash(0LL, &v6, 4LL);
  v4 = RtlCompute37Hash(v3, &v7, 2LL);
  return RtlCompute37Hash(v4, &v8, 8LL) | 0x80000000;
}

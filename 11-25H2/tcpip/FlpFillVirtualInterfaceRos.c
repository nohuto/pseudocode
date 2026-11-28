/*
 * XREFs of FlpFillVirtualInterfaceRos @ 0x14019EDBC
 * Callers:
 *     FlEnumerateAllVirtualInterfaces @ 0x14019C370 (FlEnumerateAllVirtualInterfaces.c)
 *     FlGetAllVirtualInterfaceParameters @ 0x14019C710 (FlGetAllVirtualInterfaceParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpFillVirtualInterfaceRos(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( a2 )
  {
    *(_QWORD *)a1 = *(_QWORD *)(a2 + 72);
    result = *(unsigned int *)(a2 + 64);
  }
  else
  {
    *(_QWORD *)a1 = *(_QWORD *)(a3 + 88);
    result = 2LL;
  }
  *(_DWORD *)(a1 + 8) = result;
  return result;
}

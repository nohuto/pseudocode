/*
 * XREFs of MapAdddressSpaceForGenAddr
 * Callers:
 *     CpcInitRegisterAddresses
 * Callees:
 *     <none>
 */

__int64 __fastcall MapAdddressSpaceForGenAddr(__int64 a1)
{
  PVOID v2; // rax

  v2 = MmMapIoSpaceEx(*(PHYSICAL_ADDRESS *)(a1 + 4), (unsigned __int64)*(unsigned __int8 *)(a1 + 3) >> 3, (ULONG)516);
  *(_QWORD *)(a1 + 16) = v2;
  return v2 == 0LL ? 0xC0000001 : 0;
}

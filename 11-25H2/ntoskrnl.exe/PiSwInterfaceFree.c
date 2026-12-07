/*
 * XREFs of PiSwInterfaceFree
 * Callers:
 *     PiSwCompleteCreate
 *     PiSwFreeInterfaceList
 *     PiSwInterfaceCreate
 *     PiSwIrpInterfaceRegister
 * Callees:
 *     ExFreePoolWithTag
 *     PnpFreeDevPropertyArray
 */

void __fastcall PiSwInterfaceFree(PVOID P)
{
  void *v2; // rcx
  PVOID *v3; // rdx

  v2 = (void *)*((_QWORD *)P + 2);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'WpnP');
  }
  v3 = (PVOID *)*((_QWORD *)P + 3);
  if ( v3 )
  {
    PnpFreeDevPropertyArray(*((_DWORD *)P + 8), v3, 0x57706E50u);
  }
  ExFreePoolWithTag(P, 'WpnP');
}

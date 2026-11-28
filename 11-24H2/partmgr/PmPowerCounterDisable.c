/*
 * XREFs of PmPowerCounterDisable @ 0x14000C944
 * Callers:
 *     ?PmRemoveHelper@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000697C (-PmRemoveHelper@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall PmPowerCounterDisable(PVOID *a1)
{
  void *v2; // rcx

  if ( a1 && *a1 )
  {
    v2 = (void *)*((_QWORD *)*a1 + 26);
    if ( v2 )
      ObfDereferenceObject(v2);
    ExFreePoolWithTag(*a1, 0);
    *a1 = 0LL;
  }
}

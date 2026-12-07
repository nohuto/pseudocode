/*
 * XREFs of PsMakeSiloContextPermanent
 * Callers:
 *     VrpHandleIoctlInitializeJobForVreg
 * Callees:
 *     PspStorageMakeSlotReadOnly
 */

NTSTATUS PsMakeSiloContextPermanent(PESILO Silo, ULONG ContextSlot)
{
  struct _PSP_STORAGE *Storage; // rcx

  if ( Silo )
  {
    Storage = Silo->Storage;
  }
  else
  {
    Storage = (struct _PSP_STORAGE *)qword_140FD0E30;
  }
  return PspStorageMakeSlotReadOnly((__int64)Storage, ContextSlot);
}

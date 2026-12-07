/*
 * XREFs of PsGetSiloContext
 * Callers:
 *     <none>
 * Callees:
 *     PspStorageGetObject
 */

NTSTATUS PsGetSiloContext(PESILO Silo, ULONG ContextSlot, PVOID *ReturnedSiloContext)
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
  *ReturnedSiloContext = 0LL;
  return PspStorageGetObject((__int64)Storage, ContextSlot, (unsigned __int64 *)ReturnedSiloContext);
}

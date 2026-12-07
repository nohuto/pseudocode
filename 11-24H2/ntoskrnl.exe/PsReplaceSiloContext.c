/*
 * XREFs of PsReplaceSiloContext
 * Callers:
 *     <none>
 * Callees:
 *     PspIsSiloContext
 *     PspStorageReplaceObject
 */

NTSTATUS PsReplaceSiloContext(PESILO Silo, ULONG ContextSlot, PVOID NewSiloContext, PVOID *OldSiloContext)
{
  struct _PSP_STORAGE *Storage; // rbx
  char *v6; // r8
  unsigned __int64 *v7; // r9
  _QWORD *v8; // r10
  __int64 v9; // r11

  Storage = (struct _PSP_STORAGE *)qword_140FD0E30;
  if ( Silo )
  {
    Storage = Silo->Storage;
  }
  if ( !PspIsSiloContext((__int64)NewSiloContext) )
  {
    return PspStorageReplaceObject((__int64)Storage, ContextSlot, v6, v7);
  }
  if ( (*(v6 - 22) & 0x40) != 0 )
  {
    v8 = (_QWORD *)(*(_QWORD *)&v6[-ObpInfoMaskToOffset[*(v6 - 22) & 0x7F] - 48] + 32LL);
  }
  if ( *v8 == v9 )
  {
    return PspStorageReplaceObject((__int64)Storage, ContextSlot, v6, v7);
  }
  else
  {
    return STATUS_INVALID_PARAMETER;
  }
}

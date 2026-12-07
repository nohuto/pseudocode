/*
 * XREFs of ??0CSFStorage@@QEAA@XZ
 * Callers:
 *     ??0CMergedFolder@@QEAA@PEAV0@AEBU_GUID@@K@Z
 * Callees:
 *     <none>
 */

CSFStorage *__fastcall CSFStorage::CSFStorage(CSFStorage *this)
{
  *(_QWORD *)this = &CSFStorage::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 1) = &CSFStorage::`vftable'{for `IStorage'};
  return this;
}

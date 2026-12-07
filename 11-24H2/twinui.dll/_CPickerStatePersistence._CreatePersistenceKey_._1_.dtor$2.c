/*
 * XREFs of _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ
 */

int __fastcall CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)(a2 + 144));
}

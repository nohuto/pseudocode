/*
 * XREFs of _CDuckingManager::CDuckingManager_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@QEAA@XZ
 */

void __fastcall CDuckingManager::CDuckingManager_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  CLockedList_UniqueValuesOnly<CDuckingNotification,0>::~CLockedList_UniqueValuesOnly<CDuckingNotification,0>(*(_QWORD *)(a2 + 48) + 72LL);
}

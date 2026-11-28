/*
 * XREFs of ??1CAutoFreeLibrary@RAII@@UEAA@XZ @ 0x180106C84
 * Callers:
 *     _SystemSettings::DataModel::ReadQMRSettings_::_1_::dtor$0 @ 0x18027EF51 (_SystemSettings--DataModel--ReadQMRSettings_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall RAII::CAutoFreeLibrary::~CAutoFreeLibrary(RAII::CAutoFreeLibrary *this)
{
  *(_QWORD *)this = &RAII::CAutoFreeLibrary::`vftable';
  RAII::CAutoFreeLibrary::Release(this);
}

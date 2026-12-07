/*
 * XREFs of ??1CAutoFreeLibrary@RAII@@UEAA@XZ
 * Callers:
 *     _SystemSettings::DataModel::ReadQMRSettings_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall RAII::CAutoFreeLibrary::~CAutoFreeLibrary(RAII::CAutoFreeLibrary *this)
{
  HMODULE v2; // rcx

  *(_QWORD *)this = &RAII::CAutoFreeLibrary::`vftable';
  v2 = (HMODULE)*((_QWORD *)this + 1);
  if ( v2 )
  {
    FreeLibrary(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
}

/*
 * XREFs of ??1CJsonSerializer@@EEAA@XZ
 * Callers:
 *     ??_ECJsonSerializer@@EEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CJsonSerializer::~CJsonSerializer(CJsonSerializer *this)
{
  *(_QWORD *)this = &CJsonSerializer::`vftable';
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}

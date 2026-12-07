/*
 * XREFs of ??1CAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_GCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::~CAccountEnthusiastData(HSTRING *this)
{
  *this = (HSTRING)&SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::`vftable';
  WindowsDeleteString(this[1]);
  WindowsDeleteString(this[2]);
}

/*
 * XREFs of ??1CAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x18021098C
 * Callers:
 *     ??_GCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180210A50 (--_GCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::~CAccountEnthusiastData(HSTRING *this)
{
  *this = (HSTRING)&SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::`vftable';
  WindowsDeleteString(this[1]);
  WindowsDeleteString(this[2]);
}

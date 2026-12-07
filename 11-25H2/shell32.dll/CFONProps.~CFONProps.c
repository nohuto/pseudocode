/*
 * XREFs of ??1CFONProps@@UEAA@XZ
 * Callers:
 *     ??_ECFONProps@@UEAAPEAXI@Z
 * Callees:
 *     ??1CNameList@CFONProps@@QEAA@XZ
 */

void __fastcall CFONProps::~CFONProps(LPVOID *this)
{
  *this = &CFONProps::`vftable';
  CFONProps::CNameList::~CNameList(this + 1);
  *this = &CFontProps::`vftable';
}

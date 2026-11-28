/*
 * XREFs of ?Release@CAppSuggestedLocationsFolderEnum@@UEAAKXZ @ 0x18043CBA0
 * Callers:
 *     ?EnumObjects@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18043BF00 (-EnumObjects@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?Release@CAppSuggestedLocationsFolderEnum@@W7EAAKXZ @ 0x18043CBD0 (-Release@CAppSuggestedLocationsFolderEnum@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCAppSuggestedLocationsFolderEnum@@EEAAPEAXI@Z @ 0x18043BC4C (--_GCAppSuggestedLocationsFolderEnum@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::Release(CAppSuggestedLocationsFolderEnum *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CAppSuggestedLocationsFolderEnum::`scalar deleting destructor'(this, 1);
  return v1;
}

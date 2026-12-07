/*
 * XREFs of ?Release@CAppSuggestedLocationsFolderEnum@@UEAAKXZ
 * Callers:
 *     ?EnumObjects@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 *     ?Release@CAppSuggestedLocationsFolderEnum@@W7EAAKXZ
 * Callees:
 *     ??_GCAppSuggestedLocationsFolderEnum@@EEAAPEAXI@Z
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::Release(CAppSuggestedLocationsFolderEnum *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    CAppSuggestedLocationsFolderEnum::`scalar deleting destructor'(this, 1);
  }
  return v1;
}

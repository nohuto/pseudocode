/*
 * XREFs of ?EnumObjects@CCDBurnFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 * Callers:
 *     ?EnumObjects@CCDBurnFolder@@WBA@EAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 * Callees:
 *     ?CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z
 *     ?EnumObjects@CMergedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 */

__int64 __fastcall CCDBurnFolder::EnumObjects(CCDBurnFolder *this, HWND a2, int a3, struct IEnumIDList **a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = CDBurn_EnsureUserIntentForDisc(a2, *((_DWORD *)this + 52), 1);
  if ( (int)result >= 0 )
  {
    return CMergedFolder::EnumObjects(this, a2, a3, a4);
  }
  return result;
}

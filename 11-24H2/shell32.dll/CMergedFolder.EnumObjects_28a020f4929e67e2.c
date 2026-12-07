/*
 * XREFs of ?EnumObjects@CMergedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 * Callers:
 *     ?EnumObjects@CCDBurnFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 *     ?EnumObjects@CMergedFolder@@WBA@EAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 * Callees:
 *     ?_FreeObjects@CMergedFolder@@AEAAXXZ
 *     ?CMergedFldrEnum_CreateInstance@@YAJPEAVCMergedFolder@@KPEAPEAUIEnumIDList@@@Z
 */

__int64 __fastcall CMergedFolder::EnumObjects(CMergedFolder *this, HWND a2, int a3, struct IEnumIDList **a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = 2147500037LL;
  if ( *((_QWORD *)this + 12) )
  {
    CMergedFolder::_FreeObjects(this);
    return CMergedFldrEnum_CreateInstance(this, a3, a4);
  }
  return result;
}

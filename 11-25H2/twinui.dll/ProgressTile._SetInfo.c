/*
 * XREFs of ?_SetInfo@ProgressTile@@AEAAJXZ
 * Callers:
 *     ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ProgressTile::_SetInfo(ProgressTile *this)
{
  __int64 result; // rax
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax
  unsigned __int16 v5; // ax
  __int64 v6; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 114) )
  {
    v3 = StrToID((__int64)L"eProgressError");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v3);
    result = DirectUI::Element::SetLayoutPos(Descendent, 1LL);
    if ( (int)result >= 0 )
    {
      v5 = StrToID((__int64)L"eProgressBar");
      v6 = DirectUI::Element::FindDescendent((__int64)this, v5);
      return DirectUI::Element::SetLayoutPos(v6, 4294967293LL);
    }
  }
  return result;
}

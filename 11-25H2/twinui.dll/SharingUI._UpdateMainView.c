/*
 * XREFs of ?_UpdateMainView@SharingUI@@AEAAXXZ
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall SharingUI::_UpdateMainView(SharingUI *this)
{
  int v2; // eax
  __int64 v3; // rdx
  unsigned __int16 v4; // ax
  __int64 Descendent; // rdi
  unsigned __int16 v6; // ax
  __int64 v7; // rax
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0;
  v2 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 27) + 40LL))(*((_QWORD *)this + 27), &v8);
  if ( v2 < 0 )
  {
    goto LABEL_8;
  }
  if ( !v8 )
  {
    return;
  }
  if ( v8 == 1
    && ((v4 = StrToID((__int64)L"eGlyph"),
         Descendent = DirectUI::Element::FindDescendent((__int64)this, v4),
         v2 = DirectUI::Element::SetVisible(Descendent, 0LL),
         v2 < 0)
     || (v2 = DirectUI::Element::SetLayoutPos(Descendent, 4294967293LL), v2 < 0)
     || (v6 = StrToID((__int64)L"eSelectorButton"),
         v7 = DirectUI::Element::FindDescendent((__int64)this, v6),
         v2 = DirectUI::Element::SetEnabled(v7, 0LL),
         v2 < 0)) )
  {
LABEL_8:
    SharingUI::_ConvertHResultIntoUserMessage((__int64)this, v3, (unsigned int)v2, 0LL, 1u);
  }
  else
  {
    SharingUI::_SelectSharableItem(this, 0);
  }
}

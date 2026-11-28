/*
 * XREFs of ?OnPropertyChanged@AutoPlayTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800B1E30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800B7040 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C8C64 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z @ 0x18016BA64 (-TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z.c)
 */

void __fastcall AutoPlayTile::OnPropertyChanged(
        AutoPlayTile *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct DirectUI::PropertyInfo *v9; // rax
  DirectUI::Value *v10; // r12
  const wchar_t *v11; // rcx
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // rbp
  bool MouseFocused; // di
  bool Pressed; // al
  __int64 v16; // rcx
  unsigned int v17; // eax
  bool Bool; // al
  __int64 v19; // [rsp+68h] [rbp+10h] BYREF

  v9 = DirectUI::TouchButton::PressedProp();
  v10 = a5;
  if ( a2 == v9 && (*((_DWORD *)a2 + 2) & 3) == a3
    || a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::MouseFocusedProp()
    && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    v11 = L"eDownloading";
    if ( !*((_DWORD *)this + 98) )
      v11 = L"eProvider";
    v12 = StrToID(v11);
    Descendent = DirectUI::Element::FindDescendent(this, v12);
    if ( Descendent )
    {
      MouseFocused = DirectUI::Element::GetMouseFocused(this);
      Pressed = DirectUI::TouchButton::GetPressed(this);
      if ( !MouseFocused || (v16 = 20358LL, Pressed) )
        v16 = 20349LL;
      v17 = ColorFromEnumI(v16);
      DirectUI::Element::SetForegroundColor(Descendent, v17);
    }
    if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::TouchButton::PressedProp) )
    {
      v19 = 0LL;
      Bool = DirectUI::Value::GetBool(v10);
      DirectUI::DuiPVLTrigger::TriggerTap((DirectUI::DuiPVLTrigger *)&v19, this, !Bool + 4, 0LL, 0LL);
      DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v19);
    }
  }
  DirectUI::TouchButton::OnPropertyChanged(this, a2, a3, a4, v10);
}

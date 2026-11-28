/*
 * XREFs of ?OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180493A50
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800A4728 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z @ 0x1802616AC (-ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z.c)
 *     ?_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ @ 0x180493F10 (-_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ.c)
 *     ?_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ @ 0x1804944C8 (-_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPrepareDiscDialog::OnListenedPropertyChanged(
        CPrepareDiscDialog *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  unsigned __int16 ID; // bx
  const struct DirectUI::PropertyInfo *(*v9)(void); // r8
  unsigned __int16 v10; // bx
  unsigned __int16 v11; // bx
  DirectUI::Element *v12; // rbx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *Descendent; // rax
  HWND v15; // rbx
  CFormatEngine *v16; // rdi
  int IsUdfSelected; // eax
  const unsigned __int16 *v18; // r8

  ID = DirectUI::Element::GetID(a2);
  if ( ID == (unsigned __int16)StrToID(L"volumelabel") )
  {
    v9 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp;
  }
  else
  {
    v10 = DirectUI::Element::GetID(a2);
    if ( v10 != (unsigned __int16)StrToID(L"udf") )
    {
      v11 = DirectUI::Element::GetID(a2);
      if ( v11 != (unsigned __int16)StrToID(L"mastered") )
        return;
    }
    v9 = DirectUI::Element::SelectedProp;
  }
  if ( DirectUI::PropNotify::IsEqual(a3, a4, v9) )
  {
    v12 = (DirectUI::Element *)*((_QWORD *)this + 3);
    v13 = StrToID(L"volumelabel");
    Descendent = DirectUI::Element::FindDescendent(v12, v13);
    v15 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 360LL))(Descendent);
    CPrepareDiscDialog::_UpdateVolumeLabel(this);
    v16 = (CFormatEngine *)*((_QWORD *)this + 1);
    IsUdfSelected = CPrepareDiscDialog::_IsUdfSelected(this);
    v18 = L"UDF";
    if ( !IsUdfSelected )
      v18 = L"JOLIET";
    CFormatEngine::ValidateVolumeName(v16, (const unsigned __int16 *)this + 18, v18, 0LL, v15, 0);
  }
}

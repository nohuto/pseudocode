/*
 * XREFs of ?OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ
 *     ?_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 *     ?ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPrepareDiscDialog::OnListenedPropertyChanged(
        CPrepareDiscDialog *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  __int16 ID; // bx
  const struct DirectUI::PropertyInfo *(*v9)(void); // r8
  __int16 v10; // bx
  __int16 v11; // bx
  __int64 v12; // rbx
  unsigned __int16 v13; // ax
  __int64 Descendent; // rax
  HWND v15; // rbx
  CFormatEngine *v16; // rdi
  int IsUdfSelected; // eax
  const unsigned __int16 *v18; // r8

  ID = DirectUI::Element::GetID((__int64)a2);
  if ( ID == (unsigned __int16)StrToID((__int64)L"volumelabel") )
  {
    v9 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp;
  }
  else
  {
    v10 = DirectUI::Element::GetID((__int64)a2);
    if ( v10 != (unsigned __int16)StrToID((__int64)L"udf") )
    {
      v11 = DirectUI::Element::GetID((__int64)a2);
      if ( v11 != (unsigned __int16)StrToID((__int64)L"mastered") )
      {
        return;
      }
    }
    v9 = DirectUI::Element::SelectedProp;
  }
  if ( DirectUI::PropNotify::IsEqual(a3, a4, v9) )
  {
    v12 = *((_QWORD *)this + 3);
    v13 = StrToID((__int64)L"volumelabel");
    Descendent = DirectUI::Element::FindDescendent(v12, v13);
    v15 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)Descendent + 360LL))(Descendent);
    CPrepareDiscDialog::_UpdateVolumeLabel(this);
    v16 = (CFormatEngine *)*((_QWORD *)this + 1);
    IsUdfSelected = CPrepareDiscDialog::_IsUdfSelected(this);
    v18 = L"UDF";
    if ( !IsUdfSelected )
    {
      v18 = L"JOLIET";
    }
    CFormatEngine::ValidateVolumeName(v16, (const unsigned __int16 *)this + 18, v18, 0LL, v15, 0);
  }
}

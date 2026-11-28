/*
 * XREFs of ?OnListenedPropertyChanged@CAppControlsModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180372AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800C00E8 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CAppControlsModuleInner::OnListenedPropertyChanged(
        CAppControlsModuleInner *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  const struct tagSIZE *Size; // rdi
  IUnknown *v10; // rcx
  void *v11; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( !DirectUI::Value::IsEqual(a5, a6) && DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::DesiredSizeProp) )
  {
    Size = DirectUI::Value::GetSize(a6);
    if ( Size->cy != *((_DWORD *)this + 4) )
    {
      v10 = (IUnknown *)*((_QWORD *)this + 1);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             v10,
             &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
             &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
             &ppvOut) >= 0 )
      {
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 144LL))(ppvOut, (unsigned int)Size->cy);
        v11 = ppvOut;
        *((_DWORD *)this + 4) = Size->cy;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
}

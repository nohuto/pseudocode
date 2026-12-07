/*
 * XREFs of ?Notify@CReadingPaneModule@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHPropertyBag_ReadBOOLDef
 */

__int64 __fastcall CReadingPaneModule::Notify(CReadingPaneModule *this, const unsigned __int16 *a2)
{
  IUnknown *v4; // rcx
  __int64 v5; // rdx
  BOOL v6; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( !StrCmpICW(a2, L"PreviewHandlerRendering") )
  {
    v4 = (IUnknown *)*((_QWORD *)this - 2);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v4,
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) >= 0 )
    {
      v6 = 0;
      SHPropertyBag_ReadBOOLDef((IPropertyBag *)ppvOut, L"PreviewHandlerRendering", &v6, 0);
      v5 = 4LL;
      if ( !v6 )
      {
        v5 = 4294967293LL;
      }
      DirectUI::Element::SetLayoutPos((__int64)this - 232, v5);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return 0LL;
}

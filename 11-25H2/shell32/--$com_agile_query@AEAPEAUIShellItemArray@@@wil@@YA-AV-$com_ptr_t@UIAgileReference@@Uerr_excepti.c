/*
 * XREFs of ??$com_agile_query@AEAPEAUIShellItemArray@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIShellItemArray@@W4AgileReferenceOptions@@@Z @ 0x18030F304
 * Callers:
 *     CDrivesDefragmentCommand::InvokeAsync$_ResumeCoro$1 @ 0x180311570 (CDrivesDefragmentCommand--InvokeAsync$_ResumeCoro$1.c)
 *     ?InvokeCommandAsync@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x18045DE28 (-InvokeCommandAsync@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x18047EE90 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180214298 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
IAgileReference **__fastcall wil::com_agile_query<IShellItemArray * &>(
        IAgileReference **ppAgileReference,
        IUnknown **a2)
{
  IUnknown *v3; // r8
  HRESULT AgileReference; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *a2;
  *ppAgileReference = 0LL;
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                     v3,
                     ppAgileReference);
  if ( AgileReference < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x720,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/com.h",
      (const char *)(unsigned int)AgileReference,
      1);
  return ppAgileReference;
}

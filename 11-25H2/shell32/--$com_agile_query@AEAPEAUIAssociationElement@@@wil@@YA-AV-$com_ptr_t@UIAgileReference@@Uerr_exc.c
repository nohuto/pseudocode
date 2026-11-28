/*
 * XREFs of ??$com_agile_query@AEAPEAUIAssociationElement@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIAssociationElement@@W4AgileReferenceOptions@@@Z @ 0x18045B6CC
 * Callers:
 *     ?InvokeCommandAsync@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x18045DE28 (-InvokeCommandAsync@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180214298 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

IAgileReference **__fastcall wil::com_agile_query<IAssociationElement * &>(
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
                     &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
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

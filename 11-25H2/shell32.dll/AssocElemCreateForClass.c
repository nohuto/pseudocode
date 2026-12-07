/*
 * XREFs of ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z
 * Callers:
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z
 *     ?Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z
 *     ?CreateAssoc@CNetAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?GetAssocSystemElement@CMtPtLocal@@UEAAJPEAPEAUIAssociationElement@@@Z
 *     ?GetAssocSystemElement@CMtPtRemote@@UEAAJPEAPEAUIAssociationElement@@@Z
 *     ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z
 *     ?InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z
 *     ?Load@CClientExtractIcon@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 *     ?StartFriendlyNameResolution@CExeDropTarget@@AEAAXPEBG@Z
 *     _lambda_e41615026592dc0c7b84e1c09d13641f_::operator()
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AssocElemCreateForClass(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int Element; // ebx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v9 = 0LL;
  Element = AssocCreateElement((__int64)a1, (__int64)&GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, (__int64)&v9);
  if ( Element >= 0 )
  {
    Element = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v9 + 32LL))(v9, a2);
    if ( Element >= 0 )
    {
      Element = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v9)(v9, a3, a4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)Element;
}

/*
 * XREFs of ?Load@CPublishBase@@UEAAJPEAUIStream@@@Z @ 0x1804903C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z @ 0x1804908D4 (-ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishBase::Load(unsigned __int64 this, IUnknown *a2)
{
  HRESULT v3; // ebx
  bool v4; // dl
  bool pwszBaseUri; // [rsp+20h] [rbp-30h]
  void *ppvObject; // [rsp+30h] [rbp-20h] BYREF
  IXmlReaderInput *ppInput; // [rsp+38h] [rbp-18h] BYREF
  struct XMLPROP_ITEM *v9; // [rsp+40h] [rbp-10h] BYREF

  ppInput = 0LL;
  v3 = CreateXmlReaderInputWithEncodingName(a2, 0LL, &pszStart, 1, &pszStart, &ppInput);
  if ( v3 >= 0 )
  {
    ppvObject = 0LL;
    v3 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(void *, IXmlReaderInput *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, ppInput);
      if ( v3 >= 0 )
      {
        v9 = 0LL;
        v3 = (*(__int64 (__fastcall **)(unsigned __int64, struct XMLPROP_ITEM **))(*(_QWORD *)(this - 8) + 56LL))(
               this - 8,
               &v9);
        if ( v3 >= 0 )
          v3 = ProcessXmlToProps(
                 (struct IXmlReader *)ppvObject,
                 v4,
                 v9,
                 (struct IUnknown *)(this & -(__int64)(this != 8)),
                 pwszBaseUri);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
    }
    ((void (__fastcall *)(IXmlReaderInput *))ppInput->lpVtbl->Release)(ppInput);
  }
  return (unsigned int)v3;
}

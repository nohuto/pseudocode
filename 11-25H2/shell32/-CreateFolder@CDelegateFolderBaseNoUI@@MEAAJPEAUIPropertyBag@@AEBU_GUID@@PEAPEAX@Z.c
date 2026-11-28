/*
 * XREFs of ?CreateFolder@CDelegateFolderBaseNoUI@@MEAAJPEAUIPropertyBag@@AEBU_GUID@@PEAPEAX@Z @ 0x18054AC50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CDelegateFolderBaseNoUI::CreateFolder(
        CDelegateFolderBaseNoUI *this,
        struct IPropertyBag *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  HRESULT result; // eax
  IID rclsid; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v5 = *(_QWORD *)this;
  rclsid = 0LL;
  result = (*(__int64 (__fastcall **)(CDelegateFolderBaseNoUI *, IID *, struct IPropertyBag *))(v5 + 48))(
             this,
             &rclsid,
             a2);
  if ( result >= 0 )
    return CoCreateInstance(&rclsid, 0LL, 3u, a3, a4);
  return result;
}

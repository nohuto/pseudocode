/*
 * XREFs of ?Initialize@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@MEAA_NXZ @ 0x14000A7F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x14000A8F0 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14000ABB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::Initialize(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *this)
{
  char v2; // r14
  int v3; // eax
  LPVOID v4; // rsi
  char v5; // bl
  void *v6; // rcx
  __int128 v8; // [rsp+20h] [rbp-59h]
  _BYTE v9[8]; // [rsp+30h] [rbp-49h] BYREF
  void **v10; // [rsp+38h] [rbp-41h] BYREF
  __int128 v11; // [rsp+40h] [rbp-39h]
  void ***v12; // [rsp+A0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  LPVOID pv; // [rsp+E0h] [rbp+67h] BYREF
  const wchar_t *v15; // [rsp+E8h] [rbp+6Fh] BYREF
  const wchar_t *v16; // [rsp+F0h] [rbp+77h] BYREF

  pv = 0LL;
  v16 = L"AssignedAccessConfiguration";
  v15 = L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration";
  v2 = 0;
  *(_QWORD *)&v8 = &v15;
  *((_QWORD *)&v8 + 1) = &v16;
  v10 = &wistd::__function::__func<_lambda_6166c63e326ec22a386edc375e0b06c9_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v12 = &v10;
  v11 = v8;
  v3 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         &pv,
         v9);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\inc\\persistentlocationhelper.h",
      (const char *)(unsigned int)v3,
      (int)&v15);
    if ( pv )
      CoTaskMemFree(pv);
    return 0;
  }
  v4 = pv;
  v5 = 1;
  if ( pv )
  {
    v6 = (void *)*((_QWORD *)this + 1);
    if ( v6 )
      CoTaskMemFree(v6);
    *((_QWORD *)this + 1) = v4;
    *((_QWORD *)this + 3) = -1LL;
    v2 = 1;
    *((_QWORD *)this + 2) = -1LL;
  }
  if ( !v2 )
    return 0;
  return v5;
}

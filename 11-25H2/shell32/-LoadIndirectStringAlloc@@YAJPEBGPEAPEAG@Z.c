/*
 * XREFs of ?LoadIndirectStringAlloc@@YAJPEBGPEAPEAG@Z @ 0x1800C28D0
 * Callers:
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1800C3140 (-Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     _lambda_7f8e4c96f49fe1028a30521d7b0a8e5c_::operator() @ 0x180367D44 (_lambda_7f8e4c96f49fe1028a30521d7b0a8e5c_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x1800C29E0 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 */

__int64 __fastcall LoadIndirectStringAlloc(const unsigned __int16 *a1, LPVOID *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  LPVOID pv; // [rsp+20h] [rbp-88h] BYREF
  __int64 v7; // [rsp+28h] [rbp-80h] BYREF
  _QWORD v8[15]; // [rsp+30h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  const unsigned __int16 *v10; // [rsp+B0h] [rbp+8h] BYREF

  v10 = a1;
  *a2 = 0LL;
  pv = 0LL;
  v8[0] = &wistd::__function::__func<_lambda_53220f68d0072b904e208074ca1c40b7_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v8[1] = &v10;
  v8[13] = v8;
  v3 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         &pv,
         &v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    *a2 = pv;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20,
      (int)"shell\\inc\\FileExplorerUtils.h",
      (const char *)(unsigned int)v3);
    if ( pv )
      CoTaskMemFree(pv);
    return v4;
  }
}

/*
 * XREFs of ?put@?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 * Callers:
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@VCSerialWorkQueue@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

__int64 __fastcall wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::put(
        PROPVARIANT *a1)
{
  std::_Ref_count_base *QuadPart; // rcx
  _DWORD *v4; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v5; // [rsp+28h] [rbp-10h]
  _DWORD *v6; // [rsp+40h] [rbp+8h]

  *(_QWORD *)&a1->vt = 0LL;
  QuadPart = (std::_Ref_count_base *)a1->hVal.QuadPart;
  a1->hVal.QuadPart = 0LL;
  if ( QuadPart )
  {
    std::_Ref_count_base::_Decref(QuadPart);
  }
  if ( !*(_QWORD *)&a1->vt )
  {
    v6 = operator new(24LL);
    *(_OWORD *)v6 = 0LL;
    v6[2] = 1;
    v6[3] = 1;
    *(_QWORD *)v6 = &std::_Ref_count_obj2<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::`vftable';
    *((_QWORD *)v6 + 2) = 0LL;
    v4 = v6 + 4;
    v5 = (std::_Ref_count_base *)v6;
    std::shared_ptr<CSerialWorkQueue>::operator=(a1, (__int64 *)&v4);
    if ( v5 )
    {
      std::_Ref_count_base::_Decref(v5);
    }
  }
  return *(_QWORD *)&a1->vt;
}

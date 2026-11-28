/*
 * XREFs of ?logf@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAAXPEBDZZ @ 0x18014B24C
 * Callers:
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800FAD00 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800FB8E4 (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800FC348 (-ensure_data@-$tip_test@V-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@AEBAAE.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800FC3B0 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?push_back@?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@QEAA_N$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18014B40C (-push_back@-$vector_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$.c)
 *     memcpy_s_1 @ 0x1801EDF78 (memcpy_s_1.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _vsnprintf @ 0x180237A30 (_vsnprintf.c)
 */

void tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::logf(
        _QWORD *a1,
        const char *a2,
        ...)
{
  __int64 v3; // rbx
  rsize_t v4; // rdi
  _BYTE *v5; // rax
  _BYTE *v6; // rsi
  char v7; // di
  LPVOID pv[2]; // [rsp+20h] [rbp-848h] BYREF
  char Buffer[2048]; // [rsp+30h] [rbp-838h] BYREF
  va_list va; // [rsp+880h] [rbp+18h] BYREF

  va_start(va, a2);
  pv[0] = 0LL;
  if ( (unsigned int)vsnprintf(Buffer, 0x7FFuLL, a2, va) > 0x7FE )
    Buffer[2047] = 0;
  v3 = *tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::ensure_data(a1);
  if ( tip2::details::shared_data<0,0,1>::begin_update(v3 + 8) )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( Buffer[v4] );
    v5 = CoTaskMemAlloc(v4 + 1);
    v6 = v5;
    if ( v5 )
    {
      memcpy_s_1(v5, v4 + 1, Buffer, v4);
      v6[v4] = 0;
    }
    pv[0] = v6;
    v7 = tip2::vector_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>::push_back(
           v3 + 104,
           pv);
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    if ( !v7 )
      *(_DWORD *)(v3 + 72) |= 0x100000u;
  }
  tip2::details::shared_data<0,0,0>::end_update(v3 + 8);
}

/*
 * XREFs of _Microsoft::Diagnostics::DualPropertyFilterDef::IsSatisfied_::_2_::_lambda_1_::operator() @ 0x180101FA0
 * Callers:
 *     ?IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x180100970 (-IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U-$.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::DualPropertyFilterDef::IsSatisfied_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::DualPropertyFilterDef::IsSatisfied_::_2_::_lambda_1___ @ 0x180101F80 (wil--details--lambda_call__Microsoft--Diagnostics--DualPropertyFilterDef--IsSatisfied_--_2_--_la.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_UNKNOWN **__fastcall Microsoft::Diagnostics::DualPropertyFilterDef::IsSatisfied_::_2_::_lambda_1_::operator()(
        _QWORD *a1)
{
  _UNKNOWN **result; // rax
  const WCHAR *v3; // rdi
  const WCHAR *v4; // rbx
  __int64 v5; // rax
  int *v6; // rcx
  int v7; // edx
  _DWORD *v8; // rcx
  __int64 v9; // rax
  const WCHAR *v10; // r8
  __int64 v11; // rdx
  unsigned __int16 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r10
  __int64 v15; // rdx
  int v16; // edx
  __int64 v17; // rax
  int v18; // eax
  int v19; // ecx
  __int64 v20; // rcx
  int v21; // [rsp+38h] [rbp-D0h] BYREF
  int v22; // [rsp+3Ch] [rbp-CCh] BYREF
  _DWORD v23[2]; // [rsp+40h] [rbp-C8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v25[4]; // [rsp+58h] [rbp-B0h] BYREF
  void *UserData; // [rsp+78h] [rbp-90h] BYREF
  int v27; // [rsp+80h] [rbp-88h]
  int v28; // [rsp+84h] [rbp-84h]
  void *v29; // [rsp+88h] [rbp-80h]
  int v30; // [rsp+90h] [rbp-78h]
  int v31; // [rsp+94h] [rbp-74h]
  _DWORD *v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h]
  __int64 v34; // [rsp+A8h] [rbp-60h]
  _DWORD v35[2]; // [rsp+B0h] [rbp-58h] BYREF
  _DWORD *v36; // [rsp+B8h] [rbp-50h]
  __int64 v37; // [rsp+C0h] [rbp-48h]
  int *v38; // [rsp+C8h] [rbp-40h]
  __int64 v39; // [rsp+D0h] [rbp-38h]
  int *v40; // [rsp+D8h] [rbp-30h]
  __int64 v41; // [rsp+E0h] [rbp-28h]
  const WCHAR *v42; // [rsp+E8h] [rbp-20h]
  int v43; // [rsp+F0h] [rbp-18h]
  int v44; // [rsp+F4h] [rbp-14h]
  const WCHAR *v45; // [rsp+F8h] [rbp-10h]
  int v46; // [rsp+100h] [rbp-8h]
  int v47; // [rsp+104h] [rbp-4h]
  const WCHAR *v48; // [rsp+108h] [rbp+0h]
  int v49; // [rsp+110h] [rbp+8h]
  int v50; // [rsp+114h] [rbp+Ch]
  _UNKNOWN *retaddr; // [rsp+140h] [rbp+38h] BYREF

  result = &retaddr;
  if ( (unsigned int)dword_180466348 > 5 && (qword_180466358 & 0x400000002LL) != 0 )
  {
    result = (_UNKNOWN **)(qword_180466360 & 0x400000002LL);
    if ( (qword_180466360 & 0x400000002LL) == qword_180466360 )
    {
      v3 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1[5]);
      v4 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1[4]);
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a1 + 72LL))(*a1, v25);
      std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5);
      v6 = (int *)a1[3];
      v21 = 0;
      v7 = *v6;
      v8 = (_DWORD *)a1[2];
      v22 = v7;
      v23[0] = *v8;
      v9 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1[1] + 24LL);
      v12 = 2 * *(_WORD *)(v11 + 40);
      v13 = -1LL;
      v14 = v9;
      if ( v3 )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( v3[v15] );
        v16 = 2 * v15 + 2;
      }
      else
      {
        v3 = &LocaleName;
        v16 = 2;
      }
      v48 = v3;
      v49 = v16;
      v50 = 0;
      if ( v4 )
      {
        v17 = -1LL;
        do
          ++v17;
        while ( v4[v17] );
        v18 = 2 * v17 + 2;
      }
      else
      {
        v4 = &LocaleName;
        v18 = 2;
      }
      v45 = v4;
      v46 = v18;
      v47 = 0;
      if ( v10 )
      {
        do
          ++v13;
        while ( v10[v13] );
        v19 = 2 * v13 + 2;
      }
      else
      {
        v10 = &LocaleName;
        v19 = 2;
      }
      v43 = v19;
      v40 = &v21;
      v42 = v10;
      v38 = &v22;
      v44 = 0;
      v36 = v23;
      v41 = 4LL;
      v32 = v35;
      v35[0] = v12;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = off_180466350;
      v39 = 4LL;
      v37 = 4LL;
      v33 = 2LL;
      v34 = v14;
      v35[1] = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0x400000002LL;
      v27 = *(unsigned __int16 *)off_180466350;
      v29 = &unk_180407A63;
      v28 = 2;
      v30 = 122;
      v31 = 1;
      v23[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)&UserData);
      result = (_UNKNOWN **)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v25);
      if ( (_BYTE)result )
        return (_UNKNOWN **)std::wstring::_Deallocate_for_capacity(v20, v25[0], v25[3]);
    }
  }
  return result;
}

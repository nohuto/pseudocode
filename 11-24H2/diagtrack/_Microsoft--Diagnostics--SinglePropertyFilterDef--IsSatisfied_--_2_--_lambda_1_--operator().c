/*
 * XREFs of _Microsoft::Diagnostics::SinglePropertyFilterDef::IsSatisfied_::_2_::_lambda_1_::operator() @ 0x1800A19C0
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::SinglePropertyFilterDef::IsSatisfied_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::SinglePropertyFilterDef::IsSatisfied_::_2_::_lambda_1___ @ 0x1800A0ABC (wil--details--lambda_call__Microsoft--Diagnostics--SinglePropertyFilterDef--IsSatisfied_--_2_--_.c)
 *     ?IsSatisfied@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x1800A0AE0 (-IsSatisfied@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::IsSatisfied_::_2_::_lambda_1_::operator()(_QWORD *a1)
{
  const WCHAR *v2; // rbx
  __int64 v3; // rax
  int *v4; // rcx
  _DWORD *v5; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rdx
  const WCHAR *v8; // r8
  __int16 v9; // r9
  unsigned __int16 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // ecx
  int v14; // eax
  __int64 v15; // rcx
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+34h] [rbp-CCh] BYREF
  _DWORD v18[2]; // [rsp+38h] [rbp-C8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v20[4]; // [rsp+50h] [rbp-B0h] BYREF
  void *UserData; // [rsp+70h] [rbp-90h] BYREF
  int v22; // [rsp+78h] [rbp-88h]
  int v23; // [rsp+7Ch] [rbp-84h]
  void *v24; // [rsp+80h] [rbp-80h]
  int v25; // [rsp+88h] [rbp-78h]
  int v26; // [rsp+8Ch] [rbp-74h]
  _DWORD *v27; // [rsp+90h] [rbp-70h]
  __int64 v28; // [rsp+98h] [rbp-68h]
  _QWORD *v29; // [rsp+A0h] [rbp-60h]
  _DWORD v30[2]; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD *v31; // [rsp+B0h] [rbp-50h]
  __int64 v32; // [rsp+B8h] [rbp-48h]
  int *v33; // [rsp+C0h] [rbp-40h]
  __int64 v34; // [rsp+C8h] [rbp-38h]
  int *v35; // [rsp+D0h] [rbp-30h]
  __int64 v36; // [rsp+D8h] [rbp-28h]
  const WCHAR *v37; // [rsp+E0h] [rbp-20h]
  int v38; // [rsp+E8h] [rbp-18h]
  int v39; // [rsp+ECh] [rbp-14h]
  const WCHAR *v40; // [rsp+F0h] [rbp-10h]
  int v41; // [rsp+F8h] [rbp-8h]
  int v42; // [rsp+FCh] [rbp-4h]

  if ( (unsigned int)dword_180466348 > 5
    && (qword_180466358 & 0x400000002LL) != 0
    && (qword_180466360 & 0x400000002LL) == qword_180466360 )
  {
    v2 = (const WCHAR *)a1[4];
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v2) )
      v2 = *(const WCHAR **)v2;
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a1 + 72LL))(*a1, v20);
    std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v3);
    v4 = (int *)a1[3];
    v5 = (_DWORD *)a1[2];
    v16 = 0;
    v17 = *v4;
    v6 = a1[1];
    v18[0] = *v5;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v6 + 24) )
      v7 = (_QWORD *)*v7;
    v10 = 2 * v9;
    v11 = -1LL;
    if ( v2 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( v2[v12] );
      v13 = 2 * v12 + 2;
    }
    else
    {
      v2 = &LocaleName;
      v13 = 2;
    }
    v40 = v2;
    v41 = v13;
    v42 = 0;
    if ( v8 )
    {
      do
        ++v11;
      while ( v8[v11] );
      v14 = 2 * v11 + 2;
    }
    else
    {
      v8 = &LocaleName;
      v14 = 2;
    }
    v38 = v14;
    v37 = v8;
    v35 = &v16;
    v29 = v7;
    v33 = &v17;
    v39 = 0;
    v31 = v18;
    v27 = v30;
    v30[0] = v10;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_180466350;
    v36 = 4LL;
    v34 = 4LL;
    v32 = 4LL;
    v28 = 2LL;
    v30[1] = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x400000002LL;
    v22 = *(unsigned __int16 *)off_180466350;
    v24 = &unk_180407AE9;
    v23 = 2;
    v25 = 107;
    v26 = 1;
    v18[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 9u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v20) )
      std::wstring::_Deallocate_for_capacity(v15, v20[0], v20[3]);
  }
}

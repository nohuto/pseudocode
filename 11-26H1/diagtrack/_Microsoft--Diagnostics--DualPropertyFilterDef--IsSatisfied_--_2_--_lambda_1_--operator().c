/*
 * XREFs of _Microsoft::Diagnostics::DualPropertyFilterDef::IsSatisfied_::_2_::_lambda_1_::operator() @ 0x1800F8524
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::DualPropertyFilterDef::IsSatisfied_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::DualPropertyFilterDef::IsSatisfied_::_2_::_lambda_1___ @ 0x1800F70F4 (wil--details--lambda_call__Microsoft--Diagnostics--DualPropertyFilterDef--IsSatisfied_--_2_--_la.c)
 *     ?IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x1800F7120 (-IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U-$.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::IsSatisfied_::_2_::_lambda_1_::operator()(_QWORD *a1)
{
  const wchar_t *v2; // rbx
  const wchar_t *v3; // rdi
  __int64 v4; // rax
  const wchar_t *v5; // r8
  _QWORD *v6; // rax
  int *v7; // rcx
  int v8; // edx
  _DWORD *v9; // rcx
  _QWORD *v10; // rdx
  unsigned __int16 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // ecx
  __int64 v15; // rcx
  int v16; // ecx
  int v17; // eax
  int v18; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+34h] [rbp-CCh] BYREF
  _DWORD v20[2]; // [rsp+38h] [rbp-C8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v22[32]; // [rsp+50h] [rbp-B0h] BYREF
  void *UserData; // [rsp+70h] [rbp-90h] BYREF
  int v24; // [rsp+78h] [rbp-88h]
  int v25; // [rsp+7Ch] [rbp-84h]
  void *v26; // [rsp+80h] [rbp-80h]
  int v27; // [rsp+88h] [rbp-78h]
  int v28; // [rsp+8Ch] [rbp-74h]
  _DWORD *v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h]
  _QWORD *v31; // [rsp+A0h] [rbp-60h]
  _DWORD v32[2]; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD *v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  int *v35; // [rsp+C0h] [rbp-40h]
  __int64 v36; // [rsp+C8h] [rbp-38h]
  int *v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  const wchar_t *v39; // [rsp+E0h] [rbp-20h]
  int v40; // [rsp+E8h] [rbp-18h]
  int v41; // [rsp+ECh] [rbp-14h]
  const wchar_t *v42; // [rsp+F0h] [rbp-10h]
  int v43; // [rsp+F8h] [rbp-8h]
  int v44; // [rsp+FCh] [rbp-4h]
  const wchar_t *v45; // [rsp+100h] [rbp+0h]
  int v46; // [rsp+108h] [rbp+8h]
  int v47; // [rsp+10Ch] [rbp+Ch]

  if ( (unsigned int)dword_1804793B8 > 5
    && (qword_1804793C8 & 0x400000002LL) != 0
    && (qword_1804793D0 & 0x400000002LL) == qword_1804793D0 )
  {
    v2 = (const wchar_t *)a1[5];
    if ( *((_QWORD *)v2 + 3) > 7uLL )
      v2 = *(const wchar_t **)v2;
    v3 = (const wchar_t *)a1[4];
    if ( *((_QWORD *)v3 + 3) > 7uLL )
      v3 = *(const wchar_t **)v3;
    v4 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a1 + 72LL))(*a1, v22);
    v5 = (const wchar_t *)v4;
    if ( *(_QWORD *)(v4 + 24) > 7uLL )
      v5 = *(const wchar_t **)v4;
    v6 = (_QWORD *)a1[1];
    v7 = (int *)a1[3];
    v18 = 0;
    v8 = *v7;
    v9 = (_DWORD *)a1[2];
    v19 = v8;
    v20[0] = *v9;
    v10 = v6 + 3;
    if ( v6[6] > 7uLL )
      v10 = (_QWORD *)*v10;
    v11 = 2 * v6[5];
    v12 = -1LL;
    if ( v2 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( v2[v13] );
      v14 = 2 * v13 + 2;
    }
    else
    {
      v2 = &Src;
      v14 = 2;
    }
    v45 = v2;
    v46 = v14;
    v47 = 0;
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
      v3 = &Src;
      v16 = 2;
    }
    v42 = v3;
    v43 = v16;
    v44 = 0;
    if ( v5 )
    {
      do
        ++v12;
      while ( v5[v12] );
      v17 = 2 * v12 + 2;
    }
    else
    {
      v5 = &Src;
      v17 = 2;
    }
    v40 = v17;
    v39 = v5;
    v37 = &v18;
    v31 = v10;
    v35 = &v19;
    v41 = 0;
    v33 = v20;
    v29 = v32;
    v32[0] = v11;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1804793C0;
    v38 = 4LL;
    v36 = 4LL;
    v34 = 4LL;
    v30 = 2LL;
    v32[1] = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x400000002LL;
    v24 = *(unsigned __int16 *)off_1804793C0;
    v26 = &unk_1804198ED;
    v25 = 2;
    v27 = 122;
    v28 = 1;
    v20[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1804793D8, &EventDescriptor, 0LL, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)&UserData);
    std::wstring::_Tidy_deallocate((__int64)v22);
  }
}

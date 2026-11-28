/*
 * XREFs of _Microsoft::Diagnostics::SinglePropertyFilterDef::IsSatisfied_::_2_::_lambda_1_::operator() @ 0x1800BF008
 * Callers:
 *     ?IsSatisfied@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x1800BE2B0 (-IsSatisfied@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::SinglePropertyFilterDef::IsSatisfied_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::SinglePropertyFilterDef::IsSatisfied_::_2_::_lambda_1___ @ 0x180166FF0 (wil--details--lambda_call__Microsoft--Diagnostics--SinglePropertyFilterDef--IsSatisfied_--_2_--_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_UNKNOWN **__fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::IsSatisfied_::_2_::_lambda_1_::operator()(
        _QWORD *a1)
{
  _UNKNOWN **result; // rax
  const wchar_t *v3; // rbx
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
  int v15; // eax
  int v16; // [rsp+38h] [rbp-D0h] BYREF
  int v17; // [rsp+3Ch] [rbp-CCh] BYREF
  _DWORD v18[2]; // [rsp+40h] [rbp-C8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v20[32]; // [rsp+58h] [rbp-B0h] BYREF
  void *UserData; // [rsp+78h] [rbp-90h] BYREF
  int v22; // [rsp+80h] [rbp-88h]
  int v23; // [rsp+84h] [rbp-84h]
  void *v24; // [rsp+88h] [rbp-80h]
  int v25; // [rsp+90h] [rbp-78h]
  int v26; // [rsp+94h] [rbp-74h]
  _DWORD *v27; // [rsp+98h] [rbp-70h]
  __int64 v28; // [rsp+A0h] [rbp-68h]
  _QWORD *v29; // [rsp+A8h] [rbp-60h]
  _DWORD v30[2]; // [rsp+B0h] [rbp-58h] BYREF
  _DWORD *v31; // [rsp+B8h] [rbp-50h]
  __int64 v32; // [rsp+C0h] [rbp-48h]
  int *v33; // [rsp+C8h] [rbp-40h]
  __int64 v34; // [rsp+D0h] [rbp-38h]
  int *v35; // [rsp+D8h] [rbp-30h]
  __int64 v36; // [rsp+E0h] [rbp-28h]
  const wchar_t *v37; // [rsp+E8h] [rbp-20h]
  int v38; // [rsp+F0h] [rbp-18h]
  int v39; // [rsp+F4h] [rbp-14h]
  const wchar_t *v40; // [rsp+F8h] [rbp-10h]
  int v41; // [rsp+100h] [rbp-8h]
  int v42; // [rsp+104h] [rbp-4h]
  _UNKNOWN *retaddr; // [rsp+120h] [rbp+18h] BYREF

  result = &retaddr;
  if ( (unsigned int)dword_1804793B8 > 5 && (qword_1804793C8 & 0x400000002LL) != 0 )
  {
    result = (_UNKNOWN **)(qword_1804793D0 & 0x400000002LL);
    if ( (qword_1804793D0 & 0x400000002LL) == qword_1804793D0 )
    {
      v3 = (const wchar_t *)a1[4];
      if ( *((_QWORD *)v3 + 3) > 7uLL )
        v3 = *(const wchar_t **)v3;
      v4 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a1 + 72LL))(*a1, v20);
      v5 = (const wchar_t *)v4;
      if ( *(_QWORD *)(v4 + 24) > 7uLL )
        v5 = *(const wchar_t **)v4;
      v6 = (_QWORD *)a1[1];
      v7 = (int *)a1[3];
      v16 = 0;
      v8 = *v7;
      v9 = (_DWORD *)a1[2];
      v17 = v8;
      v18[0] = *v9;
      v10 = v6 + 3;
      if ( v6[6] > 7uLL )
        v10 = (_QWORD *)*v10;
      v11 = 2 * v6[5];
      v12 = -1LL;
      if ( v3 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( v3[v13] );
        v14 = 2 * v13 + 2;
      }
      else
      {
        v3 = &Src;
        v14 = 2;
      }
      v40 = v3;
      v41 = v14;
      v42 = 0;
      if ( v5 )
      {
        do
          ++v12;
        while ( v5[v12] );
        v15 = 2 * v12 + 2;
      }
      else
      {
        v5 = &Src;
        v15 = 2;
      }
      v38 = v15;
      v37 = v5;
      v35 = &v16;
      v29 = v10;
      v33 = &v17;
      v39 = 0;
      v31 = v18;
      v27 = v30;
      v30[0] = v11;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = off_1804793C0;
      v36 = 4LL;
      v34 = 4LL;
      v32 = 4LL;
      v28 = 2LL;
      v30[1] = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0x400000002LL;
      v22 = *(unsigned __int16 *)off_1804793C0;
      v24 = &unk_180419C03;
      v23 = 2;
      v25 = 107;
      v26 = 1;
      v18[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(qword_1804793D8, &EventDescriptor, 0LL, 0LL, 9u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      return (_UNKNOWN **)std::wstring::_Tidy_deallocate((__int64)v20);
    }
  }
  return result;
}

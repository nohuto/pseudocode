/*
 * XREFs of ?IsTriggerApplicable@ForwarderMap@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x180071C90
 * Callers:
 *     ?ApplyAutoActionIfApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEAVETWTriggerInst@23@@Z @ 0x180167434 (-ApplyAutoActionIfApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEAVETWTriggerI.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180071A10 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall Microsoft::Diagnostics::ForwarderMap::IsTriggerApplicable(
        __int64 **this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 *v6; // r14
  __int64 v7; // rdi
  __int64 *v8; // rbx
  const wchar_t *v9; // rcx
  unsigned __int64 v10; // rsi
  const wchar_t *v11; // rdx
  unsigned __int64 v12; // rbp
  size_t v13; // r8
  int v14; // eax
  char v15; // cl
  __int64 *v16; // rax
  __int64 *v17; // rax
  const wchar_t *v18; // rdx
  size_t v19; // rsi
  size_t v20; // rbx
  size_t v21; // r8
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rbx
  std::_Ref_count_base *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  _BYTE v29[32]; // [rsp+38h] [rbp-50h] BYREF

  v4 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
  v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 80LL))(v4, v29);
  v6 = *this;
  v7 = v5;
  v8 = (__int64 *)(*this)[1];
  if ( !*((_BYTE *)v8 + 25) )
  {
    while ( 1 )
    {
      v9 = (const wchar_t *)(v8 + 4);
      v10 = *(_QWORD *)(v7 + 16);
      v11 = (const wchar_t *)v7;
      if ( *(_QWORD *)(v7 + 24) > 7uLL )
        v11 = *(const wchar_t **)v7;
      v12 = v8[6];
      if ( (unsigned __int64)v8[7] > 7 )
        v9 = *(const wchar_t **)v9;
      v13 = *(_QWORD *)(v7 + 16);
      if ( v10 >= v12 )
        v13 = v8[6];
      v14 = std::_WChar_traits<wchar_t>::compare(v9, v11, v13);
      if ( v14 )
      {
        if ( v14 < 0 )
          goto LABEL_36;
      }
      else if ( v12 < v10 )
      {
LABEL_36:
        v15 = 1;
        goto LABEL_11;
      }
      v15 = 0;
      v6 = v8;
LABEL_11:
      v16 = v8 + 2;
      if ( !v15 )
        v16 = v8;
      v8 = (__int64 *)*v16;
      if ( *(_BYTE *)(*v16 + 25) )
      {
        v17 = *this;
        goto LABEL_15;
      }
    }
  }
  v17 = *this;
LABEL_15:
  if ( *((_BYTE *)v6 + 25) )
    goto LABEL_25;
  v18 = (const wchar_t *)(v6 + 4);
  v19 = v6[6];
  if ( (unsigned __int64)v6[7] > 7 )
    v18 = *(const wchar_t **)v18;
  v20 = *(_QWORD *)(v7 + 16);
  if ( *(_QWORD *)(v7 + 24) > 7uLL )
    v7 = *(_QWORD *)v7;
  v21 = v6[6];
  if ( v19 >= v20 )
    v21 = v20;
  v22 = std::_WChar_traits<wchar_t>::compare((const wchar_t *)v7, v18, v21);
  if ( !v22 )
  {
    if ( v20 >= v19 )
      goto LABEL_26;
    goto LABEL_24;
  }
  if ( v22 < 0 )
  {
LABEL_24:
    v17 = *this;
LABEL_25:
    v6 = v17;
  }
LABEL_26:
  std::wstring::_Tidy_deallocate(v29);
  if ( v6 == *this )
    return 0;
  v23 = v6[9];
  v24 = v6[8];
  if ( v23 )
    _InterlockedIncrement((volatile signed __int32 *)(v23 + 8));
  v25 = (std::_Ref_count_base *)v6[9];
  if ( v25 )
    std::_Ref_count_base::_Decref(v25);
  v26 = *(_QWORD *)(v24 + 64);
  if ( !v26 )
    return *((_BYTE *)a2 + 1016) <= *(_BYTE *)(v24 + 80);
  v27 = *((_QWORD *)a2 + 126);
  return (v27 & v26) != 0
      && (v27 & *(_QWORD *)(v24 + 72)) == *(_QWORD *)(v24 + 72)
      && *((_BYTE *)a2 + 1016) <= *(_BYTE *)(v24 + 80);
}

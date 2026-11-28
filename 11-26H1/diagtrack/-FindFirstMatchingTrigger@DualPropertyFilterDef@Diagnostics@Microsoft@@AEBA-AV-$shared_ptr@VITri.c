/*
 * XREFs of ?FindFirstMatchingTrigger@DualPropertyFilterDef@Diagnostics@Microsoft@@AEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x1800F832C
 * Callers:
 *     ?IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x1800F7120 (-IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U-$.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180071A10 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::DualPropertyFilterDef::FindFirstMatchingTrigger(
        __int64 a1,
        _QWORD *a2,
        __int64 **a3,
        __int128 *a4,
        char a5)
{
  __int64 *v5; // rsi
  __int64 *v10; // rdi
  const wchar_t *v11; // rcx
  unsigned __int64 v12; // rbp
  size_t v13; // r8
  int v14; // eax
  const wchar_t *v15; // rdx
  size_t v16; // rdi
  size_t v17; // rbp
  size_t v18; // r8
  int v19; // eax
  __int64 *v20; // rsi
  _BYTE *v21; // rcx
  __int64 v22; // rax
  char *v24; // rdi
  char *v25; // rbp
  __int64 v26; // rsi
  char v27; // dl
  __int64 v28; // rax
  volatile signed __int32 *v29; // rcx
  __int128 S2; // [rsp+20h] [rbp-38h]

  v5 = *a3;
  v10 = (__int64 *)(*a3)[1];
  if ( !*((_BYTE *)v10 + 25) )
  {
    S2 = *a4;
    do
    {
      v11 = (const wchar_t *)(v10 + 4);
      if ( (unsigned __int64)v10[7] > 7 )
        v11 = *(const wchar_t **)v11;
      v12 = v10[6];
      v13 = *((_QWORD *)&S2 + 1);
      if ( *((_QWORD *)&S2 + 1) >= v12 )
        v13 = v10[6];
      v14 = std::_WChar_traits<wchar_t>::compare(v11, (const wchar_t *)S2, v13);
      if ( v14 )
      {
        if ( v14 < 0 )
          goto LABEL_25;
      }
      else if ( v12 < *((_QWORD *)&S2 + 1) )
      {
LABEL_25:
        v10 += 2;
        goto LABEL_10;
      }
      v5 = v10;
LABEL_10:
      v10 = (__int64 *)*v10;
    }
    while ( !*((_BYTE *)v10 + 25) );
  }
  if ( *((_BYTE *)v5 + 25) )
    goto LABEL_27;
  v15 = (const wchar_t *)(v5 + 4);
  if ( (unsigned __int64)v5[7] > 7 )
    v15 = (const wchar_t *)v5[4];
  v16 = v5[6];
  v17 = *((_QWORD *)a4 + 1);
  v18 = v16;
  if ( v16 >= v17 )
    v18 = *((_QWORD *)a4 + 1);
  v19 = std::_WChar_traits<wchar_t>::compare(*(const wchar_t **)a4, v15, v18);
  if ( v19 )
  {
    if ( v19 < 0 )
    {
LABEL_27:
      *a2 = 0LL;
      a2[1] = 0LL;
      return a2;
    }
  }
  else if ( v17 < v16 )
  {
    goto LABEL_27;
  }
  if ( v5 == *a3 )
    goto LABEL_27;
  v20 = v5 + 8;
  if ( *(_BYTE *)(a1 + 57) != *(_BYTE *)(a1 + 201)
    || (v21 = (_BYTE *)*v20, !(0xAAAAAAAAAAAAAAABuLL * ((v20[1] - *v20) >> 3))) )
  {
    v24 = (char *)*v20;
    v25 = (char *)v20[1];
    v26 = *v20 + 16;
    while ( v24 != v25 )
    {
      v27 = *v24;
      if ( *(_QWORD *)v26 )
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v26 + 8LL));
      v28 = *(_QWORD *)(v26 - 8);
      v29 = *(volatile signed __int32 **)v26;
      if ( v27 == a5 )
      {
        *a2 = 0LL;
        a2[1] = 0LL;
        if ( v29 )
          _InterlockedIncrement(v29 + 2);
        *a2 = v28;
        a2[1] = v29;
        if ( v29 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v29);
        return a2;
      }
      if ( v29 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v29);
      v24 += 24;
      v26 += 24LL;
    }
    goto LABEL_27;
  }
  v22 = *((_QWORD *)v21 + 2);
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( v22 )
    _InterlockedIncrement((volatile signed __int32 *)(v22 + 8));
  *a2 = *((_QWORD *)v21 + 1);
  a2[1] = *((_QWORD *)v21 + 2);
  return a2;
}

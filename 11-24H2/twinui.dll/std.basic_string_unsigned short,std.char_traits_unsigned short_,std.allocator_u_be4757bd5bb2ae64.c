/*
 * XREFs of ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 * Callers:
 *     ??$get_runtime_activation_factory_impl@$00@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??$SerializeString@Vinput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVinput_archive@tson@@PEBDAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@Z
 */

void __fastcall std::wstring::resize(void **a1, unsigned __int64 a2)
{
  unsigned __int64 *v2; // r8
  _WORD *v3; // r10
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rcx
  bool v6; // cc
  _WORD *v7; // rdi

  v2 = (unsigned __int64 *)(a1 + 2);
  v3 = a1;
  v4 = (unsigned __int64)a1[2];
  if ( a2 <= v4 )
  {
    if ( (unsigned __int64)a1[3] > 7 )
    {
      v3 = *a1;
    }
    *v2 = a2;
LABEL_11:
    v3[a2] = 0;
    return;
  }
  v5 = a2 - v4;
  if ( a2 - v4 <= *((_QWORD *)v3 + 3) - v4 )
  {
    v6 = *((_QWORD *)v3 + 3) <= 7uLL;
    *v2 = a2;
    if ( !v6 )
    {
      v3 = *(_WORD **)v3;
    }
    v7 = &v3[v4];
    if ( v5 )
    {
      while ( v5 )
      {
        *v7++ = 0;
        --v5;
      }
    }
    goto LABEL_11;
  }
  std::wstring::_Reallocate_grow_by<_lambda_b70241e9b5ebaad244db3e52d52cab17_,unsigned __int64,unsigned short>(
    (void **)v3,
    a2 - v4,
    0LL,
    a2 - v4);
}

/*
 * XREFs of ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@2@PEAU32@QEAU32@@Z
 * Callers:
 *     ?clear@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@$0A@@std@@@std@@QEAAXXZ
 * Callees:
 *     ?_Bump_erased@_Range_eraser@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@$0A@@std@@@std@@QEAAXXZ
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<std::wstring,wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>>,0>>::_Unchecked_erase(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v6; // r13
  _QWORD *v7; // r12
  __int64 v9; // r14
  const unsigned __int8 *v10; // rdx
  bool v11; // cc
  __int64 v12; // r8
  __int64 appended; // rax
  _QWORD *i; // r11
  __int64 v15; // r15
  _QWORD *v16; // rax
  bool v17; // bl
  __int64 v18; // rcx
  const unsigned __int8 *v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rsi
  _QWORD *v22; // r13
  bool v23; // bl
  _QWORD *v24; // rax
  _QWORD *v26; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v27; // [rsp+28h] [rbp-18h]
  _QWORD *v28; // [rsp+30h] [rbp-10h]
  _QWORD *v30; // [rsp+88h] [rbp+48h]
  _QWORD *v31; // [rsp+90h] [rbp+50h]

  if ( a2 != a3 )
  {
    v6 = (_QWORD *)a2[1];
    v7 = (_QWORD *)a1[1];
    v9 = a1[3];
    v28 = a2;
    v10 = (const unsigned __int8 *)(a2 + 2);
    v26 = a1 + 1;
    v11 = a2[5] <= 7uLL;
    v12 = a2[4];
    v27 = v6;
    if ( !v11 )
    {
      v10 = *(const unsigned __int8 **)v10;
    }
    appended = std::_Fnv1a_append_bytes((__int64)a1, v10, 2 * v12);
    v15 = 2 * (a1[6] & appended);
    v30 = *(_QWORD **)(v9 + 16 * (a1[6] & appended));
    v16 = *(_QWORD **)(v9 + 16 * (a1[6] & appended) + 8);
    v31 = v16;
    while ( 1 )
    {
      v17 = i == v16;
      std::_Hash<std::_Umap_traits<std::wstring,wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>>,0>>::_Range_eraser::_Bump_erased(&v26);
      if ( v17 )
      {
        break;
      }
      i = v28;
      v16 = v31;
      if ( v28 == a3 )
      {
        if ( v30 == a2 )
        {
          *(_QWORD *)(v9 + 8 * v15) = v28;
        }
        goto LABEL_18;
      }
    }
    if ( v30 == a2 )
    {
      *(_QWORD *)(v9 + 8 * v15) = v7;
      v6 = v7;
    }
    *(_QWORD *)(v9 + 8 * v15 + 8) = v6;
    for ( i = v28; i != a3; *(_QWORD *)(v9 + 8 * v21 + 8) = v7 )
    {
      v19 = (const unsigned __int8 *)(i + 2);
      if ( i[5] > 7uLL )
      {
        v19 = *(const unsigned __int8 **)v19;
      }
      v20 = std::_Fnv1a_append_bytes(v18, v19, 2LL * i[4]);
      v21 = 2 * (a1[6] & v20);
      v22 = *(_QWORD **)(v9 + 16 * (a1[6] & v20) + 8);
      while ( 1 )
      {
        v23 = i == v22;
        std::_Hash<std::_Umap_traits<std::wstring,wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>>,0>>::_Range_eraser::_Bump_erased(&v26);
        i = v28;
        if ( v23 )
        {
          break;
        }
        if ( v28 == a3 )
        {
          *(_QWORD *)(v9 + 8 * v21) = v28;
          goto LABEL_18;
        }
      }
      *(_QWORD *)(v9 + 8 * v21) = v7;
    }
LABEL_18:
    v24 = v27;
    *v27 = i;
    i[1] = v24;
  }
  return a3;
}

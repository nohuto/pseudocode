/*
 * XREFs of ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@2@@Z
 * Callers:
 *     ??0AtmosCheck@@QEAA@XZ
 *     ??0CEndpointCharacteristicsCache@@QEAA@XZ
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@Ucase_insensitive_hash@@Ucase_insensitive_equality@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

unsigned __int64 *__fastcall std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>>>>>>>::_Assign_grow(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  __int64 v6; // rcx
  __int64 v7; // r14
  unsigned __int64 *v8; // rax
  char *v9; // rcx
  unsigned __int64 *v10; // rdi
  __int64 v11; // rdx
  const struct std::nothrow_t *v12; // rdx
  unsigned __int64 *result; // rax
  unsigned __int64 v14; // rcx
  char *v15; // r8
  char *v16; // rcx

  v3 = *(_QWORD *)(a1 + 8);
  v6 = v3 - *(_QWORD *)a1;
  if ( v6 >> 3 >= a2 )
  {
    result = 0LL;
    v14 = (unsigned __int64)(v6 + 7) >> 3;
    if ( *(_QWORD *)a1 > v3 )
    {
      v14 = 0LL;
    }
    if ( v14 )
    {
      result = (unsigned __int64 *)a3;
      memset64(*(void **)a1, a3, v14);
    }
  }
  else
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    {
      std::_Throw_bad_array_new_length();
    }
    v7 = a2;
    v8 = (unsigned __int64 *)std::_Allocate<16,std::_Default_allocate_traits,0>(8 * a2);
    v9 = *(char **)a1;
    v10 = v8;
    v11 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
    if ( v11 )
    {
      v12 = (const struct std::nothrow_t *)(8 * v11);
      if ( (unsigned __int64)v12 >= 0x1000 )
      {
        v15 = (char *)*((_QWORD *)v9 - 1);
        v12 = (const struct std::nothrow_t *)((char *)v12 + 39);
        v16 = (char *)(v9 - v15);
        if ( (unsigned __int64)(v16 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v16, v12);
          __debugbreak();
          JUMPOUT(0x180040EEALL);
        }
        v9 = v15;
      }
      operator delete(v9, v12);
    }
    result = &v10[v7];
    *(_QWORD *)a1 = v10;
    *(_QWORD *)(a1 + 8) = &v10[v7];
    *(_QWORD *)(a1 + 16) = &v10[v7];
    while ( v10 != result )
    {
      *v10++ = a3;
    }
  }
  return result;
}

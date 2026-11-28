/*
 * XREFs of ??$_Visit@U?$_Variant_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@?$_Variant_raw_visit1@$00@std@@SAX_K$$QEAU?$_Variant_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@$$QEAV?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@@Z @ 0x1802A050C
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::FilterFunction::CallServiceFunction_::_3_::_lambda_1__void_::_Do_call @ 0x1802A4B40 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--FilterFunction--CallServiceFuncti_ea_1802A4B40.c)
 * Callees:
 *     ?_Reset@?$_Variant_base@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAXXZ @ 0x180043558 (-_Reset@-$_Variant_base@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@s.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Construct_in_place@V?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@U?$integral_constant@_K$0A@@2@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@std@@YAXAEAV?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@0@$$QEAU?$integral_constant@_K$0A@@0@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x180179AC8 (--$_Construct_in_place@V-$_Variant_storage_@$0A@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$_Construct_in_place@V?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@U?$integral_constant@_K$02@2@AEBN@std@@YAXAEAV?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@0@$$QEAU?$integral_constant@_K$02@0@AEBN@Z @ 0x180189784 (--$_Construct_in_place@V-$_Variant_storage_@$0A@V-$basic_string@_WU-$char_traits@_W_ea_180189784.c)
 */

__int64 __fastcall std::_Variant_raw_visit1<1>::_Visit<std::_Variant_assign_visitor<std::wstring,__int64,unsigned __int64,double>,std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double>>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v5; // rcx
  __int64 v6; // rcx
  bool v7; // zf
  __int64 v8; // rcx
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx

  if ( !a1 )
    return std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset(*a2);
  v5 = a1 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 == 1;
      v8 = *a2;
      if ( v7 )
      {
        if ( *(_BYTE *)(v8 + 32) == 2 )
          goto LABEL_6;
        std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset(v8);
        *(_QWORD *)*a2 = *a3;
        result = *a2;
        *(_BYTE *)(*a2 + 32) = 2;
      }
      else
      {
        if ( *(_BYTE *)(v8 + 32) == 3 )
        {
LABEL_6:
          result = *a3;
          *(_QWORD *)v8 = *a3;
          return result;
        }
        std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset(v8);
        result = std::_Construct_in_place<std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double>,std::integral_constant<unsigned __int64,3>,double const &>(
                   (__int64 *)*a2,
                   v10,
                   a3);
        *(_BYTE *)(*a2 + 32) = 3;
      }
    }
    else
    {
      v8 = *a2;
      if ( *(_BYTE *)(*a2 + 32) == 1 )
        goto LABEL_6;
      std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset(v8);
      *(_QWORD *)*a2 = *a3;
      result = *a2;
      *(_BYTE *)(*a2 + 32) = 1;
    }
  }
  else
  {
    v11 = *a2;
    if ( *(_BYTE *)(*a2 + 32) )
    {
      std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset(v11);
      result = std::_Construct_in_place<std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double>,std::integral_constant<unsigned __int64,0>,std::wstring>(
                 *a2,
                 v12,
                 (__int64)a3);
      *(_BYTE *)(*a2 + 32) = 0;
    }
    else
    {
      return std::wstring::operator=(v11, (__int64)a3);
    }
  }
  return result;
}

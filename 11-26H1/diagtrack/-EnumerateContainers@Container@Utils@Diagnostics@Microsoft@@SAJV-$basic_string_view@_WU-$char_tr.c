/*
 * XREFs of ?EnumerateContainers@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@6@@Z @ 0x180357C74
 * Callers:
 *     ?Execute@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180357F30 (-Execute@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800C2464 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ??1?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA@XZ @ 0x1800D0E44 (--1-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA@XZ.c)
 *     ?ParseTelemetryIdString@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@KU?$less@K@std@@V?$allocator@K@2@@6@@Z @ 0x1800D11C4 (-ParseTelemetryIdString@Container@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U_Loop_vals_t@std@@@std@@@std@@YAPEAU_Loop_vals_t@0@PEAU10@_KAEAV?$allocator@U_Loop_vals_t@std@@@0@@Z @ 0x18015ED54 (--$_Uninitialized_value_construct_n@V-$allocator@U_Loop_vals_t@std@@@std@@@std@@YAPEAU_Loop_vals.c)
 *     ??0?$set@KU?$less@K@std@@V?$allocator@K@2@@std@@QEAA@XZ @ 0x1801A3EA0 (--0-$set@KU-$less@K@std@@V-$allocator@K@2@@std@@QEAA@XZ.c)
 *     ?find@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@2@AEBK@Z @ 0x1801E8424 (-find@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA-AV-$_Tree_co.c)
 *     ??$emplace_back@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAAEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@$$QEAV23@@Z @ 0x18026B390 (--$emplace_back@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-.c)
 *     ?GetContainerTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJPEAU_GUID@@AEAK@Z @ 0x180277D10 (-GetContainerTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJPEAU_GUID@@AEAK@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180357B98 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@A.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Container::EnumerateContainers(_OWORD *a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  unsigned int v8; // esi
  int v9; // r15d
  __int128 *v10; // rbx
  unsigned int v11; // eax
  struct _GUID *v12; // rdi
  unsigned __int64 v13; // rcx
  __int64 *v14; // rax
  int v15[4]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v16[2]; // [rsp+30h] [rbp-58h] BYREF
  struct _GUID *v17[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v18; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v20; // [rsp+A0h] [rbp+18h] BYREF
  unsigned int v21; // [rsp+A8h] [rbp+20h] BYREF

  try
  {
    std::set<unsigned long>::set<unsigned long>(v16);
    *(_OWORD *)v15 = *a1;
    v4 = Microsoft::Diagnostics::Utils::Container::ParseTelemetryIdString((__int64)v15, (__int64)v16);
    v5 = v4;
    if ( v4 >= 0 )
    {
      *(_OWORD *)v17 = 0LL;
      v18 = 0LL;
      v20 = 3;
      std::vector<_GUID>::_Resize_reallocate<std::_Value_init_tag>((__int64 *)v17, 3uLL);
      v8 = -2147467259;
      v9 = 0;
      v10 = (__int128 *)v17[0];
      while ( 1 )
      {
        if ( v9 >= 5 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC4,
            (int)"onecore\\base\\telemetry\\utc\\include\\ContainerUtils.h",
            (const char *)v8);
          std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64 *)v17);
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v16);
          return v8;
        }
        v11 = CmsDiagEnumerateContainers(v10, &v20);
        v8 = v11;
        if ( ((v11 + 0x80000000) & 0x80000000) == 0 && v11 != -2147024774 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBB,
            (int)"onecore\\base\\telemetry\\utc\\include\\ContainerUtils.h",
            (const char *)v11);
          std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64 *)v17);
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v16);
          return v8;
        }
        v12 = v17[1];
        v10 = (__int128 *)v17[0];
        v13 = v17[1] - v17[0];
        if ( v20 >= v13 )
        {
          if ( v20 > v13 )
          {
            if ( v20 <= (unsigned __int64)((signed __int64)(v18 - (unsigned __int64)v17[0]) >> 4) )
            {
              v12 = (struct _GUID *)std::_Uninitialized_value_construct_n<std::allocator<std::_Loop_vals_t>>(
                                      (char *)v17[1],
                                      v20 - v13);
              v17[1] = v12;
            }
            else
            {
              std::vector<_GUID>::_Resize_reallocate<std::_Value_init_tag>((__int64 *)v17, v20);
              v12 = v17[1];
            }
            v10 = (__int128 *)v17[0];
          }
        }
        else
        {
          v12 = &v17[0][v20];
          v17[1] = v12;
        }
        if ( (v8 & 0x80000000) == 0 )
          break;
        ++v9;
      }
      if ( v16[1] )
      {
        while ( v10 != (__int128 *)v12 )
        {
          v21 = 0;
          if ( (int)Microsoft::Diagnostics::Utils::Container::GetContainerTelemetryId((struct _GUID *)v10, &v21) >= 0 )
          {
            v14 = std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::find(
                    v16,
                    (__int64)v15,
                    &v21);
            if ( *v14 != v16[0] )
              std::vector<gsl::span<enum gsl::byte const,-1>>::emplace_back<gsl::span<enum gsl::byte const,-1>>(a2, v10);
          }
          ++v10;
        }
      }
      else if ( (struct _GUID **)a2 != v17 )
      {
        std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64 *)a2);
        *(struct _GUID **)a2 = v17[0];
        *(struct _GUID **)(a2 + 8) = v17[1];
        *(_QWORD *)(a2 + 16) = v18;
        *(_OWORD *)v17 = 0LL;
        v18 = 0LL;
      }
      std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64 *)v17);
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v16);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAC,
        (int)"onecore\\base\\telemetry\\utc\\include\\ContainerUtils.h",
        (const char *)(unsigned int)v4);
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v16);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE0,
                           (int)"onecore\\base\\telemetry\\utc\\include\\ContainerUtils.h",
                           v6);
  }
  return result;
}

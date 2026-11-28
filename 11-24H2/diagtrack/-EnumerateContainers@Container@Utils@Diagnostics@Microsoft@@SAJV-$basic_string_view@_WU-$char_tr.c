/*
 * XREFs of ?EnumerateContainers@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@6@@Z @ 0x1803430A8
 * Callers:
 *     ?Execute@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180343380 (-Execute@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA@XZ @ 0x18006B7D0 (--1-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA@XZ.c)
 *     ?ParseTelemetryIdString@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@KU?$less@K@std@@V?$allocator@K@2@@6@@Z @ 0x1800742FC (-ParseTelemetryIdString@Container@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x180078584 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U_Loop_vals_t@std@@@std@@@std@@YAPEAU_Loop_vals_t@0@PEAU10@_KAEAV?$allocator@U_Loop_vals_t@std@@@0@@Z @ 0x18011D550 (--$_Uninitialized_value_construct_n@V-$allocator@U_Loop_vals_t@std@@@std@@@std@@YAPEAU_Loop_vals.c)
 *     ??0?$set@KU?$less@K@std@@V?$allocator@K@2@@std@@QEAA@XZ @ 0x180153764 (--0-$set@KU-$less@K@std@@V-$allocator@K@2@@std@@QEAA@XZ.c)
 *     ?find@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@2@AEBK@Z @ 0x1801858A4 (-find@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA-AV-$_Tree_co.c)
 *     ??$_Emplace_back_with_unused_capacity@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@AEAAAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV21@@Z @ 0x18018F388 (--$_Emplace_back_with_unused_capacity@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vec.c)
 *     ??$_Emplace_reallocate@AEAU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@QEAU2@AEAU2@@Z @ 0x1801D3EE0 (--$_Emplace_reallocate@AEAU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GU.c)
 *     ?GetContainerTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJPEAU_GUID@@AEAK@Z @ 0x180233990 (-GetContainerTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJPEAU_GUID@@AEAK@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180342FF4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@A.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Container::EnumerateContainers(_OWORD *a1, __int64 a2)
{
  int v4; // eax
  unsigned __int64 v5; // r8
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  unsigned int v9; // r14d
  int v10; // r15d
  struct _GUID *v11; // rbx
  unsigned int v12; // eax
  unsigned __int64 v13; // r8
  struct _GUID *v14; // rsi
  unsigned __int64 v15; // rcx
  __int64 *v16; // rax
  _BYTE *v17; // rdx
  int v18[4]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v19[2]; // [rsp+30h] [rbp-58h] BYREF
  struct _GUID *v20[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v21; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v23; // [rsp+A0h] [rbp+18h] BYREF
  unsigned int v24; // [rsp+A8h] [rbp+20h] BYREF

  try
  {
    std::set<unsigned long>::set<unsigned long>(v19);
    *(_OWORD *)v18 = *a1;
    v4 = Microsoft::Diagnostics::Utils::Container::ParseTelemetryIdString((__int128 *)v18, (__int64)v19);
    v6 = v4;
    if ( v4 >= 0 )
    {
      *(_OWORD *)v20 = 0LL;
      v21 = 0LL;
      v23 = 3;
      std::vector<_GUID>::_Resize_reallocate<std::_Value_init_tag>((const void **)v20, 3uLL, v5);
      v9 = -2147467259;
      v10 = 0;
      v11 = v20[0];
      while ( 1 )
      {
        if ( v10 >= 5 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC4,
            (int)"onecore\\base\\telemetry\\utc\\include\\ContainerUtils.h",
            (const char *)v9);
          std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)v20);
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v19);
          return v9;
        }
        v12 = CmsDiagEnumerateContainers(v11, &v23);
        v9 = v12;
        if ( ((v12 + 0x80000000) & 0x80000000) == 0 && v12 != -2147024774 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBB,
            (int)"onecore\\base\\telemetry\\utc\\include\\ContainerUtils.h",
            (const char *)v12);
          std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)v20);
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v19);
          return v9;
        }
        v14 = v20[1];
        v11 = v20[0];
        v15 = v20[1] - v20[0];
        if ( v23 >= v15 )
        {
          if ( v23 > v15 )
          {
            if ( v23 <= (unsigned __int64)((signed __int64)(v21 - (unsigned __int64)v20[0]) >> 4) )
            {
              v14 = (struct _GUID *)std::_Uninitialized_value_construct_n<std::allocator<std::_Loop_vals_t>>(
                                      (__int64)v20[1],
                                      v23 - v15,
                                      (__int64)v20);
              v20[1] = v14;
            }
            else
            {
              std::vector<_GUID>::_Resize_reallocate<std::_Value_init_tag>((const void **)v20, v23, v13);
              v14 = v20[1];
            }
            v11 = v20[0];
          }
        }
        else
        {
          v14 = &v20[0][v23];
          v20[1] = v14;
        }
        if ( (v9 & 0x80000000) == 0 )
          break;
        ++v10;
      }
      if ( v19[1] )
      {
        while ( v11 != v14 )
        {
          v24 = 0;
          if ( (int)Microsoft::Diagnostics::Utils::Container::GetContainerTelemetryId(v11, &v24) >= 0 )
          {
            v16 = std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::find(
                    v19,
                    (__int64)v18,
                    &v24);
            if ( *v16 != v19[0] )
            {
              v17 = *(_BYTE **)(a2 + 8);
              if ( v17 == *(_BYTE **)(a2 + 16) )
                std::vector<_GUID>::_Emplace_reallocate<_GUID &>((const void **)a2, v17, v11);
              else
                std::vector<std::wstring_view>::_Emplace_back_with_unused_capacity<std::wstring_view>(a2, (__int64)v11);
            }
          }
          ++v11;
        }
      }
      else if ( (struct _GUID **)a2 != v20 )
      {
        std::vector<std::wstring_view>::~vector<std::wstring_view>(a2);
        *(struct _GUID **)a2 = v20[0];
        *(struct _GUID **)(a2 + 8) = v20[1];
        *(_QWORD *)(a2 + 16) = v21;
        *(_OWORD *)v20 = 0LL;
        v21 = 0LL;
      }
      std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)v20);
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v19);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAC,
        (int)"onecore\\base\\telemetry\\utc\\include\\ContainerUtils.h",
        (const char *)(unsigned int)v4);
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v19);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE0,
                           (int)"onecore\\base\\telemetry\\utc\\include\\ContainerUtils.h",
                           v7);
  }
  return result;
}

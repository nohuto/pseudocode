/*
 * XREFs of std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::_Insert_node @ 0x1802680AC
 * Callers:
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Emplace_unsigned_long_const_&__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_ @ 0x1802602A0 (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--CheckForDynamic.c)
 * Callees:
 *     std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::_Lrotate @ 0x18026868C (std--_Tree_val_std--_Tree_simple_types_std--pair_unsigned_long_const___Microsoft--D_ea_18026868C.c)
 *     std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::_Rrotate @ 0x180268844 (std--_Tree_val_std--_Tree_simple_types_std--pair_unsigned_long_const___Microsoft--D_ea_180268844.c)
 */

__int64 __fastcall std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::_Insert_node(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  _QWORD *v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]
  __int64 v7; // [rsp+38h] [rbp-10h]

  ++*(_QWORD *)(a1 + 8);
  v5 = *(_QWORD **)a1;
  *(_QWORD *)(a3 + 8) = *(_QWORD *)a2;
  if ( *(_QWORD **)a2 == v5 )
  {
    *v5 = a3;
    v5[1] = a3;
    v5[2] = a3;
    *(_BYTE *)(a3 + 24) = 1;
    return a3;
  }
  else
  {
    if ( a2[2] )
    {
      **(_QWORD **)a2 = a3;
      if ( *(_QWORD *)a2 == *v5 )
        *v5 = a3;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)a2 + 16LL) = a3;
      if ( *(_QWORD *)a2 == v5[2] )
        v5[2] = a3;
    }
    v4 = a3;
    while ( !*(_BYTE *)(*(_QWORD *)(v4 + 8) + 24LL) )
    {
      if ( *(_QWORD *)(v4 + 8) == **(_QWORD **)(*(_QWORD *)(v4 + 8) + 8LL) )
      {
        v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL) + 16LL);
        if ( *(_BYTE *)(v6 + 24) )
        {
          if ( v4 == *(_QWORD *)(*(_QWORD *)(v4 + 8) + 16LL) )
          {
            v4 = *(_QWORD *)(v4 + 8);
            std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::_Lrotate(
              a1,
              v4);
          }
          *(_BYTE *)(*(_QWORD *)(v4 + 8) + 24LL) = 1;
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL) + 24LL) = 0;
          std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::_Rrotate(
            a1,
            *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL));
        }
        else
        {
          *(_BYTE *)(*(_QWORD *)(v4 + 8) + 24LL) = 1;
          *(_BYTE *)(v6 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL) + 24LL) = 0;
          v4 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
        }
      }
      else
      {
        v7 = **(_QWORD **)(*(_QWORD *)(v4 + 8) + 8LL);
        if ( *(_BYTE *)(v7 + 24) )
        {
          if ( v4 == **(_QWORD **)(v4 + 8) )
          {
            v4 = *(_QWORD *)(v4 + 8);
            std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::_Rrotate(
              a1,
              v4);
          }
          *(_BYTE *)(*(_QWORD *)(v4 + 8) + 24LL) = 1;
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL) + 24LL) = 0;
          std::_Tree_val_std::_Tree_simple_types_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_____::_Lrotate(
            a1,
            *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL));
        }
        else
        {
          *(_BYTE *)(*(_QWORD *)(v4 + 8) + 24LL) = 1;
          *(_BYTE *)(v7 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL) + 24LL) = 0;
          v4 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
        }
      }
    }
    *(_BYTE *)(v5[1] + 24LL) = 1;
    return a3;
  }
}

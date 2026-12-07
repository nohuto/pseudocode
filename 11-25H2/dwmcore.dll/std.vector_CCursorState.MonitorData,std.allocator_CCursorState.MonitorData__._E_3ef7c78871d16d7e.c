/*
 * XREFs of ??$_Emplace_reallocate@VMonitorData@CCursorState@@@?$vector@VMonitorData@CCursorState@@V?$allocator@VMonitorData@CCursorState@@@std@@@std@@AEAAPEAVMonitorData@CCursorState@@QEAV23@$$QEAV23@@Z
 * Callers:
 *     ?EnsureMonitorData@CCursorState@@QEAA_NU_LUID@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@_N2AEBVCMILMatrix@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@VMonitorData@CCursorState@@@std@@@std@@YAXPEAVMonitorData@CCursorState@@QEAV12@AEAV?$allocator@VMonitorData@CCursorState@@@0@@Z
 *     ??$_Uninitialized_move@PEAVMonitorData@CCursorState@@V?$allocator@VMonitorData@CCursorState@@@std@@@std@@YAPEAVMonitorData@CCursorState@@QEAV12@0PEAV12@AEAV?$allocator@VMonitorData@CCursorState@@@0@@Z
 *     ??0MonitorData@CCursorState@@QEAA@$$QEAV01@@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

__int64 __fastcall std::vector<CCursorState::MonitorData>::_Emplace_reallocate<CCursorState::MonitorData>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r12
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 v11; // r14
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 result; // rax
  unsigned __int64 v17; // rax

  v6 = (a2 - *a1) / 160;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 5);
  if ( v7 == 0x199999999999999LL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v8 = v7 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 5);
  if ( v9 <= 0x199999999999999LL - (v9 >> 1) )
  {
    v17 = (v9 >> 1) + v9;
    v10 = v8;
    if ( v17 >= v8 )
    {
      v10 = v17;
    }
    if ( v10 > 0x199999999999999LL )
    {
      std::_Throw_bad_array_new_length();
    }
  }
  else
  {
    v10 = 0x199999999999999LL;
  }
  v11 = 160 * v10;
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(160 * v10);
  CCursorState::MonitorData::MonitorData(v12 + 160 * v6, a3);
  v13 = a1[1];
  v14 = v12;
  v15 = *a1;
  if ( a2 != v13 )
  {
    std::_Uninitialized_move<CCursorState::MonitorData *>(v15, a2, v12);
    v13 = a1[1];
    v14 = v12 + 160 * v6 + 160;
    v15 = a2;
  }
  std::_Uninitialized_move<CCursorState::MonitorData *>(v15, v13, v14);
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<CCursorState::MonitorData>>(*a1, a1[1]);
    std::_Deallocate<16,0>((_QWORD *)*a1, 32 * ((a1[2] - *a1) >> 5));
  }
  *a1 = v12;
  result = v12 + 160 * v6;
  a1[1] = v12 + 160 * v8;
  a1[2] = v11 + v12;
  return result;
}

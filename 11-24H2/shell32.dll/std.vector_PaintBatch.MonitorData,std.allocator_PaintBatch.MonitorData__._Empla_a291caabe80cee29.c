/*
 * XREFs of ??$_Emplace_reallocate@UMonitorData@PaintBatch@@@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@AEAAPEAUMonitorData@PaintBatch@@QEAU23@$$QEAU23@@Z
 * Callers:
 *     ??$emplace_back@UMonitorData@PaintBatch@@@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@QEAA?A_T$$QEAUMonitorData@PaintBatch@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAPEAUMonitorData@PaintBatch@@QEAU12@0PEAU12@AEAV?$allocator@UMonitorData@PaintBatch@@@0@@Z
 *     ?_Change_array@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@AEAAXQEAUMonitorData@PaintBatch@@_K1@Z
 */

__int64 *__fastcall std::vector<PaintBatch::MonitorData>::_Emplace_reallocate<PaintBatch::MonitorData>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rdi
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  SIZE_T size_of; // rax
  __int64 *v13; // rax
  __int64 v14; // rsi
  __int64 *v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 *v18; // r8
  __int64 v19; // rcx
  __int64 *result; // rax
  char *v21; // [rsp+20h] [rbp-48h]
  __int64 *v22; // [rsp+70h] [rbp+8h]

  v6 = (a2 - *a1) / 40;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  v8 = 0x666666666666666LL;
  if ( v7 == 0x666666666666666LL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v9 = v7 + 1;
  v10 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x666666666666666LL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v8 = v9;
    }
  }
  size_of = std::_Get_size_of_n<40>(v8);
  v13 = (__int64 *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = (__int64)v13;
  v21 = (char *)v13;
  v15 = &v13[5 * v6];
  try
  {
    v16 = *(_QWORD *)a3;
    *(_QWORD *)a3 = 0LL;
    *v15 = v16;
    *((_DWORD *)v15 + 2) = *(_DWORD *)(a3 + 8);
    *(_OWORD *)((char *)v15 + 12) = *(_OWORD *)(a3 + 12);
    *((_DWORD *)v15 + 7) = *(_DWORD *)(a3 + 28);
    *((_BYTE *)v15 + 32) = *(_BYTE *)(a3 + 32);
    v22 = v15;
    v17 = a1[1];
    v18 = v13;
    v19 = *a1;
    if ( a2 != v17 )
    {
      std::_Uninitialized_move<PaintBatch::MonitorData *>(v19, a2, v13);
      v22 = (__int64 *)v14;
      v18 = v15 + 5;
      v17 = a1[1];
      v19 = a2;
    }
    std::_Uninitialized_move<PaintBatch::MonitorData *>(v19, v17, v18);
    std::vector<PaintBatch::MonitorData>::_Change_array((__int64)a1, v14, v9, v8);
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<PaintBatch::MonitorData>>(v22, v15 + 5);
    std::_Deallocate<16,0>(v21, (const struct std::nothrow_t *)(40 * v8));
    throw;
  }
  return result;
}

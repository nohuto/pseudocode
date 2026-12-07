/*
 * XREFs of ?shrink_to_fit@?$vector@PEAVCDataSourceReader@@V?$allocator@PEAVCDataSourceReader@@@std@@@std@@QEAAXXZ
 * Callers:
 *     ?EnsureRemovedFromReadyList@CDataSourceReader@@AEAAXXZ
 *     ?RemoveProcessedReadersFromReadyList@DataProviderManager@@AEAAXXZ
 * Callees:
 *     ??$_Reallocate@$0A@@?$vector@PEAVCVectorShape@@V?$allocator@PEAVCVectorShape@@@std@@@std@@AEAAXAEA_K@Z
 *     ?_Tidy@?$vector@PEAVCDataSourceReader@@V?$allocator@PEAVCDataSourceReader@@@std@@@std@@AEAAXXZ
 */

void __fastcall std::vector<CDataSourceReader *>::shrink_to_fit(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1[1];
  if ( v1 != a1[2] )
  {
    if ( *a1 == v1 )
    {
      std::vector<CDataSourceReader *>::_Tidy((__int64)a1);
    }
    else
    {
      v2 = (v1 - *a1) >> 3;
      std::vector<CVectorShape *>::_Reallocate<0>((__int64)a1, (unsigned __int64 *)&v2);
    }
  }
}

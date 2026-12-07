/*
 * XREFs of ?AppendLayer@CBatchOptimizer@@AEAAXXZ
 * Callers:
 *     ?AddRenderingCommand@CBatchOptimizer@@QEAA_N$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 *     ?AddStateSettingCommand@CBatchOptimizer@@QEAAX$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 * Callees:
 *     ?FlushBottomLayer@CBatchOptimizer@@AEAAXXZ
 *     ?TryMergeOneLayer@CBatchOptimizer@@AEAA_NXZ
 */

void __fastcall CBatchOptimizer::AppendLayer(CBatchOptimizer *this)
{
  _DWORD *v1; // rsi
  int v3; // r9d
  int v4; // r11d
  _DWORD *v5; // rdx
  __int64 v6; // r8

  v1 = (_DWORD *)((char *)this + 32);
  if ( *((_DWORD *)this + 8) == 8 )
  {
    if ( !*((_BYTE *)this + 4240) || (v1 = (_DWORD *)((char *)this + 32), !CBatchOptimizer::TryMergeOneLayer(this)) )
    {
      CBatchOptimizer::FlushBottomLayer(this);
      v1 = (_DWORD *)((char *)this + 32);
      v3 = *((_DWORD *)this + 8) - 1;
      if ( *((_DWORD *)this + 8) != 1 )
      {
        v4 = *((_DWORD *)this + 12);
        v5 = (_DWORD *)((char *)this + 48);
        v6 = 0LL;
        do
        {
          ++v6;
          *v5 = v5[1];
          ++v5;
        }
        while ( v6 != v3 );
        v1 = (_DWORD *)((char *)this + 32);
        *((_DWORD *)this + v3 + 12) = v4;
      }
      --*v1;
    }
  }
  *(_OWORD *)((char *)this + 520 * *((int *)this + (*v1)++ + 12) + 80) = *((_OWORD *)this + 1);
}

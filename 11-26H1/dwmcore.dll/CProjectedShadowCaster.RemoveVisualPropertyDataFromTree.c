/*
 * XREFs of ?RemoveVisualPropertyDataFromTree@CProjectedShadowCaster@@QEAAXPEBVCVisualTree@@@Z
 * Callers:
 *     ?ReleaseTreeDatas@CVisualTree@@AEAAXXZ
 *     ?ReleaseVisualTreeData@CVisual@@QEAAXPEAVCVisualTreeData@@@Z
 * Callees:
 *     ??$_Find@PEBVCVisualTree@@@?$_Tree@V?$_Tmap_traits@PEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@U?$less@PEBVCVisualTree@@@std@@V?$allocator@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@@5@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@PEAX@1@AEBQEBVCVisualTree@@@Z
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@U?$less@PEBVCVisualTree@@@std@@V?$allocator@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@@5@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@PEAX@std@@PEAU12@@2@@Z
 */

void __fastcall CProjectedShadowCaster::RemoveVisualPropertyDataFromTree(
        CProjectedShadowCaster *this,
        const struct CVisualTree *a2)
{
  _QWORD *v2; // rsi
  __int64 *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 i; // rdx
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF
  const struct CVisualTree *v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  v2 = (_QWORD *)((char *)this + 88);
  v4 = (__int64 *)*((_QWORD *)this + 11);
  if ( std::_Tree<std::_Tmap_traits<CVisualTree const *,CProjectedShadowCaster::VisualPropertyData,std::less<CVisualTree const *>,std::allocator<std::pair<CVisualTree const * const,CProjectedShadowCaster::VisualPropertyData>>,0>>::_Find<CVisualTree const *>(
         (__int64 **)this + 11,
         &v9) != v4 )
  {
    v5 = v4[1];
    v6 = v5;
    for ( i = (__int64)v4; !*(_BYTE *)(v6 + 25); v6 = *(_QWORD *)v6 )
    {
      if ( *(_QWORD *)(v6 + 32) >= (unsigned __int64)a2 )
      {
        if ( *(_BYTE *)(i + 25) && (unsigned __int64)a2 < *(_QWORD *)(v6 + 32) )
        {
          i = v6;
        }
        v4 = (__int64 *)v6;
      }
      else
      {
        v6 += 16LL;
      }
    }
    if ( !*(_BYTE *)(i + 25) )
    {
      v5 = *(_QWORD *)i;
    }
    while ( !*(_BYTE *)(v5 + 25) )
    {
      if ( (unsigned __int64)a2 >= *(_QWORD *)(v5 + 32) )
      {
        v5 = *(_QWORD *)(v5 + 16);
      }
      else
      {
        i = v5;
        v5 = *(_QWORD *)v5;
      }
    }
    v8[1] = i;
    v8[0] = (__int64)v4;
    std::_Tree<std::_Tmap_traits<CVisualTree const *,CProjectedShadowCaster::VisualPropertyData,std::less<CVisualTree const *>,std::allocator<std::pair<CVisualTree const * const,CProjectedShadowCaster::VisualPropertyData>>,0>>::_Erase(
      v2,
      v8);
  }
}

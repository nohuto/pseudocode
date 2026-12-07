/*
 * XREFs of ?SetOrAppendChildren@?$CSceneNodeGeneratedT@VCSceneNode@@VCSceneObject@@@@AEAAJAEBV?$span@PEAVCSceneNode@@$0?0@gsl@@_N@Z
 * Callers:
 *     ?AppendChildren@?$CSceneNodeGeneratedT@VCSceneNode@@VCSceneObject@@@@QEAAJAEBV?$span@PEAVCSceneNode@@$0?0@gsl@@@Z
 *     ?SetChildren@CSceneNode@@QEAAJAEBV?$span@PEAVCSceneNode@@$0?0@gsl@@@Z
 * Callees:
 *     ??$_Insert_counted_range@PEAPEAVCSceneNode@@@?$vector@PEAVCSceneNode@@V?$allocator@PEAVCSceneNode@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@PEAVCSceneNode@@@std@@@std@@@1@PEAPEAVCSceneNode@@_K@Z
 *     ??$UnRegisterNotifiers@VCTransform@@$00@CResource@@QEAAXPEAV?$vector@PEAVCTransform@@V?$allocator@PEAVCTransform@@@std@@@std@@@Z
 *     ?OnChildrenChanged@CSceneNode@@QEAAXXZ
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 */

__int64 __fastcall CSceneNodeGeneratedT<CSceneNode,CSceneObject>::SetOrAppendChildren(
        struct CResource ***this,
        __int64 a2,
        char a3)
{
  struct CResource **v3; // rdi
  struct CResource **v7; // rbp

  v3 = *(struct CResource ***)(a2 + 8);
  v7 = &v3[*(_QWORD *)a2];
  while ( v3 != v7 )
  {
    CResource::RegisterNotifier((CResource *)this, *v3++);
  }
  if ( !a3 )
  {
    CResource::UnRegisterNotifiers<CTransform,1>((CResource *)this, this + 10);
  }
  std::vector<CSceneNode *>::_Insert_counted_range<CSceneNode * *>(
    this + 10,
    this[11],
    *(const void **)(a2 + 8),
    (8LL * *(_QWORD *)a2) >> 3);
  CSceneNode::OnChildrenChanged((CSceneNode *)this);
  return 0LL;
}

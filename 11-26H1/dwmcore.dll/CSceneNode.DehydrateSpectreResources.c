/*
 * XREFs of ?DehydrateSpectreResources@CSceneNode@@QEAAXXZ
 * Callers:
 *     ?DehydrateSpectreResources@CSceneNode@@QEAAXXZ
 *     ?OnSceneLost@CSceneWorld@@EEAAJPEAUISpectreRenderer@@@Z
 *     ?SetParent@CSceneNode@@AEAAXPEAV1@@Z
 * Callees:
 *     ?DehydrateSpectreResources@CSceneComponent@@QEAAXPEAVCSceneNode@@@Z
 *     ?DehydrateSpectreResources@CSceneNode@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSceneNode::DehydrateSpectreResources(CSceneNode *this)
{
  __int64 *v2; // rsi
  CSceneNode **v3; // rbp
  CSceneNode **i; // rdi
  __int64 ***v5; // rbp
  __int64 ***j; // rdi
  __int64 v7; // rcx

  if ( *((_QWORD *)this + 16) )
  {
    v2 = (__int64 *)((char *)this + 144);
    if ( *((_QWORD *)this + 18) )
    {
      v3 = (CSceneNode **)*((_QWORD *)this + 11);
      for ( i = (CSceneNode **)*((_QWORD *)this + 10); i != v3; ++i )
      {
        if ( *((CSceneNode **)*i + 17) == this )
        {
          CSceneNode::DehydrateSpectreResources(*i);
        }
      }
      v5 = (__int64 ***)*((_QWORD *)this + 14);
      for ( j = (__int64 ***)*((_QWORD *)this + 13); j != v5; ++j )
      {
        CSceneComponent::DehydrateSpectreResources(*j, this);
      }
      v7 = *((_QWORD *)this + 17);
      if ( v7 )
      {
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v7 + 144) + 40LL))(*(_QWORD *)(v7 + 144), *v2);
      }
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v2);
    }
    *((_QWORD *)this + 16) = 0LL;
  }
}

/*
 * XREFs of ?SetMaterial@CSceneMeshRendererComponent@@QEAAJPEAVCSceneMaterial@@@Z
 * Callers:
 *     ?ProcessSetMaterial@CSceneMeshRendererComponent@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SCENEMESHRENDERERCOMPONENT_SETMATERIAL@@@Z
 * Callees:
 *     ??$_Try_emplace@AEBQEAVCSceneMeshRendererComponent@@$$V@?$map@PEAVCSceneMeshRendererComponent@@V?$com_ptr_t@UISpectreMaterial@@Uerr_returncode_policy@wil@@@wil@@U?$less@PEAVCSceneMeshRendererComponent@@@std@@V?$allocator@U?$pair@QEAVCSceneMeshRendererComponent@@V?$com_ptr_t@UISpectreMaterial@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAVCSceneMeshRendererComponent@@V?$com_ptr_t@UISpectreMaterial@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@_N@1@AEBQEAVCSceneMeshRendererComponent@@@Z
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEAVCSceneMeshRendererComponent@@V?$com_ptr_t@UISpectreMaterial@@Uerr_returncode_policy@wil@@@wil@@U?$less@PEAVCSceneMeshRendererComponent@@@std@@V?$allocator@U?$pair@QEAVCSceneMeshRendererComponent@@V?$com_ptr_t@UISpectreMaterial@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@QEAVCSceneMeshRendererComponent@@V?$com_ptr_t@UISpectreMaterial@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@PEAU12@@2@@Z
 *     ?AddDirtySceneObject@CSceneComponent@@QEAAXPEAVCSceneObject@@@Z
 *     ?ApplyMaterialToSpectreResources@CSceneMeshRendererComponent@@AEAAXXZ
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

__int64 __fastcall CSceneMeshRendererComponent::SetMaterial(
        CSceneMeshRendererComponent *this,
        struct CSceneMaterial *a2)
{
  struct CSceneMaterial *v2; // rax
  _QWORD *v5; // r9
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 i; // rcx
  __int64 v10; // rax
  __int64 v12[3]; // [rsp+20h] [rbp-18h] BYREF
  CSceneComponent *v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = (struct CSceneMaterial *)*((_QWORD *)this + 11);
  if ( a2 != v2 )
  {
    if ( v2 )
    {
      v5 = (_QWORD *)((char *)v2 + 80);
      v6 = *((_QWORD *)v2 + 10);
      v7 = v6;
      v8 = *(_QWORD *)(v6 + 8);
      for ( i = v8; !*(_BYTE *)(i + 25); i = *(_QWORD *)i )
      {
        if ( *(_QWORD *)(i + 32) >= (unsigned __int64)this )
        {
          if ( *(_BYTE *)(v7 + 25) && (unsigned __int64)this < *(_QWORD *)(i + 32) )
          {
            v7 = i;
          }
          v6 = i;
        }
        else
        {
          i += 16LL;
        }
      }
      if ( !*(_BYTE *)(v7 + 25) )
      {
        v8 = *(_QWORD *)v7;
      }
      while ( !*(_BYTE *)(v8 + 25) )
      {
        if ( (unsigned __int64)this >= *(_QWORD *)(v8 + 32) )
        {
          v8 = *(_QWORD *)(v8 + 16);
        }
        else
        {
          v7 = v8;
          v8 = *(_QWORD *)v8;
        }
      }
      v12[1] = v7;
      v12[0] = v6;
      std::_Tree<std::_Tmap_traits<CSceneMeshRendererComponent *,wil::com_ptr_t<ISpectreMaterial,wil::err_returncode_policy>,std::less<CSceneMeshRendererComponent *>,std::allocator<std::pair<CSceneMeshRendererComponent * const,wil::com_ptr_t<ISpectreMaterial,wil::err_returncode_policy>>>,0>>::_Erase(
        v5,
        v12);
      CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 11));
      *((_QWORD *)this + 11) = 0LL;
    }
    if ( a2 )
    {
      CResource::RegisterNotifier(this, a2);
      v13 = this;
      v10 = std::map<CSceneMeshRendererComponent *,wil::com_ptr_t<ISpectreMaterial,wil::err_returncode_policy>>::_Try_emplace<CSceneMeshRendererComponent * const &,>(
              (__int64 *)a2 + 10,
              (__int64)v12,
              &v13);
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)(*(_QWORD *)v10 + 40LL));
      CSceneComponent::AddDirtySceneObject(v13, a2);
      *((_QWORD *)this + 11) = a2;
    }
    CSceneMeshRendererComponent::ApplyMaterialToSpectreResources(this);
  }
  return 0LL;
}

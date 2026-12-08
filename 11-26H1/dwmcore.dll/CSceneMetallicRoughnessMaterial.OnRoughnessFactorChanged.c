/*
 * XREFs of ?OnRoughnessFactorChanged@CSceneMetallicRoughnessMaterial@@QEAAXXZ
 * Callers:
 *     ?SetRoughnessFactor@?$CSceneMetallicRoughnessMaterialGeneratedT@VCSceneMetallicRoughnessMaterial@@VCScenePbrMaterial@@@@QEAAJM@Z
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVCSceneMeshRendererComponent@@V?$com_ptr_t@UISpectreMaterial@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?ApplyMetallicRoughnessFactorToSpectreResource@CSceneMetallicRoughnessMaterial@@AEAAXPEAUISpectreMaterial@@@Z
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSceneMetallicRoughnessMaterial::OnRoughnessFactorChanged(CSceneMetallicRoughnessMaterial *this)
{
  ULONGLONG Ptr; // rax
  struct ISpectreMaterial *v3; // rdx
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp+8h] BYREF

  Ptr = **((_QWORD **)this + 10);
  v4.Ptr = Ptr;
  while ( Ptr != *((_QWORD *)this + 10) )
  {
    v3 = *(struct ISpectreMaterial **)(Ptr + 40);
    if ( v3 )
    {
      CSceneMetallicRoughnessMaterial::ApplyMetallicRoughnessFactorToSpectreResource(this, v3);
      if ( *((_QWORD *)this + 6) )
      {
        CResource::InvalidateConsumingAnimationsInternal((__int64)this, 0xDu);
      }
      (*(void (__fastcall **)(CSceneMetallicRoughnessMaterial *, _QWORD, _QWORD))(*(_QWORD *)this + 80LL))(
        this,
        0LL,
        0LL);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<CSceneMeshRendererComponent * const,wil::com_ptr_t<ISpectreMaterial,wil::err_returncode_policy>>>>,std::_Iterator_base0>::operator++(&v4);
    Ptr = v4.Ptr;
  }
}

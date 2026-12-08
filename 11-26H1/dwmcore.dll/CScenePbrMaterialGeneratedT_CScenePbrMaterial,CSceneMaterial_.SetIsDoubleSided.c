/*
 * XREFs of ?SetIsDoubleSided@?$CScenePbrMaterialGeneratedT@VCScenePbrMaterial@@VCSceneMaterial@@@@QEAAJ_N@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetProperty@?$CScenePbrMaterialGeneratedT@VCScenePbrMaterial@@VCSceneMaterial@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVCSceneMeshRendererComponent@@V?$com_ptr_t@UISpectreMaterial@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?ApplyIsDoubleSidedToSpectreResource@CScenePbrMaterial@@AEAAXPEAUISpectreMaterial@@@Z
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CScenePbrMaterialGeneratedT<CScenePbrMaterial,CSceneMaterial>::SetIsDoubleSided(
        CScenePbrMaterial *this,
        char a2)
{
  ULONGLONG Ptr; // rax
  struct ISpectreMaterial *v4; // rdx
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 != *((_BYTE *)this + 116) )
  {
    *((_BYTE *)this + 116) = a2;
    Ptr = **((_QWORD **)this + 10);
    v6.Ptr = Ptr;
    while ( Ptr != *((_QWORD *)this + 10) )
    {
      v4 = *(struct ISpectreMaterial **)(Ptr + 40);
      if ( v4 )
      {
        CScenePbrMaterial::ApplyIsDoubleSidedToSpectreResource(this, v4);
        if ( *((_QWORD *)this + 6) )
        {
          CResource::InvalidateConsumingAnimationsInternal((__int64)this, 4u);
        }
        (*(void (__fastcall **)(CScenePbrMaterial *, _QWORD, _QWORD))(*(_QWORD *)this + 80LL))(this, 0LL, 0LL);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<CSceneMeshRendererComponent * const,wil::com_ptr_t<ISpectreMaterial,wil::err_returncode_policy>>>>,std::_Iterator_base0>::operator++(&v6);
      Ptr = v6.Ptr;
    }
  }
  return 0LL;
}

/*
 * XREFs of ?PreDrawScene@CSceneMaterial@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVCSceneMeshRendererComponent@@V?$com_ptr_t@UISpectreMaterial@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSceneMaterial::PreDrawScene(CSceneMaterial *this)
{
  ULONGLONG Ptr; // rax
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp+8h] BYREF

  Ptr = **((_QWORD **)this + 10);
  v3.Ptr = Ptr;
  while ( Ptr != *((_QWORD *)this + 10) )
  {
    if ( *(_QWORD *)(Ptr + 40) )
    {
      (*(void (__fastcall **)(CSceneMaterial *))(*(_QWORD *)this + 208LL))(this);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<CSceneMeshRendererComponent * const,wil::com_ptr_t<ISpectreMaterial,wil::err_returncode_policy>>>>,std::_Iterator_base0>::operator++(&v3);
    Ptr = v3.Ptr;
  }
}

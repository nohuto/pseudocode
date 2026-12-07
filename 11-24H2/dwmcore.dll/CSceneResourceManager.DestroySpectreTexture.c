/*
 * XREFs of ?DestroySpectreTexture@CSceneResourceManager@@QEAAXPEAVCResource@@@Z
 * Callers:
 *     ??1CVisualSurface@@UEAA@XZ
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_LUID@@V?$com_ptr_t@UIDisplayDevice@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_LUID@@V?$com_ptr_t@UIDisplayDevice@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_LUID@@V?$com_ptr_t@UIDisplayDevice@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 */

void __fastcall CSceneResourceManager::DestroySpectreTexture(CSceneResourceManager *this, struct CResource *a2)
{
  _QWORD *v2; // r9
  __int64 **v4; // rcx
  __int64 **v5; // rdx
  __int64 *v6; // rax
  __int64 **v7; // rax
  __int64 v8; // rcx

  v2 = (_QWORD *)((char *)this + 64);
  v4 = (__int64 **)*((_QWORD *)this + 8);
  v5 = v4;
  v6 = v4[1];
  while ( !*((_BYTE *)v6 + 25) )
  {
    if ( v6[4] < (unsigned __int64)a2 )
    {
      v6 = (__int64 *)v6[2];
    }
    else
    {
      v5 = (__int64 **)v6;
      v6 = (__int64 *)*v6;
    }
  }
  if ( v5 != v4 && !*((_BYTE *)v5 + 25) && a2 >= (struct CResource *)v5[4] )
  {
    v7 = std::_Tree_val<std::_Tree_simple_types<std::pair<_LUID const,wil::com_ptr_t<Windows::Devices::Display::Core::IDisplayDevice,wil::err_returncode_policy>>>>::_Extract(
           v2,
           v5);
    std::_Tree_node<std::pair<CProjectedShadowCaster * const,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<CProjectedShadowCaster * const,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>>,void *>>>(
      v8,
      v7);
  }
}

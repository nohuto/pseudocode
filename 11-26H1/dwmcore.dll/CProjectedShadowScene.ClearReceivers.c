/*
 * XREFs of ?ClearReceivers@CProjectedShadowScene@@AEAAXXZ
 * Callers:
 *     ??1CProjectedShadowScene@@UEAA@XZ
 *     ?ProcessSetReceivers@CProjectedShadowScene@@QEAAJPEAVCResourceTable@@PEBUtagDCOMPCMD_RESOURCE_SETCOLLECTIONPROPERTY@@PEBXI_N@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@UReceiverEntry@CProjectedShadowScene@@PEAX@std@@@std@@@?$_List_node@UReceiverEntry@CProjectedShadowScene@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UReceiverEntry@CProjectedShadowScene@@PEAX@std@@@1@PEAU01@@Z
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@U?$less@PEAVCProjectedShadowCaster@@@std@@V?$allocator@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@QEAAXXZ
 *     ?erase@?$vector@PEAVCLight@@V?$allocator@PEAVCLight@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAVCLight@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@PEAVCLight@@@std@@@std@@@2@@Z
 *     ?RequestRedrawAll@CProjectedShadowScene@@QEAAXXZ
 *     __std_find_trivial_8
 */

void __fastcall CProjectedShadowScene::ClearReceivers(CProjectedShadowScene *this)
{
  char *v2; // r14
  _QWORD *v3; // rdi
  _QWORD *i; // rbx
  _QWORD **v5; // rdi
  _QWORD *j; // rbx
  __int64 v7; // rcx
  _QWORD *v8; // rbx
  __int64 v9; // rcx
  _QWORD **v10; // rax
  __int64 v11; // rsi
  const __m128i *trivial_8; // rax
  char v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  CProjectedShadowScene::RequestRedrawAll(this);
  v2 = (char *)this + 88;
  v3 = (_QWORD *)*((_QWORD *)this + 11);
  for ( i = (_QWORD *)*v3; i != v3; i = (_QWORD *)*i )
  {
    std::_Tree<std::_Tmap_traits<CProjectedShadowCaster *,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>,std::less<CProjectedShadowCaster *>,std::allocator<std::pair<CProjectedShadowCaster * const,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>>>,0>>::clear(i + 3);
  }
  v5 = *(_QWORD ***)v2;
  for ( j = **(_QWORD ***)v2; j != v5; j = (_QWORD *)*j )
  {
    v11 = j[2];
    trivial_8 = _std_find_trivial_8(
                  *(const __m128i **)(v11 + 80),
                  *(const __m128i **)(v11 + 88),
                  (unsigned __int64)this);
    if ( trivial_8 != *(const __m128i **)(v11 + 88) )
    {
      std::vector<CLight *>::erase(v11 + 80, &v14, (__int64)trivial_8);
    }
  }
  v8 = std::_Allocate<16,std::_Default_allocate_traits>(0x78uLL);
  *v8 = v8;
  v8[1] = v8;
  if ( v2 != &v13 )
  {
    v10 = *(_QWORD ***)v2;
    *(_QWORD *)v2 = v8;
    v8 = v10;
    *((_QWORD *)this + 12) = 0LL;
  }
  std::_List_node<CProjectedShadowScene::ReceiverEntry,void *>::_Free_non_head<std::allocator<std::_List_node<CProjectedShadowScene::ReceiverEntry,void *>>>(
    v7,
    (__int64)v8);
  *v8 = v8;
  v8[1] = v8;
  std::_List_node<CProjectedShadowScene::ReceiverEntry,void *>::_Free_non_head<std::allocator<std::_List_node<CProjectedShadowScene::ReceiverEntry,void *>>>(
    v9,
    (__int64)v8);
  std::_Deallocate<16>(v8, 0x78uLL);
}

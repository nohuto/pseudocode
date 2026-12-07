/*
 * XREFs of ?ClearReceivers@CProjectedShadowScene@@AEAAXXZ
 * Callers:
 *     ??1CProjectedShadowScene@@UEAA@XZ
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@UReceiverEntry@CProjectedShadowScene@@PEAX@std@@@std@@@?$_List_node@UReceiverEntry@CProjectedShadowScene@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UReceiverEntry@CProjectedShadowScene@@PEAX@std@@@1@PEAU01@@Z
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@U?$less@PEAVCProjectedShadowCaster@@@std@@V?$allocator@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@QEAAXXZ
 *     ?RequestRedrawAll@CProjectedShadowScene@@QEAAXXZ
 *     __std_find_trivial_8
 *     memmove_0
 */

void __fastcall CProjectedShadowScene::ClearReceivers(CProjectedShadowScene *this)
{
  char *v2; // rdi
  _QWORD *v3; // rsi
  _QWORD *i; // rbx
  _QWORD **v5; // rsi
  _QWORD *j; // rbx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rcx
  _QWORD **v10; // rax
  __int64 v11; // r14
  __m128i *trivial_8; // rax
  __m128i *v13; // r8
  char v14; // [rsp+20h] [rbp-18h] BYREF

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
    trivial_8 = (__m128i *)_std_find_trivial_8(
                             *(const __m128i **)(v11 + 80),
                             *(const __m128i **)(v11 + 88),
                             (unsigned __int64)this);
    v13 = *(__m128i **)(v11 + 88);
    if ( trivial_8 != v13 )
    {
      memmove_0(trivial_8, &trivial_8->m128i_u64[1], (char *)v13 - (char *)&trivial_8->m128i_u64[1]);
      *(_QWORD *)(v11 + 88) -= 8LL;
    }
  }
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x78uLL);
  *(_QWORD *)v8 = v8;
  *(_QWORD *)(v8 + 8) = v8;
  if ( v2 != &v14 )
  {
    v10 = *(_QWORD ***)v2;
    *(_QWORD *)v2 = v8;
    v8 = (__int64)v10;
    *((_QWORD *)this + 12) = 0LL;
  }
  std::_List_node<CProjectedShadowScene::ReceiverEntry,void *>::_Free_non_head<std::allocator<std::_List_node<CProjectedShadowScene::ReceiverEntry,void *>>>(
    v7,
    (_QWORD **)v8);
  *(_QWORD *)v8 = v8;
  *(_QWORD *)(v8 + 8) = v8;
  std::_List_node<CProjectedShadowScene::ReceiverEntry,void *>::_Free_non_head<std::allocator<std::_List_node<CProjectedShadowScene::ReceiverEntry,void *>>>(
    v9,
    (_QWORD **)v8);
  std::_Deallocate<16,0>((_QWORD *)v8, 0x78uLL);
}

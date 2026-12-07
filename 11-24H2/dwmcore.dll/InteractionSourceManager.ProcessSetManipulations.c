/*
 * XREFs of ?ProcessSetManipulations@InteractionSourceManager@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETMANIPULATIONS@@PEBUMarshaledManipulationInfo@@@Z
 * Callers:
 *     ?ProcessSetManipulations@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETMANIPULATIONS@@PEBXI@Z
 * Callees:
 *     ??$?RV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@?$_Uhash_compare@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@U?$hash@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@std@@U?$equal_to@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@4@@std@@QEBA_KAEBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBQEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@AEAAPEAPEAVBamoPrincipalImpl@BamoImpl@Microsoft@@QEAPEAV234@AEBQEAV234@@Z
 *     ??$_Find@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@?$_Hash@V?$_Umap_traits@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@V?$_Uhash_compare@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@U?$hash@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@std@@U?$equal_to@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@4@@4@V?$allocator@U?$pair@$$CBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@@std@@@4@$0A@@std@@@std@@AEBAPEAU?$_List_node@U?$pair@$$CBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@@std@@PEAX@1@AEBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@_K@Z
 *     ??$emplace@AEAV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@@?$_Hash@V?$_Umap_traits@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@V?$_Uhash_compare@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@U?$hash@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@std@@U?$equal_to@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@4@@4@V?$allocator@U?$pair@$$CBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@$$QEAV?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@1@@Z
 *     ??0CChainingHelper@@QEAA@PEAVCInteraction@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??R?$default_delete@VCChainingHelper@@@std@@QEBAXPEAVCChainingHelper@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?CleanupManipulationMap@InteractionSourceManager@@AEAAXAEBV?$vector@PEAVCManipulation@@V?$allocator@PEAVCManipulation@@@std@@@std@@@Z
 *     ?ClearAllConfigurations@CChainingHelper@@QEAAXXZ
 *     ?GetResourceWithoutType@CResourceTable@@QEBAPEAVCResource@@I@Z
 *     ?IsManipulationActive@InteractionSourceManager@@AEAA_NPEBVCManipulation@@@Z
 *     ?IsManipulationInMap@InteractionSourceManager@@AEAA_NPEAVCManipulation@@@Z
 *     ?ReconfigureAllManipulations@InteractionSourceManager@@QEAAXXZ
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAutoReset_RenderThread@CManipulation@@QEAAJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall InteractionSourceManager::ProcessSetManipulations(
        InteractionSourceManager *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_INTERACTIONTRACKER_SETMANIPULATIONS *a3,
        const struct MarshaledManipulationInfo *a4)
{
  _BYTE *v4; // rsi
  _BYTE *v5; // r12
  const struct tagMILCMD_INTERACTIONTRACKER_SETMANIPULATIONS *v7; // rax
  CResourceTable *v8; // r9
  unsigned int i; // edi
  struct CResource *ResourceWithoutType; // rax
  CResourceTable *v12; // rcx
  unsigned int v13; // edx
  CMILRefCountImpl *v14; // rbx
  struct CInteraction *v15; // r14
  __int64 v16; // rax
  __int64 (__fastcall *v17)(CMILRefCountImpl *); // rax
  int v18; // edi
  CChainingHelper *v19; // rax
  __int64 v20; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdi
  CChainingHelper *v30; // rcx
  CChainingHelper *v31; // rax
  __int64 v32; // rcx
  CDxHandleBitmapRealization **v33; // rdx
  CMILRefCountImpl *v34; // [rsp+20h] [rbp-40h] BYREF
  CDxHandleBitmapRealization **v35; // [rsp+28h] [rbp-38h] BYREF
  CResource *v36; // [rsp+30h] [rbp-30h]
  char v37[16]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v38; // [rsp+48h] [rbp-18h] BYREF
  _BYTE *v39; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  unsigned int v41; // [rsp+A0h] [rbp+40h]

  v4 = 0LL;
  v36 = *(CResource **)this;
  v38 = 0LL;
  v5 = 0LL;
  v7 = a3;
  v39 = 0LL;
  v8 = a2;
  for ( i = 0; ; ++i )
  {
    v41 = i;
    if ( i >= *((_DWORD *)v7 + 2) )
    {
      break;
    }
    ResourceWithoutType = CResourceTable::GetResourceWithoutType(v8, *(_DWORD *)a4);
    v13 = *((_DWORD *)a4 + 1);
    v14 = ResourceWithoutType;
    if ( v13 )
    {
      v15 = CResourceTable::GetResourceWithoutType(v12, v13);
    }
    else
    {
      v15 = 0LL;
    }
    if ( !v14
      || !(*(unsigned __int8 (__fastcall **)(CMILRefCountImpl *, __int64))(*(_QWORD *)v14 + 64LL))(v14, 103LL)
      || v15 && !(*(unsigned __int8 (__fastcall **)(struct CInteraction *, __int64))(*(_QWORD *)v15 + 64LL))(v15, 87LL) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        44LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\animations\\interactionsourcemanager.cpp",
        (const char *)0x88980403LL);
      if ( (_QWORD)v38 )
      {
        std::_Deallocate<16,0>((_QWORD *)v38, (unsigned __int64)&v4[-v38] & 0xFFFFFFFFFFFFFFF8uLL);
      }
      return 2291663875LL;
    }
    v16 = *(_QWORD *)v14;
    v34 = v14;
    v17 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(v16 + 8);
    if ( v17 == CMILRefCountImpl::AddReference )
    {
      CMILRefCountImpl::AddReference(v14);
    }
    else
    {
      v17(v14);
    }
    v35 = (CDxHandleBitmapRealization **)v14;
    if ( v5 == v4 )
    {
      std::vector<Microsoft::BamoImpl::BamoPrincipalImpl *>::_Emplace_reallocate<Microsoft::BamoImpl::BamoPrincipalImpl * const &>(
        (const void **)&v38,
        v5,
        &v35);
      v4 = v39;
      v5 = (_BYTE *)*((_QWORD *)&v38 + 1);
    }
    else
    {
      *(_QWORD *)v5 = v14;
      v5 += 8;
      *((_QWORD *)&v38 + 1) = v5;
    }
    if ( !InteractionSourceManager::IsManipulationInMap(this, v14) )
    {
      v18 = CManipulation::SetAutoReset_RenderThread(v14);
      if ( v18 < 0 )
      {
        v22 = 84LL;
LABEL_34:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\animations\\interactionsourcemanager.cpp",
          (const char *)(unsigned int)v18);
        (*(void (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v14 + 16LL))(v14);
        if ( (_QWORD)v38 )
        {
          std::_Deallocate<16,0>((_QWORD *)v38, (unsigned __int64)&v4[-v38] & 0xFFFFFFFFFFFFFFF8uLL);
        }
        return (unsigned int)v18;
      }
      v18 = CResource::RegisterNotifier(v36, v14);
      if ( v18 < 0 )
      {
        v22 = 90LL;
        goto LABEL_34;
      }
      v19 = (CChainingHelper *)operator new(0x30uLL);
      if ( v19 )
      {
        v19 = CChainingHelper::CChainingHelper(v19, v15);
      }
      v35 = (CDxHandleBitmapRealization **)v19;
      std::_Hash<std::_Umap_traits<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>,std::unique_ptr<CChainingHelper>,std::_Uhash_compare<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>,std::hash<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>,std::equal_to<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>>,std::allocator<std::pair<wil::com_ptr_t<CManipulation,wil::err_returncode_policy> const,std::unique_ptr<CChainingHelper>>>,0>>::emplace<wil::com_ptr_t<CManipulation,wil::err_returncode_policy> &,std::unique_ptr<CChainingHelper>>(
        (float *)this + 2,
        (__int64)v37,
        (__int64 *)&v34,
        (__int64 *)&v35);
      if ( v35 )
      {
        std::default_delete<CChainingHelper>::operator()(v20, v35);
      }
      v14 = v34;
      goto LABEL_21;
    }
    if ( InteractionSourceManager::IsManipulationActive(this, v14) )
    {
      v24 = std::_Uhash_compare<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>,std::hash<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>,std::equal_to<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>>::operator()<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>(
              v23,
              (__int64 *)&v34);
      v25 = std::_Hash<std::_Umap_traits<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>,std::unique_ptr<CChainingHelper>,std::_Uhash_compare<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>,std::hash<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>,std::equal_to<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>>,std::allocator<std::pair<wil::com_ptr_t<CManipulation,wil::err_returncode_policy> const,std::unique_ptr<CChainingHelper>>>,0>>::_Find<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>(
              (_QWORD *)this + 1,
              (__int64 *)&v34,
              v24);
      v29 = v25;
      v30 = *(CChainingHelper **)(v25 + 24);
      if ( *((struct CInteraction **)v30 + 5) != v15 )
      {
        CChainingHelper::ClearAllConfigurations(v30, v26, v27, v28);
        v31 = (CChainingHelper *)operator new(0x30uLL);
        if ( v31 )
        {
          v31 = CChainingHelper::CChainingHelper(v31, v15);
        }
        v33 = *(CDxHandleBitmapRealization ***)(v29 + 24);
        *(_QWORD *)(v29 + 24) = v31;
        if ( v33 )
        {
          std::default_delete<CChainingHelper>::operator()(v32, v33);
        }
      }
LABEL_21:
      i = v41;
    }
    a4 = (const struct MarshaledManipulationInfo *)((char *)a4 + 8);
    if ( v14 )
    {
      (*(void (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v8 = a2;
    v7 = a3;
  }
  InteractionSourceManager::CleanupManipulationMap(this, (CMILRefCountImpl ***)&v38);
  if ( !*((_DWORD *)v36 + 46) )
  {
    InteractionSourceManager::ReconfigureAllManipulations(this);
  }
  if ( (_QWORD)v38 )
  {
    std::_Deallocate<16,0>((_QWORD *)v38, (unsigned __int64)&v39[-v38] & 0xFFFFFFFFFFFFFFF8uLL);
  }
  return 0LL;
}

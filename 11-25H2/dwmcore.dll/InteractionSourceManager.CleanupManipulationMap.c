/*
 * XREFs of ?CleanupManipulationMap@InteractionSourceManager@@AEAAXAEBV?$vector@PEAVCManipulation@@V?$allocator@PEAVCManipulation@@@std@@@std@@@Z
 * Callers:
 *     ?ProcessSetManipulations@InteractionSourceManager@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETMANIPULATIONS@@PEBUMarshaledManipulationInfo@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$_Emplace_reallocate@AEBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEBV23@@Z
 *     ??$_Erase@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@?$_Hash@V?$_Umap_traits@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@V?$_Uhash_compare@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@U?$hash@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@std@@U?$equal_to@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@4@@4@V?$allocator@U?$pair@$$CBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$unique_ptr@VCChainingHelper@@U?$default_delete@VCChainingHelper@@@std@@@std@@@std@@@4@$0A@@std@@@std@@AEAA_KAEBV?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??0?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCManipulation@@@Z
 *     ?ClearAllConfigurations@CChainingHelper@@QEAAXXZ
 *     ?erase@?$deque@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$com_ptr_t@VCManipulation@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@2@0@Z
 *     ?IsManipulationActive@InteractionSourceManager@@AEAA_NPEBVCManipulation@@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall InteractionSourceManager::CleanupManipulationMap(
        InteractionSourceManager *this,
        CMILRefCountImpl ***a2)
{
  __int64 *v2; // rdi
  CMILRefCountImpl ***v3; // rax
  __int64 *v5; // rsi
  CMILRefCountImpl **v7; // rbx
  __int64 *v8; // rbx
  __int64 *v9; // r14
  CMILRefCountImpl **v10; // rcx
  CMILRefCountImpl **v11; // r14
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  unsigned __int64 v16; // r8
  __int64 v17; // r9
  __int128 v18; // [rsp+20h] [rbp-60h] BYREF
  __int64 *v19; // [rsp+30h] [rbp-50h]
  _QWORD v20[3]; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v21[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v22; // [rsp+60h] [rbp-20h]
  __int64 *v23; // [rsp+68h] [rbp-18h] BYREF
  CMILRefCountImpl ***v24; // [rsp+C0h] [rbp+40h]
  _QWORD *v25; // [rsp+C8h] [rbp+48h]

  v25 = (_QWORD *)((char *)this + 8);
  v2 = 0LL;
  v3 = (CMILRefCountImpl ***)*((_QWORD *)this + 2);
  v18 = 0LL;
  v5 = 0LL;
  v19 = 0LL;
  v7 = *v3;
  v24 = v3;
  while ( v7 != (CMILRefCountImpl **)v3 )
  {
    v10 = *a2;
    v11 = v7 + 2;
    while ( v10 != a2[1] )
    {
      if ( *v11 == *v10 )
      {
        goto LABEL_10;
      }
      ++v10;
    }
    if ( v5 == v2 )
    {
      std::vector<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<CManipulation,wil::err_returncode_policy> const &>(
        (__int64 **)&v18,
        v5,
        v7 + 2);
      v2 = v19;
      v5 = (__int64 *)*((_QWORD *)&v18 + 1);
    }
    else
    {
      wil::com_ptr_t<CManipulation,wil::err_returncode_policy>::com_ptr_t<CManipulation,wil::err_returncode_policy>(
        (CMILRefCountImpl **)v5++,
        *v11);
      *((_QWORD *)&v18 + 1) = v5;
    }
    if ( InteractionSourceManager::IsManipulationActive(this, *v11) )
    {
      CChainingHelper::ClearAllConfigurations(v7[3], v12, v13, v14);
      v15 = *((_QWORD *)this + 12);
      v16 = 0LL;
      v17 = *((_QWORD *)this + 9);
      while ( v16 < *((_QWORD *)this + 13) )
      {
        if ( *(CMILRefCountImpl **)(*(_QWORD *)(*((_QWORD *)this + 10)
                                              + 8 * (((v15 + v16) >> 1) & (*((_QWORD *)this + 11) - 1LL)))
                                  + 8LL * (((_DWORD)v15 + (_DWORD)v16) & 1)) == *v11 )
        {
          goto LABEL_21;
        }
        ++v16;
      }
      LODWORD(v16) = *((_DWORD *)this + 26);
LABEL_21:
      v20[1] = 0LL;
      v21[1] = 0LL;
      v20[0] = v17;
      v21[0] = v17;
      v22 = v15 + (int)v16;
      v20[2] = v22 + 1;
      std::deque<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>::erase(
        (__int64 *)this + 9,
        &v23,
        (__int64)v21,
        (__int64)v20);
      *((_BYTE *)this + 112) = 1;
    }
    CResource::UnRegisterNotifierInternal(*(CResource **)this, *v11);
LABEL_10:
    v7 = (CMILRefCountImpl **)*v7;
    v3 = v24;
  }
  v8 = (__int64 *)v18;
  v9 = (__int64 *)v18;
  if ( (__int64 *)v18 != v5 )
  {
    do
    {
      std::_Hash<std::_Umap_traits<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>,std::unique_ptr<CChainingHelper>,std::_Uhash_compare<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>,std::hash<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>,std::equal_to<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>>,std::allocator<std::pair<wil::com_ptr_t<CManipulation,wil::err_returncode_policy> const,std::unique_ptr<CChainingHelper>>>,0>>::_Erase<wil::com_ptr_t<CManipulation,wil::err_returncode_policy>>(
        v25,
        v9++);
    }
    while ( v9 != v5 );
    v8 = (__int64 *)v18;
  }
  if ( v8 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<IHolographicExclusiveModeManagerProxy,wil::err_returncode_policy>>>(
      v8,
      v5);
    std::_Deallocate<16,0>(v8, ((char *)v2 - (char *)v8) & 0xFFFFFFFFFFFFFFF8uLL);
  }
}

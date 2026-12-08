/*
 * XREFs of ??$emplace@AEAPEAUIAudioProcessingObject@@AEAV?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@?$_Hash@V?$_Umap_traits@PEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@PEAUIAudioProcessingObject@@U?$hash@PEAUIAudioProcessingObject@@@std@@U?$equal_to@PEAUIAudioProcessingObject@@@3@@std@@V?$allocator@U?$pair@QEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@std@@_N@1@AEAPEAUIAudioProcessingObject@@AEAV?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callers:
 *     ?RegisterAPOWithProcessingHost@CAPOProcessingHost@@UEAAJPEAUIAudioProcessingObject@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Find_last@PEAUIAudioProcessingObject@@@?$_Hash@V?$_Umap_traits@PEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@PEAUIAudioProcessingObject@@U?$hash@PEAUIAudioProcessingObject@@@std@@U?$equal_to@PEAUIAudioProcessingObject@@@3@@std@@V?$allocator@U?$pair@QEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@QEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@1@AEBQEAUIAudioProcessingObject@@_K@Z
 *     ??0?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIStreamInstanceInternal@@@Z
 *     ??R?$_Conditionally_enabled_hash@PEAUIAudioProcessingObject@@$00@std@@SA_KAEBQEAUIAudioProcessingObject@@@Z
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@PEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@V?$_Uhash_compare@PEAUIAudioDgDriver@@U?$hash@PEAUIAudioDgDriver@@@std@@U?$equal_to@PEAUIAudioDgDriver@@@3@@3@V?$allocator@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEBA_K_K@Z
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@PEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@PEAUIAudioProcessingObject@@U?$hash@PEAUIAudioProcessingObject@@@std@@U?$equal_to@PEAUIAudioProcessingObject@@@3@@std@@V?$allocator@U?$pair@QEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@IEAAX_K@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Umap_traits<IAudioProcessingObject *,wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>,std::_Uhash_compare<IAudioProcessingObject *,std::hash<IAudioProcessingObject *>,std::equal_to<IAudioProcessingObject *>>,std::allocator<std::pair<IAudioProcessingObject * const,wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>>>,0>>::emplace<IAudioProcessingObject * &,wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy> &>(
        float *a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 *a4)
{
  __int64 v7; // rax
  __int64 v8; // r15
  __int64 v9; // r10
  __int64 v10; // rcx
  __int64 v11; // rbp
  __int64 v12; // rax
  _QWORD *v13; // rbx
  __int64 v14; // rdx
  float v15; // xmm0_4
  __int64 v16; // rcx
  float v17; // xmm1_4
  _QWORD *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v23; // rax
  unsigned __int64 v24; // rax
  _QWORD v25[11]; // [rsp+20h] [rbp-58h] BYREF

  v7 = std::_Conditionally_enabled_hash<IAudioProcessingObject *,1>::operator()(a3);
  v8 = v7;
  v9 = *((_QWORD *)a1 + 3);
  v10 = *(_QWORD *)(v9 + 16 * (v7 & *((_QWORD *)a1 + 6)) + 8);
  v11 = *((_QWORD *)a1 + 1);
  if ( v10 == v11 )
  {
LABEL_6:
    if ( *((_QWORD *)a1 + 2) == 0x7FFFFFFFFFFFFFFLL )
    {
      std::_Xlength_error((__int64)"unordered_map/set too long");
    }
    v25[0] = a1 + 2;
    v13 = std::_Allocate<16,std::_Default_allocate_traits>(0x20uLL);
    v25[1] = v13;
    v13[2] = *(_QWORD *)a3;
    wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>(
      v13 + 3,
      (struct IPropertyStore *)*a4);
    v14 = *((_QWORD *)a1 + 2) + 1LL;
    if ( v14 < 0 )
    {
      v15 = (float)(v14 & 1 | (unsigned int)((unsigned __int64)v14 >> 1))
          + (float)(v14 & 1 | (unsigned int)((unsigned __int64)v14 >> 1));
    }
    else
    {
      v15 = (float)(int)v14;
    }
    v16 = *((_QWORD *)a1 + 7);
    if ( v16 < 0 )
    {
      v23 = *((_QWORD *)a1 + 7) & 1LL | ((unsigned __int64)v16 >> 1);
      v17 = (float)(int)v23 + (float)(int)v23;
    }
    else
    {
      v17 = (float)(int)v16;
    }
    if ( (float)(v15 / v17) > *a1 )
    {
      v24 = std::_Hash<std::_Umap_traits<IAudioDgDriver *,std::vector<CDspGlobalAllocations::GlobalAllocation>,std::_Uhash_compare<IAudioDgDriver *,std::hash<IAudioDgDriver *>,std::equal_to<IAudioDgDriver *>>,std::allocator<std::pair<IAudioDgDriver * const,std::vector<CDspGlobalAllocations::GlobalAllocation>>>,0>>::_Desired_grow_bucket_count(
              (__int64)a1,
              v14);
      std::_Hash<std::_Umap_traits<IAudioProcessingObject *,wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>,std::_Uhash_compare<IAudioProcessingObject *,std::hash<IAudioProcessingObject *>,std::equal_to<IAudioProcessingObject *>>,std::allocator<std::pair<IAudioProcessingObject * const,wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>>>,0>>::_Forced_rehash(
        a1,
        v24);
      v11 = *std::_Hash<std::_Umap_traits<IAudioProcessingObject *,wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>,std::_Uhash_compare<IAudioProcessingObject *,std::hash<IAudioProcessingObject *>,std::equal_to<IAudioProcessingObject *>>,std::allocator<std::pair<IAudioProcessingObject * const,wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>>>,0>>::_Find_last<IAudioProcessingObject *>(
               a1,
               v25,
               v13 + 2,
               v8);
    }
    v18 = *(_QWORD **)(v11 + 8);
    ++*((_QWORD *)a1 + 2);
    *v13 = v11;
    v13[1] = v18;
    *v18 = v13;
    *(_QWORD *)(v11 + 8) = v13;
    v19 = 2 * (v8 & *((_QWORD *)a1 + 6));
    v20 = *((_QWORD *)a1 + 3);
    v21 = *(_QWORD *)(v20 + 16 * (v8 & *((_QWORD *)a1 + 6)));
    if ( v21 == *((_QWORD *)a1 + 1) )
    {
      *(_QWORD *)(v20 + 16 * (v8 & *((_QWORD *)a1 + 6))) = v13;
    }
    else
    {
      if ( v21 == v11 )
      {
        *(_QWORD *)(v20 + 16 * (v8 & *((_QWORD *)a1 + 6))) = v13;
        goto LABEL_16;
      }
      if ( *(_QWORD **)(v20 + 16 * (v8 & *((_QWORD *)a1 + 6)) + 8) != v18 )
      {
        goto LABEL_16;
      }
    }
    *(_QWORD *)(v20 + 8 * v19 + 8) = v13;
LABEL_16:
    *(_QWORD *)a2 = v13;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  v12 = *(_QWORD *)(v9 + 16 * (v7 & *((_QWORD *)a1 + 6)));
  while ( *(_QWORD *)a3 != *(_QWORD *)(v10 + 16) )
  {
    if ( v10 == v12 )
    {
      v11 = v10;
      goto LABEL_6;
    }
    v10 = *(_QWORD *)(v10 + 8);
  }
  *(_QWORD *)a2 = v10;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

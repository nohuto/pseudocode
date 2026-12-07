/*
 * XREFs of ?BeginCompile@CEffectCompilationService@@QEAAJPEAVCCompiledEffectTemplate@@PEAUIEffectDescription@Composition@UI@Windows@@PEAPEAVCEffectCompilationTask@@@Z
 * Callers:
 *     ?ProcessUpdate@CCompiledEffectTemplate@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPILEDEFFECTTEMPLATE@@@Z
 * Callees:
 *     ??$_Erase@UEffectDescriptionKey@@@?$_Hash@V?$_Umap_traits@UEffectDescriptionKey@@PEAVCEffectCompilationTask@@V?$_Uhash_compare@UEffectDescriptionKey@@U?$hash@UEffectDescriptionKey@@@std@@U?$equal_to@UEffectDescriptionKey@@@3@@std@@V?$allocator@U?$pair@$$CBUEffectDescriptionKey@@PEAVCEffectCompilationTask@@@std@@@4@$0A@@std@@@std@@AEAA_KAEBUEffectDescriptionKey@@@Z
 *     ??$emplace@AEAUEffectDescriptionKey@@PEAVCEffectCompilationTask@@@?$_Hash@V?$_Umap_traits@UEffectDescriptionKey@@PEAVCEffectCompilationTask@@V?$_Uhash_compare@UEffectDescriptionKey@@U?$hash@UEffectDescriptionKey@@@std@@U?$equal_to@UEffectDescriptionKey@@@3@@std@@V?$allocator@U?$pair@$$CBUEffectDescriptionKey@@PEAVCEffectCompilationTask@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUEffectDescriptionKey@@PEAVCEffectCompilationTask@@@std@@@std@@@std@@@std@@_N@1@AEAUEffectDescriptionKey@@$$QEAPEAVCEffectCompilationTask@@@Z
 *     ??0CEffectCompilationTask@@AEAA@PEAVCEffectCompilationService@@PEAUIEffectDescription@Composition@UI@Windows@@@Z
 *     ??4?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@QEAAAEAV012@PEAVCManipulationContext@@@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddTemplate_RenderThread@CEffectCompilationTask@@AEAAJPEAVCCompiledEffectTemplate@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?find@?$_Hash@V?$_Umap_traits@UEffectDescriptionKey@@PEAVCEffectCompilationTask@@V?$_Uhash_compare@UEffectDescriptionKey@@U?$hash@UEffectDescriptionKey@@@std@@U?$equal_to@UEffectDescriptionKey@@@3@@std@@V?$allocator@U?$pair@$$CBUEffectDescriptionKey@@PEAVCEffectCompilationTask@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUEffectDescriptionKey@@PEAVCEffectCompilationTask@@@std@@@std@@@std@@@2@AEBUEffectDescriptionKey@@@Z
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?Initialize@CEffectCompilationTask@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TryReviveDeadTask@CEffectCompilationService@@AEAAXPEBVCEffectCompilationTask@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0pdsddt_EventWriteTransfer
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CEffectCompilationService::BeginCompile(
        CEffectCompilationService *this,
        struct CCompiledEffectTemplate *a2,
        struct Windows::UI::Composition::IEffectDescription *a3,
        struct CEffectCompilationTask **a4)
{
  __int64 v4; // rax
  PTP_WORK *v6; // rbx
  unsigned __int8 v9; // r13
  PTP_WORK *v10; // rdi
  signed __int32 v11; // eax
  DWORD v12; // edi
  __int64 *v13; // r15
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  unsigned int v17; // ecx
  signed __int32 v18; // esi
  __int64 v19; // r10
  __int64 v20; // r9
  __int64 v21; // rdx
  struct CEffectCompilationTask *v22; // rax
  unsigned int v24; // eax
  CEffectCompilationTask *v25; // rax
  CEffectCompilationTask *v26; // rax
  signed __int32 v27; // eax
  __int64 v28; // rax
  const char *v29; // r15
  int (__fastcall *v30)(struct Windows::UI::Composition::IEffectDescription *, PVOID *); // rdi
  PVOID v31; // rcx
  char v32; // di
  int ChannelCallbackId; // eax
  __int64 v34; // rdx
  __int64 v35[2]; // [rsp+48h] [rbp-28h] BYREF
  char v36[24]; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]
  PVOID pv; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v39; // [rsp+C0h] [rbp+50h] BYREF
  struct CEffectCompilationTask **v40; // [rsp+C8h] [rbp+58h]

  v40 = a4;
  v4 = *(_QWORD *)a3;
  v6 = 0LL;
  v35[1] = (__int64)a3;
  pv = 0LL;
  v9 = 1;
  v35[0] = (*(__int64 (__fastcall **)(struct Windows::UI::Composition::IEffectDescription *))(v4 + 104))(a3);
  std::_Hash<std::_Umap_traits<EffectDescriptionKey,CEffectCompilationTask *,std::_Uhash_compare<EffectDescriptionKey,std::hash<EffectDescriptionKey>,std::equal_to<EffectDescriptionKey>>,std::allocator<std::pair<EffectDescriptionKey const,CEffectCompilationTask *>>,0>>::find(
    (_QWORD *)this + 12,
    &v39,
    v35);
  if ( v39 != *((_QWORD *)this + 13) )
  {
    v10 = *(PTP_WORK **)(v39 + 32);
    if ( v10 )
    {
      (*(void (__fastcall **)(_QWORD))*v10)(*(_QWORD *)(v39 + 32));
      v6 = v10;
    }
    CEffectCompilationService::TryReviveDeadTask(this, (const struct CEffectCompilationTask *)v6);
    goto LABEL_5;
  }
  v25 = (CEffectCompilationTask *)DefaultHeap::AllocClear(0x68uLL);
  if ( !v25 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v26 = CEffectCompilationTask::CEffectCompilationTask(v25, this, a3);
  Microsoft::WRL::ComPtr<CManipulationContext>::operator=(&pv, (void (__fastcall ***)(_QWORD))v26);
  v6 = (PTP_WORK *)pv;
  if ( !pv )
  {
    v12 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x70u, 0LL);
    goto LABEL_21;
  }
  if ( CCommonRegistryData::EnableEffectCaching )
  {
    std::_Hash<std::_Umap_traits<EffectDescriptionKey,CEffectCompilationTask *,std::_Uhash_compare<EffectDescriptionKey,std::hash<EffectDescriptionKey>,std::equal_to<EffectDescriptionKey>>,std::allocator<std::pair<EffectDescriptionKey const,CEffectCompilationTask *>>,0>>::emplace<EffectDescriptionKey &,CEffectCompilationTask *>(
      (float *)this + 24,
      (__int64)v36,
      v35,
      &pv);
  }
  v27 = CEffectCompilationTask::Initialize(v6);
  v12 = v27;
  if ( v27 >= 0 )
  {
    v9 = 0;
LABEL_5:
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v28 = *(_QWORD *)a3;
      v29 = "null";
      pv = 0LL;
      v30 = *(int (__fastcall **)(struct Windows::UI::Composition::IEffectDescription *, PVOID *))(v28 + 88);
      Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)&pv);
      if ( v30(a3, &pv) >= 0 )
      {
        v29 = (const char *)(*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
      {
        v32 = (*(__int64 (__fastcall **)(struct Windows::UI::Composition::IEffectDescription *))(*(_QWORD *)a3 + 32LL))(a3);
        (*(void (__fastcall **)(struct Windows::UI::Composition::IEffectDescription *))(*(_QWORD *)a3 + 80LL))(a3);
        ChannelCallbackId = CNotificationResource::GetChannelCallbackId(a2);
        McTemplateU0pdsddt_EventWriteTransfer(v9, v34, (__int64)v6, ChannelCallbackId, v29, v34, v32, v9);
      }
      v31 = pv;
      if ( pv )
      {
        pv = 0LL;
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v31 + 8LL))(v31);
      }
    }
    v11 = CEffectCompilationTask::AddTemplate_RenderThread((CEffectCompilationTask *)v6, a2);
    v12 = v11;
    if ( v11 >= 0 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
      v13 = (__int64 *)((char *)this + 64);
      v14 = 0LL;
      v15 = *((_QWORD *)this + 8);
      v16 = *((unsigned int *)this + 22);
      while ( (unsigned int)v14 < (unsigned int)v16 )
      {
        if ( v6 == *(PTP_WORK **)(v15 + 8 * v14) )
        {
          goto LABEL_16;
        }
        v14 = (unsigned int)(v14 + 1);
      }
      v17 = v16 + 1;
      pv = v6;
      if ( (int)v16 + 1 < (unsigned int)v16 )
      {
        v12 = -2147024362;
        v24 = 183;
        v18 = -2147024362;
      }
      else
      {
        v18 = 0;
        if ( v17 <= *((_DWORD *)this + 21) )
        {
          *(_QWORD *)(v15 + 8 * v16) = v6;
          *((_DWORD *)this + 22) = v17;
LABEL_14:
          v12 = v18;
          if ( *((_BYTE *)v6 + 96) )
          {
            v19 = *v13;
            v20 = *((unsigned int *)this + 50);
            v21 = *(_QWORD *)(*v13 + 8LL * (unsigned int)(*((_DWORD *)this + 22) - 1));
            *(_QWORD *)(v19 + 8LL * (unsigned int)(*((_DWORD *)this + 22) - 1)) = *(_QWORD *)(*v13 + 8 * v20);
            *(_QWORD *)(v19 + 8 * v20) = v21;
            ++*((_DWORD *)this + 50);
            SetEvent(*((HANDLE *)this + 7));
          }
LABEL_16:
          if ( this != (CEffectCompilationService *)-16LL )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
          }
          if ( !v9 )
          {
            SubmitThreadpoolWork(v6[8]);
          }
          v22 = (struct CEffectCompilationTask *)v6;
          v6 = 0LL;
          *v40 = v22;
          if ( (v12 & 0x80000000) != 0 )
          {
            goto LABEL_25;
          }
          goto LABEL_21;
        }
        v18 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 64, 8u, 1, &pv);
        v12 = v18;
        if ( v18 >= 0 )
        {
          goto LABEL_14;
        }
        v24 = 194;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, v24, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x9Cu, 0LL);
      if ( this != (CEffectCompilationService *)-16LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
      }
      goto LABEL_25;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x94u, 0LL);
    goto LABEL_25;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0x77u, 0LL);
LABEL_25:
  if ( !v6 )
  {
    return v12;
  }
  std::_Hash<std::_Umap_traits<EffectDescriptionKey,CEffectCompilationTask *,std::_Uhash_compare<EffectDescriptionKey,std::hash<EffectDescriptionKey>,std::equal_to<EffectDescriptionKey>>,std::allocator<std::pair<EffectDescriptionKey const,CEffectCompilationTask *>>,0>>::_Erase<EffectDescriptionKey>(
    (_QWORD *)this + 12,
    v35);
LABEL_21:
  if ( v6 )
  {
    (*((void (__fastcall **)(PTP_WORK *))*v6 + 1))(v6);
  }
  return v12;
}

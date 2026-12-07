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
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?Initialize@CEffectCompilationTask@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TryReviveDeadTask@CEffectCompilationService@@AEAAXPEBVCEffectCompilationTask@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0pdsddt_EventWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgs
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
  unsigned __int8 v8; // r13
  __int64 v9; // r12
  __int64 v10; // r15
  __int64 v11; // rcx
  _QWORD *v12; // rdi
  _QWORD *v13; // r15
  PTP_WORK *v14; // rdi
  CNotificationResource *v15; // rsi
  signed __int32 v16; // eax
  DWORD v17; // edi
  __int64 *v18; // r15
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  unsigned int v22; // ecx
  signed __int32 v23; // esi
  __int64 v24; // r10
  __int64 v25; // r9
  __int64 v26; // rdx
  struct CEffectCompilationTask *v27; // rax
  CEffectCompilationTask *v29; // rax
  CEffectCompilationTask *v30; // rax
  __int64 v31; // rax
  const char *v32; // r15
  int (__fastcall *v33)(struct Windows::UI::Composition::IEffectDescription *, PVOID *); // rdi
  PVOID v34; // rcx
  char v35; // di
  int ChannelCallbackId; // eax
  __int64 v37; // rdx
  unsigned int v38; // eax
  unsigned int v39; // [rsp+20h] [rbp-48h]
  __int64 v40[2]; // [rsp+40h] [rbp-28h] BYREF
  char v41[24]; // [rsp+50h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+40h]
  PVOID pv; // [rsp+B0h] [rbp+48h] BYREF
  CNotificationResource *v44; // [rsp+B8h] [rbp+50h]
  _QWORD *v45; // [rsp+C0h] [rbp+58h]
  struct CEffectCompilationTask **v46; // [rsp+C8h] [rbp+60h]

  v46 = a4;
  v44 = a2;
  v4 = *(_QWORD *)a3;
  v6 = 0LL;
  v40[1] = (__int64)a3;
  pv = 0LL;
  v8 = 1;
  v9 = (*(__int64 (__fastcall **)(struct Windows::UI::Composition::IEffectDescription *))(v4 + 104))(a3);
  v10 = *((_QWORD *)this + 15);
  v11 = 2 * (v9 & *((_QWORD *)this + 18));
  v40[0] = v9;
  v45 = (_QWORD *)((char *)this + 96);
  v12 = *(_QWORD **)(v10 + 8 * v11 + 8);
  if ( v12 != *((_QWORD **)this + 13) )
  {
    v13 = *(_QWORD **)(v10 + 8 * v11);
    while ( 1 )
    {
      if ( v9 == v12[2] )
      {
        if ( (*(unsigned __int8 (__fastcall **)(struct Windows::UI::Composition::IEffectDescription *, _QWORD))(*(_QWORD *)a3 + 96LL))(
               a3,
               v12[3]) )
        {
          goto LABEL_7;
        }
        MicrosoftTelemetryAssertTriggeredNoArgs();
      }
      if ( v12 == v13 )
      {
        break;
      }
      v12 = (_QWORD *)v12[1];
    }
  }
  v12 = 0LL;
LABEL_7:
  if ( v12 && v12 != *((_QWORD **)this + 13) )
  {
    v14 = (PTP_WORK *)v12[4];
    if ( v14 )
    {
      (*(void (__fastcall **)(PTP_WORK *))*v14)(v14);
      v6 = v14;
    }
    CEffectCompilationService::TryReviveDeadTask(this, (const struct CEffectCompilationTask *)v6);
    goto LABEL_12;
  }
  v29 = (CEffectCompilationTask *)DefaultHeap::AllocClear(0x68uLL);
  if ( !v29 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v30 = CEffectCompilationTask::CEffectCompilationTask(v29, this, a3);
  Microsoft::WRL::ComPtr<CManipulationContext>::operator=(&pv, (void (__fastcall ***)(_QWORD))v30);
  v6 = (PTP_WORK *)pv;
  if ( !pv )
  {
    v17 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x71u, 0LL);
    goto LABEL_34;
  }
  if ( CCommonRegistryData::EnableEffectCaching )
  {
    std::_Hash<std::_Umap_traits<EffectDescriptionKey,CEffectCompilationTask *,std::_Uhash_compare<EffectDescriptionKey,std::hash<EffectDescriptionKey>,std::equal_to<EffectDescriptionKey>>,std::allocator<std::pair<EffectDescriptionKey const,CEffectCompilationTask *>>,0>>::emplace<EffectDescriptionKey &,CEffectCompilationTask *>(
      (float *)this + 24,
      (__int64)v41,
      v40,
      &pv);
  }
  v16 = CEffectCompilationTask::Initialize(v6);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v8 = 0;
LABEL_12:
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v31 = *(_QWORD *)a3;
      pv = 0LL;
      v32 = "null";
      v33 = *(int (__fastcall **)(struct Windows::UI::Composition::IEffectDescription *, PVOID *))(v31 + 88);
      Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&pv);
      if ( v33(a3, &pv) >= 0 )
      {
        v32 = (const char *)(*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
      {
        v35 = (*(__int64 (__fastcall **)(struct Windows::UI::Composition::IEffectDescription *))(*(_QWORD *)a3 + 32LL))(a3);
        (*(void (__fastcall **)(struct Windows::UI::Composition::IEffectDescription *))(*(_QWORD *)a3 + 80LL))(a3);
        v15 = v44;
        ChannelCallbackId = CNotificationResource::GetChannelCallbackId(v44);
        McTemplateU0pdsddt_EventWriteTransfer(v8, v37, (__int64)v6, ChannelCallbackId, v32, v37, v35, v8);
      }
      else
      {
        v15 = v44;
      }
      v34 = pv;
      if ( pv )
      {
        pv = 0LL;
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v34 + 8LL))(v34);
      }
    }
    else
    {
      v15 = v44;
    }
    v16 = CEffectCompilationTask::AddTemplate_RenderThread((CEffectCompilationTask *)v6, v15);
    v17 = v16;
    if ( v16 >= 0 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
      v18 = (__int64 *)((char *)this + 64);
      v19 = 0LL;
      v20 = *((_QWORD *)this + 8);
      v21 = *((unsigned int *)this + 22);
      while ( (unsigned int)v19 < (unsigned int)v21 )
      {
        if ( v6 == *(PTP_WORK **)(v20 + 8 * v19) )
        {
          goto LABEL_24;
        }
        v19 = (unsigned int)(v19 + 1);
      }
      v22 = v21 + 1;
      pv = v6;
      if ( (int)v21 + 1 < (unsigned int)v21 )
      {
        v17 = -2147024362;
        v38 = 181;
        v23 = -2147024362;
      }
      else
      {
        v23 = 0;
        if ( v22 <= *((_DWORD *)this + 21) )
        {
          *(_QWORD *)(v20 + 8 * v21) = v6;
          *((_DWORD *)this + 22) = v22;
LABEL_22:
          v17 = v23;
          if ( *((_BYTE *)v6 + 96) )
          {
            v24 = *v18;
            v25 = *((unsigned int *)this + 50);
            v26 = *(_QWORD *)(*v18 + 8LL * (unsigned int)(*((_DWORD *)this + 22) - 1));
            *(_QWORD *)(v24 + 8LL * (unsigned int)(*((_DWORD *)this + 22) - 1)) = *(_QWORD *)(*v18 + 8 * v25);
            *(_QWORD *)(v24 + 8 * v25) = v26;
            ++*((_DWORD *)this + 50);
            SetEvent(*((HANDLE *)this + 7));
          }
LABEL_24:
          if ( this != (CEffectCompilationService *)-16LL )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
          }
          if ( !v8 )
          {
            SubmitThreadpoolWork(v6[8]);
          }
          v27 = (struct CEffectCompilationTask *)v6;
          v6 = 0LL;
          *v46 = v27;
          if ( (v17 & 0x80000000) != 0 )
          {
            goto LABEL_34;
          }
          goto LABEL_29;
        }
        v23 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 64, 8u, 1, &pv);
        v17 = v23;
        if ( v23 >= 0 )
        {
          goto LABEL_22;
        }
        v38 = 192;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, v38, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0x9Du, 0LL);
      if ( this != (CEffectCompilationService *)-16LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
      }
      goto LABEL_34;
    }
    v39 = 149;
    goto LABEL_33;
  }
  v39 = 120;
LABEL_33:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, v39, 0LL);
LABEL_34:
  if ( !v6 )
  {
    return v17;
  }
  std::_Hash<std::_Umap_traits<EffectDescriptionKey,CEffectCompilationTask *,std::_Uhash_compare<EffectDescriptionKey,std::hash<EffectDescriptionKey>,std::equal_to<EffectDescriptionKey>>,std::allocator<std::pair<EffectDescriptionKey const,CEffectCompilationTask *>>,0>>::_Erase<EffectDescriptionKey>(
    v45,
    v40);
LABEL_29:
  if ( v6 )
  {
    (*((void (__fastcall **)(PTP_WORK *))*v6 + 1))(v6);
  }
  return v17;
}

/*
 * XREFs of ?ProcessUpdate@CCompiledEffectTemplate@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPILEDEFFECTTEMPLATE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?BeginCompile@CEffectCompilationService@@QEAAJPEAVCCompiledEffectTemplate@@PEAUIEffectDescription@Composition@UI@Windows@@PEAPEAVCEffectCompilationTask@@@Z
 *     ?DecreasePendingEffectCompilations@CChannelContext@@QEAAXXZ
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?GetRestrictedErrorDescription@CEffectCompilationTask@@SAJPEAPEAG@Z
 *     ?IncreasePendingEffectCompilations@CChannelContext@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ResolveAllocation@CSharedSectionBase@@QEAAPEBX_K0@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCompiledEffectTemplate::ProcessUpdate(
        CChannelContext **this,
        struct CResourceTable *a2,
        const struct tagMILCMD_COMPILEDEFFECTTEMPLATE *a3)
{
  int v5; // esi
  CSharedSectionBase *Resource; // rax
  const void *v7; // r14
  signed __int32 v8; // ebx
  struct Windows::UI::Composition::IEffectDescription *v9; // rcx
  unsigned int v11; // eax
  __int64 v12; // r14
  int v13; // ebx
  unsigned int ChannelCallbackId; // eax
  __int64 v15; // rdx
  signed __int32 v16; // eax
  __int64 v17; // [rsp+20h] [rbp-30h]
  __int64 v18; // [rsp+30h] [rbp-20h]
  _QWORD v19[2]; // [rsp+40h] [rbp-10h] BYREF
  struct Windows::UI::Composition::IEffectDescription *v20; // [rsp+80h] [rbp+30h] BYREF
  BSTR bstrString; // [rsp+98h] [rbp+48h] BYREF

  v5 = 0;
  v20 = 0LL;
  if ( this[10] )
  {
    v8 = -2003303422;
    v11 = 36;
  }
  else
  {
    Resource = (CSharedSectionBase *)CResourceTable::GetResource((__int64)a2, *((_DWORD *)a3 + 2), 0x83u);
    if ( Resource )
    {
      v7 = CSharedSectionBase::ResolveAllocation(Resource, *((unsigned int *)a3 + 3), *((unsigned int *)a3 + 4));
      if ( v7 )
      {
        SetRestrictedErrorInfo(0LL);
        v5 = DeserializeEffectDescription((__int64)v7, *((unsigned int *)a3 + 4), (__int64)&v20);
        v8 = v5;
        if ( v5 < 0 )
        {
          v11 = 55;
        }
        else
        {
          CChannelContext::IncreasePendingEffectCompilations(this[7]);
          v8 = CEffectCompilationService::BeginCompile(
                 *((CEffectCompilationService **)this[3] + 86),
                 (struct CCompiledEffectTemplate *)this,
                 v20,
                 this + 10);
          if ( v8 >= 0 )
          {
            (*((void (__fastcall **)(CChannelContext **, _QWORD, _QWORD))*this + 10))(this, 0LL, 0LL);
            v8 = 0;
            goto LABEL_7;
          }
          CChannelContext::DecreasePendingEffectCompilations(this[7]);
          CComposition::ScheduleCompositionPass((__int64)g_pComposition, 0, 0x1000000u);
          v11 = 71;
        }
      }
      else
      {
        v8 = -2147024882;
        v11 = 49;
      }
    }
    else
    {
      v8 = -2003303421;
      v11 = 44;
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, v11, 0LL);
  if ( CNotificationResource::ShouldNotify((CNotificationResource *)this) )
  {
    v12 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this[3] + 803) + 72LL))(
            *((_QWORD *)this[3] + 803),
            5LL);
    if ( v12 )
    {
      v13 = -2147467259;
      bstrString = 0LL;
      if ( v5 < 0 )
      {
        v13 = v5;
        CEffectCompilationTask::GetRestrictedErrorDescription(&bstrString);
      }
      ChannelCallbackId = CNotificationResource::GetChannelCallbackId((CNotificationResource *)this);
      v19[1] = *((unsigned int *)this + 18);
      v19[0] = ChannelCallbackId;
      LODWORD(v18) = v13;
      LOWORD(v17) = 1;
      v16 = CoreUICallSend(v12, (__int64)v19, 2LL, 5LL, v17, (__int64)&unk_18035B0BD, v18, v15);
      v8 = v16;
      if ( v16 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x68u, 0LL);
      }
      SysFreeString(bstrString);
    }
  }
  if ( v5 < 0 )
  {
    v8 = 0;
  }
LABEL_7:
  v9 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(struct Windows::UI::Composition::IEffectDescription *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  return (unsigned int)v8;
}

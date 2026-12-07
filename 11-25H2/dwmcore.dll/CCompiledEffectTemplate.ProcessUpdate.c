/*
 * XREFs of ?ProcessUpdate@CCompiledEffectTemplate@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPILEDEFFECTTEMPLATE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?BeginCompile@CEffectCompilationService@@QEAAJPEAVCCompiledEffectTemplate@@PEAUIEffectDescription@Composition@UI@Windows@@PEAPEAVCEffectCompilationTask@@@Z
 *     ?DecreasePendingEffectCompilations@CChannelContext@@QEAAXXZ
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?GetRestrictedErrorDescription@CEffectCompilationTask@@SAJPEAPEAG@Z
 *     ?IncreasePendingEffectCompilations@CChannelContext@@QEAAXXZ
 *     ?IsOfType@CKeyframeAnimation@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSharedSection@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ResolveAllocation@CSharedSectionBase@@QEAAPEBX_K0@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 *     ?ValidEntry@HANDLE_TABLE@@QEBAHI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCompiledEffectTemplate::ProcessUpdate(
        CChannelContext **this,
        struct CResourceTable *a2,
        const struct tagMILCMD_COMPILEDEFFECTTEMPLATE *a3)
{
  int v5; // esi
  int v6; // r8d
  __int64 v7; // r9
  __int64 v8; // rbx
  __int64 v9; // rcx
  bool (__fastcall *v10)(__int64, int); // rax
  bool v11; // al
  CSharedSectionBase *v12; // rcx
  __int64 v13; // rbx
  signed __int32 v14; // ebx
  struct Windows::UI::Composition::IEffectDescription *v15; // rcx
  unsigned int v17; // eax
  __int64 v18; // r14
  int v19; // ebx
  unsigned int ChannelCallbackId; // eax
  __int64 v21; // rdx
  signed __int32 v22; // eax
  __int64 v23; // [rsp+20h] [rbp-30h]
  __int64 v24; // [rsp+30h] [rbp-20h]
  _QWORD v25[2]; // [rsp+40h] [rbp-10h] BYREF
  struct Windows::UI::Composition::IEffectDescription *v26; // [rsp+80h] [rbp+30h] BYREF
  BSTR bstrString; // [rsp+98h] [rbp+48h] BYREF

  v5 = 0;
  v26 = 0LL;
  if ( this[10] )
  {
    v14 = -2003303422;
    v17 = 36;
  }
  else if ( HANDLE_TABLE::ValidEntry((struct CResourceTable *)((char *)a2 + 16), *((_DWORD *)a3 + 2))
         && (v8 = *(_QWORD *)(v7 + 40) + (unsigned int)(*(_DWORD *)(v7 + 24) * v6), (v9 = *(_QWORD *)(v8 + 8)) != 0)
         && ((v10 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v9 + 64LL), v10 != CKeyframeAnimation::IsOfType)
           ? (v10 != CVisual::IsOfType
            ? (v10 != CSharedSection::IsOfType
             ? (v11 = v10(v9, 155))
             : (v11 = CSharedSection::IsOfType(v9, 155)))
            : (v11 = CVisual::IsOfType(v9, 155)))
           : (v11 = CKeyframeAnimation::IsOfType(v9, 155)),
             v11 && (v12 = *(CSharedSectionBase **)(v8 + 8)) != 0LL) )
  {
    v13 = CSharedSectionBase::ResolveAllocation(v12, *((unsigned int *)a3 + 3), *((unsigned int *)a3 + 4));
    if ( v13 )
    {
      SetRestrictedErrorInfo(0LL);
      v5 = DeserializeEffectDescription(v13, *((unsigned int *)a3 + 4), (__int64)&v26);
      v14 = v5;
      if ( v5 < 0 )
      {
        v17 = 55;
      }
      else
      {
        CChannelContext::IncreasePendingEffectCompilations(this[7]);
        v14 = CEffectCompilationService::BeginCompile(
                *((CEffectCompilationService **)this[3] + 86),
                (struct CCompiledEffectTemplate *)this,
                v26,
                this + 10);
        if ( v14 >= 0 )
        {
          (*((void (__fastcall **)(CChannelContext **, _QWORD, _QWORD))*this + 10))(this, 0LL, 0LL);
          v14 = 0;
          goto LABEL_12;
        }
        CChannelContext::DecreasePendingEffectCompilations(this[7]);
        CComposition::ScheduleCompositionPass(g_pComposition, 0, 0x1000000u);
        v17 = 71;
      }
    }
    else
    {
      v14 = -2147024882;
      v17 = 49;
    }
  }
  else
  {
    v14 = -2003303421;
    v17 = 44;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, v17, 0LL);
  if ( CNotificationResource::ShouldNotify((CNotificationResource *)this) )
  {
    v18 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this[3] + 804) + 72LL))(
            *((_QWORD *)this[3] + 804),
            5LL);
    if ( v18 )
    {
      v19 = -2147467259;
      bstrString = 0LL;
      if ( v5 < 0 )
      {
        v19 = v5;
        CEffectCompilationTask::GetRestrictedErrorDescription(&bstrString);
      }
      ChannelCallbackId = CNotificationResource::GetChannelCallbackId((CNotificationResource *)this);
      v25[1] = *((unsigned int *)this + 18);
      v25[0] = ChannelCallbackId;
      LODWORD(v24) = v19;
      LOWORD(v23) = 1;
      v22 = CoreUICallSend(v18, (__int64)v25, 2LL, 5LL, v23, (__int64)&unk_180342FDD, v24, v21);
      v14 = v22;
      if ( v22 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x68u, 0LL);
      }
      SysFreeString(bstrString);
    }
  }
  if ( v5 < 0 )
  {
    v14 = 0;
  }
LABEL_12:
  v15 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(struct Windows::UI::Composition::IEffectDescription *))(*(_QWORD *)v15 + 8LL))(v15);
  }
  return (unsigned int)v14;
}

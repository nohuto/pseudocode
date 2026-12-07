/*
 * XREFs of ?UpdateExpressions@CExpressionManager@@QEAAX_K@Z
 * Callers:
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 *     ?UpdateExpressions@CComposition@@QEAAXXZ
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapperByVal@$00@@3333333@Z
 *     ??0?$unordered_set@PEAVCBaseExpression@@U?$hash@PEAVCBaseExpression@@@std@@U?$equal_to@PEAVCBaseExpression@@@3@V?$allocator@PEAVCBaseExpression@@@3@@std@@QEAA@XZ
 *     ??1?$_Hash@V?$_Umap_traits@UDCOMPOSITION_PROPERTY_ID@@U1@V?$_Uhash_compare@UDCOMPOSITION_PROPERTY_ID@@U?$hash@UDCOMPOSITION_PROPERTY_ID@@@std@@U?$equal_to@UDCOMPOSITION_PROPERTY_ID@@@3@@std@@V?$allocator@U?$pair@$$CBUDCOMPOSITION_PROPERTY_ID@@U1@@std@@@3@$0A@@std@@@std@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EnsureExpressionIsUnregisteredFix@@@details@wil@@QEAA_NXZ
 *     ?clear@?$_Hash@V?$_Uset_traits@PEAVCBaseExpression@@V?$_Uhash_compare@PEAVCBaseExpression@@U?$hash@PEAVCBaseExpression@@@std@@U?$equal_to@PEAVCBaseExpression@@@3@@std@@V?$allocator@PEAVCBaseExpression@@@3@$0A@@std@@@std@@QEAAXXZ
 *     ?EnsureExpressionIsUnregistered@CBaseExpression@@QEAAXXZ
 *     ?FlushPendingTriggeredAnimations@CExpressionManager@@AEAAX_N@Z
 *     ?FlushQueuedStateChanges@CExpressionManager@@AEAAXXZ
 *     ?FlushQueuedSuspendAnimations@CExpressionManager@@AEAAXXZ
 *     ?GetDurationAverage@CExpressionPerformanceCounter@@QEAANW4ExpressionPerformanceLabel@@@Z
 *     ?GetElapsed@QpcStopwatch@@QEAA_JXZ
 *     ?NotifyInteractionTrackerExpressionProcessingComplete@CExpressionManager@@QEAAXXZ
 *     ?Start@QpcStopwatch@@QEAAXXZ
 *     ?UpdateExpressionsWorker@CExpressionManager@@AEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qqqq_EventWriteTransfer
 */

void __fastcall CExpressionManager::UpdateExpressions(CExpressionManager *this, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  _QWORD *v7; // rcx
  char v8; // bl
  char v9; // cl
  int *v10; // r15
  __int64 v11; // rcx
  _QWORD *v12; // r12
  int v13; // xmm1_4
  int v14; // xmm0_4
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  _QWORD *i; // rbx
  CBaseExpression *v26; // rdi
  __int64 ***v27; // rdi
  __int64 **j; // rbx
  int Elapsed; // eax
  double v30; // xmm2_8
  double v31; // xmm3_8
  int v32; // r9d
  int v33; // r9d
  __int64 v34; // rcx
  int v35; // r9d
  __int64 v36; // rcx
  int v37; // r9d
  __int64 v38; // rcx
  __int64 v39; // rcx
  signed int v40; // r9d
  __int64 v41; // rcx
  double DurationAverage; // xmm0_8
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  _BYTE v47[8]; // [rsp+98h] [rbp-80h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-78h] BYREF
  int v49; // [rsp+A8h] [rbp-70h] BYREF
  int v50; // [rsp+ACh] [rbp-6Ch] BYREF
  int v51; // [rsp+B0h] [rbp-68h] BYREF
  int v52; // [rsp+B8h] [rbp-60h] BYREF
  _QWORD *v53; // [rsp+C0h] [rbp-58h]
  __int64 v54; // [rsp+C8h] [rbp-50h]
  __int64 v55; // [rsp+D0h] [rbp-48h]
  __int64 v56; // [rsp+D8h] [rbp-40h]
  __int64 v57; // [rsp+E0h] [rbp-38h]
  __int64 v58; // [rsp+E8h] [rbp-30h]
  __int64 v59; // [rsp+F0h] [rbp-28h]
  __int64 v60; // [rsp+F8h] [rbp-20h] BYREF
  double v61; // [rsp+100h] [rbp-18h] BYREF
  double v62; // [rsp+108h] [rbp-10h] BYREF
  double v63; // [rsp+110h] [rbp-8h] BYREF
  double v64; // [rsp+118h] [rbp+0h] BYREF
  double v65; // [rsp+120h] [rbp+8h] BYREF
  double v66; // [rsp+128h] [rbp+10h] BYREF
  _EVENT_DATA_DESCRIPTOR v67; // [rsp+130h] [rbp+18h] BYREF

  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(Microsoft_Windows_Dwm_Compositor_Context, &UpdateExpressions_Start, a3, 1u, &v67);
  }
  v48 = 0LL;
  v5 = 0LL;
  CExpressionManager::FlushPendingTriggeredAnimations(this, 0);
  v47[0] = *((_BYTE *)this + 418);
  *((_QWORD *)this + 2) = a2;
  *((_BYTE *)this + 419) = 0;
  if ( *((_BYTE *)this + 417) || *((_DWORD *)this + 74) )
  {
    if ( *((_DWORD *)this + 50) || CCommonRegistryData::LogExpressionPerfStats )
    {
      v6 = 0LL;
      v7 = (_QWORD *)((char *)this + 152);
      do
      {
        *((_DWORD *)this + v6++ + 32) = 0;
        *v7++ = 0LL;
      }
      while ( v6 < 6 );
      QpcStopwatch::Start((QpcStopwatch *)&v48);
      v5 = v48;
    }
    *((_BYTE *)this + 416) = 2;
    CExpressionManager::UpdateExpressionsWorker(this, 0);
    if ( *((_DWORD *)this + 102) )
    {
      v8 = *((_BYTE *)this + 417);
      CExpressionManager::FlushPendingTriggeredAnimations(this, 1);
      if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 4LL) )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_1803F78C0,
          byte_1803CE453);
      }
      CExpressionManager::UpdateExpressionsWorker(this, 1);
      *((_BYTE *)this + 417) |= v8;
    }
    *((_BYTE *)this + 416) = 1;
    CExpressionManager::FlushQueuedStateChanges(this);
    CExpressionManager::NotifyInteractionTrackerExpressionProcessingComplete(this);
    *((_BYTE *)this + 416) = 0;
    if ( *((_BYTE *)this + 419) || (v9 = 0, *((_DWORD *)this + 102)) )
    {
      v9 = 1;
    }
    *((_BYTE *)this + 417) |= v9;
    CExpressionManager::FlushQueuedSuspendAnimations(this);
    v10 = (int *)((char *)this + 560);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnsureExpressionIsUnregisteredFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_EnsureExpressionIsUnregisteredFix>::GetImpl'::`2'::impl) )
    {
      std::unordered_set<CBaseExpression *>::unordered_set<CBaseExpression *>((__int64)&v52);
      if ( &v52 == v10 )
      {
        v12 = v53;
      }
      else
      {
        v11 = v54;
        v12 = (_QWORD *)*((_QWORD *)this + 71);
        v13 = v52;
        v14 = *v10;
        *((_QWORD *)this + 71) = v53;
        v54 = *((_QWORD *)this + 72);
        v15 = *((_QWORD *)this + 73);
        *((_QWORD *)this + 72) = v11;
        v16 = v55;
        v55 = v15;
        v17 = *((_QWORD *)this + 74);
        *((_QWORD *)this + 73) = v16;
        v18 = v56;
        v56 = v17;
        v19 = *((_QWORD *)this + 75);
        *((_QWORD *)this + 74) = v18;
        v20 = v57;
        v57 = v19;
        v21 = *((_QWORD *)this + 76);
        *((_QWORD *)this + 75) = v20;
        v22 = v58;
        v58 = v21;
        v23 = *((_QWORD *)this + 77);
        *((_QWORD *)this + 76) = v22;
        v24 = v59;
        v59 = v23;
        v52 = v14;
        *v10 = v13;
        v53 = v12;
        *((_QWORD *)this + 77) = v24;
      }
      for ( i = (_QWORD *)*v12; i != v12; i = (_QWORD *)*i )
      {
        v26 = (CBaseExpression *)i[2];
        CBaseExpression::EnsureExpressionIsUnregistered(v26);
        (*(void (__fastcall **)(CBaseExpression *))(*(_QWORD *)v26 + 16LL))(v26);
      }
      std::_Hash<std::_Umap_traits<DCOMPOSITION_PROPERTY_ID,DCOMPOSITION_PROPERTY_ID,std::_Uhash_compare<DCOMPOSITION_PROPERTY_ID,std::hash<DCOMPOSITION_PROPERTY_ID>,std::equal_to<DCOMPOSITION_PROPERTY_ID>>,std::allocator<std::pair<DCOMPOSITION_PROPERTY_ID const,DCOMPOSITION_PROPERTY_ID>>,0>>::~_Hash<std::_Umap_traits<DCOMPOSITION_PROPERTY_ID,DCOMPOSITION_PROPERTY_ID,std::_Uhash_compare<DCOMPOSITION_PROPERTY_ID,std::hash<DCOMPOSITION_PROPERTY_ID>,std::equal_to<DCOMPOSITION_PROPERTY_ID>>,std::allocator<std::pair<DCOMPOSITION_PROPERTY_ID const,DCOMPOSITION_PROPERTY_ID>>,0>>((__int64)&v52);
    }
    else
    {
      v27 = (__int64 ***)*((_QWORD *)this + 71);
      for ( j = *v27; j != (__int64 **)v27; j = (__int64 **)*j )
      {
        CBaseExpression::EnsureExpressionIsUnregistered((CBaseExpression *)j[2]);
      }
      std::_Hash<std::_Uset_traits<CBaseExpression *,std::_Uhash_compare<CBaseExpression *,std::hash<CBaseExpression *>,std::equal_to<CBaseExpression *>>,std::allocator<CBaseExpression *>,0>>::clear((__int64)this + 560);
    }
    if ( v5 )
    {
      Elapsed = QpcStopwatch::GetElapsed((QpcStopwatch *)&v48);
      v30 = (double)(int)g_qpcFrequency.LowPart / 1000000.0;
      v31 = (double)Elapsed;
      if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
      {
        v60 = a2;
        v61 = CExpressionPerformanceCounter::GetDurationAverage((__int64)this + 128, v32 + 4) / v30;
        v62 = CExpressionPerformanceCounter::GetDurationAverage(v34, v33 + 3) / v30;
        v63 = CExpressionPerformanceCounter::GetDurationAverage(v36, v35 + 2) / v30;
        v64 = CExpressionPerformanceCounter::GetDurationAverage(v38, v37 + 1) / v30;
        v65 = CExpressionPerformanceCounter::GetDurationAverage(v39, v40) / v30;
        DurationAverage = CExpressionPerformanceCounter::GetDurationAverage(v41, 0);
        v49 = *((_DWORD *)this + 90);
        v43 = 32LL * *((unsigned int *)this + 51);
        v66 = DurationAverage / v30;
        v50 = *(_DWORD *)((char *)this + v43 + 232);
        v51 = *((_DWORD *)this + 106);
        LODWORD(v48) = *((_DWORD *)this + 105);
        *(double *)&v67.Ptr = v31 / v30;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          v44,
          byte_1803CE26C,
          v45,
          v46,
          (__int64)&v67,
          (__int64)&v48,
          (__int64)&v51,
          (__int64)&v50,
          (__int64)&v49,
          (__int64)v47,
          (__int64)&v66,
          (__int64)&v65,
          (__int64)&v64,
          (__int64)&v63,
          (__int64)&v62,
          (__int64)&v61,
          (__int64)&v60);
      }
    }
  }
  else
  {
    *((_BYTE *)this + 416) = 1;
    CExpressionManager::NotifyInteractionTrackerExpressionProcessingComplete(this);
    *((_BYTE *)this + 416) = 0;
  }
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
  {
    McTemplateU0qqqq_EventWriteTransfer(
      Microsoft_Windows_Dwm_Compositor_Context,
      &UpdateExpressions_Stop,
      *((unsigned int *)this + 105),
      *((_DWORD *)this + 106),
      *((_DWORD *)this + 8 * *((unsigned int *)this + 51) + 58),
      *((_DWORD *)this + 90));
  }
}

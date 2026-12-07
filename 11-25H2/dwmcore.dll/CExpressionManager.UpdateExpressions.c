/*
 * XREFs of ?UpdateExpressions@CExpressionManager@@QEAAX_K0@Z
 * Callers:
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 *     ?UpdateExpressions@CComposition@@QEAAXXZ
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapperByVal@$00@@3333333@Z
 *     ??0?$unordered_set@PEAVCBaseExpression@@U?$hash@PEAVCBaseExpression@@@std@@U?$equal_to@PEAVCBaseExpression@@@3@V?$allocator@PEAVCBaseExpression@@@3@@std@@QEAA@XZ
 *     ??1?$_Hash@V?$_Uset_traits@PEAVIBatchProcessingCompleteListener@@V?$_Uhash_compare@PEAVIBatchProcessingCompleteListener@@U?$hash@PEAVIBatchProcessingCompleteListener@@@std@@U?$equal_to@PEAVIBatchProcessingCompleteListener@@@3@@std@@V?$allocator@PEAVIBatchProcessingCompleteListener@@@3@$0A@@std@@@std@@QEAA@XZ
 *     ?EnsureExpressionIsUnregistered@CBaseExpression@@QEAAXXZ
 *     ?FlushPendingTriggeredAnimations@CExpressionManager@@AEAAX_N@Z
 *     ?FlushQueuedStateChanges@CExpressionManager@@AEAAXXZ
 *     ?FlushQueuedSuspendAnimations@CExpressionManager@@AEAAXXZ
 *     ?GetDurationAverage@CExpressionPerformanceCounter@@QEAANW4ExpressionPerformanceLabel@@@Z
 *     ?GetElapsed@QpcStopwatch@@QEAA_JXZ
 *     ?MustUpdateExpressions@CExpressionManager@@QEBA_NXZ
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
  __int64 v6; // rdi
  char v7; // dl
  bool v8; // r12
  char v9; // dl
  __int64 v10; // rax
  _QWORD *v11; // rcx
  int *v12; // rdx
  __int64 v13; // rcx
  _QWORD *v14; // r15
  int v15; // xmm1_4
  int v16; // xmm0_4
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  _QWORD *i; // rbx
  CBaseExpression *v28; // rsi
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
  int v40; // r9d
  __int64 v41; // rcx
  double DurationAverage; // xmm0_8
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  bool v47[8]; // [rsp+98h] [rbp-80h] BYREF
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
  v6 = 0LL;
  CExpressionManager::FlushPendingTriggeredAnimations(this, 0);
  v7 = (*((_BYTE *)this + 440) & 0xF7 ^ (2 * (*((_BYTE *)this + 440) & 4))) & 0xFB;
  *((_BYTE *)this + 440) = v7;
  v8 = (v7 & 8) != 0;
  if ( CExpressionManager::MustUpdateExpressions(this) )
  {
    *((_BYTE *)this + 440) = v9 & 0xFD;
    if ( *((_DWORD *)this + 38) || CCommonRegistryData::LogExpressionPerfStats )
    {
      v10 = 0LL;
      v11 = (_QWORD *)((char *)this + 104);
      do
      {
        *((_DWORD *)this + v10++ + 20) = 0;
        *v11++ = 0LL;
      }
      while ( v10 < 6 );
      QpcStopwatch::Start((QpcStopwatch *)&v48);
      v6 = v48;
    }
    *((_BYTE *)this + 440) |= 1u;
    *((_QWORD *)this + 2) = a2;
    *((_QWORD *)this + 3) = a3;
    CExpressionManager::UpdateExpressionsWorker(this, 0);
    if ( *((_DWORD *)this + 108) )
    {
      CExpressionManager::FlushPendingTriggeredAnimations(this, 1);
      *((_BYTE *)this + 440) = (*((_BYTE *)this + 440) & 0xF7 ^ (2 * (*((_BYTE *)this + 440) & 4))) & 0xFB;
      if ( (unsigned int)dword_18044AD80 > 4 && tlgKeywordOn((__int64)&dword_18044AD80, 4LL) )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_18044AD80,
          byte_1804195BF);
      }
      CExpressionManager::UpdateExpressionsWorker(this, 1);
    }
    *((_BYTE *)this + 440) &= ~1u;
    CExpressionManager::FlushQueuedStateChanges(this);
    CExpressionManager::FlushQueuedSuspendAnimations(this);
    std::unordered_set<CBaseExpression *>::unordered_set<CBaseExpression *>((__int64)&v52);
    v12 = (int *)((char *)this + 648);
    if ( &v52 == (int *)((char *)this + 648) )
    {
      v14 = v53;
    }
    else
    {
      v13 = v54;
      v14 = (_QWORD *)*((_QWORD *)this + 82);
      v15 = v52;
      v16 = *v12;
      *((_QWORD *)this + 82) = v53;
      v54 = *((_QWORD *)this + 83);
      v17 = *((_QWORD *)this + 84);
      *((_QWORD *)this + 83) = v13;
      v18 = v55;
      v55 = v17;
      v19 = *((_QWORD *)this + 85);
      *((_QWORD *)this + 84) = v18;
      v20 = v56;
      v56 = v19;
      v21 = *((_QWORD *)this + 86);
      *((_QWORD *)this + 85) = v20;
      v22 = v57;
      v57 = v21;
      v23 = *((_QWORD *)this + 87);
      *((_QWORD *)this + 86) = v22;
      v24 = v58;
      v58 = v23;
      v25 = *((_QWORD *)this + 88);
      *((_QWORD *)this + 87) = v24;
      v26 = v59;
      v59 = v25;
      v52 = v16;
      *v12 = v15;
      v53 = v14;
      *((_QWORD *)this + 88) = v26;
    }
    for ( i = (_QWORD *)*v14; i != v14; i = (_QWORD *)*i )
    {
      v28 = (CBaseExpression *)i[2];
      CBaseExpression::EnsureExpressionIsUnregistered(v28);
      (*(void (__fastcall **)(CBaseExpression *))(*(_QWORD *)v28 + 16LL))(v28);
    }
    std::_Hash<std::_Uset_traits<IBatchProcessingCompleteListener *,std::_Uhash_compare<IBatchProcessingCompleteListener *,std::hash<IBatchProcessingCompleteListener *>,std::equal_to<IBatchProcessingCompleteListener *>>,std::allocator<IBatchProcessingCompleteListener *>,0>>::~_Hash<std::_Uset_traits<IBatchProcessingCompleteListener *,std::_Uhash_compare<IBatchProcessingCompleteListener *,std::hash<IBatchProcessingCompleteListener *>,std::equal_to<IBatchProcessingCompleteListener *>>,std::allocator<IBatchProcessingCompleteListener *>,0>>((__int64)&v52);
    if ( v6 )
    {
      Elapsed = QpcStopwatch::GetElapsed((QpcStopwatch *)&v48);
      v30 = (double)(int)g_qpcFrequency.LowPart / 1000000.0;
      v31 = (double)Elapsed;
      if ( (unsigned int)dword_18044AD80 > 4 && tlgKeywordOn((__int64)&dword_18044AD80, 1LL) )
      {
        v60 = a3;
        v61 = CExpressionPerformanceCounter::GetDurationAverage((__int64)this + 80, v32 + 4) / v30;
        v62 = CExpressionPerformanceCounter::GetDurationAverage(v34, v33 + 3) / v30;
        v63 = CExpressionPerformanceCounter::GetDurationAverage(v36, v35 + 2) / v30;
        v64 = CExpressionPerformanceCounter::GetDurationAverage(v38, v37 + 1) / v30;
        v65 = CExpressionPerformanceCounter::GetDurationAverage(v39, v40) / v30;
        DurationAverage = CExpressionPerformanceCounter::GetDurationAverage(v41, 0);
        v49 = *((_DWORD *)this + 78);
        v43 = 32LL * *((unsigned int *)this + 39);
        v47[0] = v8;
        v66 = DurationAverage / v30;
        v50 = *(_DWORD *)((char *)this + v43 + 184);
        v51 = *((_DWORD *)this + 112);
        LODWORD(v48) = *((_DWORD *)this + 111);
        *(double *)&v67.Ptr = v31 / v30;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          v44,
          byte_18041943E,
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
  CExpressionManager::NotifyInteractionTrackerExpressionProcessingComplete(this);
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
  {
    McTemplateU0qqqq_EventWriteTransfer(
      Microsoft_Windows_Dwm_Compositor_Context,
      &UpdateExpressions_Stop,
      *((unsigned int *)this + 111),
      *((_DWORD *)this + 112),
      *((_DWORD *)this + 8 * *((unsigned int *)this + 39) + 46),
      *((_DWORD *)this + 78));
  }
}

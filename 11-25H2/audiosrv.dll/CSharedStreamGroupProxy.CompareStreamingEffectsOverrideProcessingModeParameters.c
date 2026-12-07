/*
 * XREFs of ?CompareStreamingEffectsOverrideProcessingModeParameters@CSharedStreamGroupProxy@@IEAAJAEBVCProcessingModeParameters@@PEAW4PMP_MATCH_TYPE@@@Z
 * Callers:
 *     ?CompareProcessingModeParameters@CSharedStreamGroupProxy@@UEAAJAEBVCProcessingModeParameters@@PEAW4PMP_MATCH_TYPE@@@Z
 * Callees:
 *     ??$_Emplace_back_with_unused_capacity@UAudioEffectInternal@@@?$vector@UAudioEffectInternal@@V?$allocator@UAudioEffectInternal@@@std@@@std@@AEAAAEAUAudioEffectInternal@@$$QEAU2@@Z
 *     ??$_Emplace_reallocate@AEBUAudioEffectInternal@@@?$vector@UAudioEffectInternal@@V?$allocator@UAudioEffectInternal@@@std@@@std@@AEAAPEAUAudioEffectInternal@@QEAU2@AEBU2@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U_tlgWrapperPtrSize@@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperPtrSize@@55555@Z
 *     ?_Tidy@?$vector@UAudioEffectInternal@@V?$allocator@UAudioEffectInternal@@@std@@@std@@AEAAXXZ
 *     ?AreEffectsOverrideEqual@@YA_NAEBV?$vector@UAudioEffectInternal@@V?$allocator@UAudioEffectInternal@@@std@@@std@@AEBV?$vector@UAudioEffectState@CProcessingModeParameters@@V?$allocator@UAudioEffectState@CProcessingModeParameters@@@std@@@2@1@Z
 *     ?HasSameOverrideWithDifferentStates@@YA_NAEBV?$vector@UAudioEffectInternal@@V?$allocator@UAudioEffectInternal@@@std@@@std@@AEBV?$vector@UAudioEffectState@CProcessingModeParameters@@V?$allocator@UAudioEffectState@CProcessingModeParameters@@@std@@@2@1@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?IsStreamingEffectsOverrideLooseMatch@CSharedStreamGroupProxy@@IEAA_NAEBV?$vector@UAudioEffectInternal@@V?$allocator@UAudioEffectInternal@@@std@@@std@@AEBV?$vector@UAudioEffectState@CProcessingModeParameters@@V?$allocator@UAudioEffectState@CProcessingModeParameters@@@std@@@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSharedStreamGroupProxy::CompareStreamingEffectsOverrideProcessingModeParameters(
        CSharedStreamGroupProxy *this,
        __int128 **a2,
        enum PMP_MATCH_TYPE *a3,
        const char *a4)
{
  unsigned __int64 v7; // r13
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  __int64 i; // rbx
  __int64 v14; // r15
  const char *v15; // r9
  __int64 v16; // r12
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned __int16 v19; // [rsp+60h] [rbp-D8h] BYREF
  __int128 v20; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+78h] [rbp-C0h]
  int v22; // [rsp+80h] [rbp-B8h] BYREF
  __int128 v23; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+98h] [rbp-A0h]
  __int64 v25; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-90h] BYREF
  int v27; // [rsp+B0h] [rbp-88h]
  int *v28; // [rsp+B8h] [rbp-80h] BYREF
  int v29; // [rsp+C0h] [rbp-78h]
  __int128 *v30; // [rsp+C8h] [rbp-70h] BYREF
  int v31; // [rsp+D0h] [rbp-68h]
  unsigned __int16 *v32; // [rsp+D8h] [rbp-60h] BYREF
  int v33; // [rsp+E0h] [rbp-58h]
  __int64 v34; // [rsp+E8h] [rbp-50h] BYREF
  int v35; // [rsp+F0h] [rbp-48h]
  unsigned __int16 *v36; // [rsp+F8h] [rbp-40h] BYREF
  int v37; // [rsp+100h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]
  int v39; // [rsp+140h] [rbp+8h] BYREF
  unsigned __int16 v40; // [rsp+158h] [rbp+20h] BYREF

  try
  {
    v23 = 0LL;
    v24 = 0LL;
    v7 = (unsigned __int64)this + 8;
    v8 = *((_QWORD *)this + 224);
    if ( v8
      && (v9 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 32LL))(v8, &v23), v10 = v9, v9 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1573LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
        (const char *)(unsigned int)v9);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1980LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
        (const char *)v10);
      std::vector<AudioEffectInternal>::_Tidy((__int64)&v23);
      result = v10;
    }
    else
    {
      v20 = 0LL;
      v21 = 0LL;
      v14 = *((_QWORD *)&v23 + 1);
      for ( i = v23; i != v14; i += 24LL )
      {
        if ( *(_DWORD *)(i + 16) )
        {
          if ( *((_QWORD *)&v20 + 1) == v21 )
          {
            std::vector<AudioEffectInternal>::_Emplace_reallocate<AudioEffectInternal const &>(
              (const void **)&v20,
              *((_BYTE **)&v20 + 1),
              i);
          }
          else
          {
            std::vector<AudioEffectInternal>::_Emplace_back_with_unused_capacity<AudioEffectInternal>((__int64)&v20, i);
          }
        }
      }
      *(_DWORD *)a3 = 0;
      if ( HasSameOverrideWithDifferentStates((_QWORD **)&v20, a2, (__int128 **)this + 34, a4) )
      {
        std::vector<AudioEffectInternal>::_Tidy((__int64)&v20);
        std::vector<AudioEffectInternal>::_Tidy((__int64)&v23);
        result = 0LL;
      }
      else
      {
        if ( CSharedStreamGroupProxy::IsStreamingEffectsOverrideLooseMatch((__int64)this, (__int64)&v20, (__int64 *)a2) )
        {
          *(_DWORD *)a3 = 2;
          if ( AreEffectsOverrideEqual((_QWORD **)&v20, a2, (__int128 **)this + 34, v15) )
          {
            *(_DWORD *)a3 = 1;
          }
        }
        v40 = -13107 * (((char *)a2[1] - (char *)*a2) >> 2);
        v16 = v20;
        v19 = -21845 * ((__int64)(*((_QWORD *)&v20 + 1) - v20) >> 3);
        LOWORD(v39) = -13107 * ((__int64)(*((_QWORD *)this + 35) - *((_QWORD *)this + 34)) >> 2);
        v17 = *((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
        if ( *(_DWORD *)v17 > 4u
          && (*(_DWORD *)(v17 + 16) & 0x200LL) != 0
          && (*(_QWORD *)(v17 + 24) & 0x200LL) == *(_QWORD *)(v17 + 24) )
        {
          v26 = *((_QWORD *)this + 34);
          v27 = 20 * (unsigned __int16)v39;
          v28 = &v39;
          v29 = 2;
          v30 = *a2;
          v31 = 20 * v40;
          v32 = &v40;
          v33 = 2;
          v34 = v16;
          v35 = 24 * v19;
          v36 = &v19;
          v37 = 2;
          v22 = *(_DWORD *)a3;
          v25 = v7 & -(__int64)(this != 0LL);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
            v17,
            byte_1801A6DC3,
            v17,
            v18,
            (__int64)&v25,
            (__int64)&v22,
            (__int64 *)&v36,
            &v34,
            (__int64 *)&v32,
            (__int64 *)&v30,
            (__int64 *)&v28,
            &v26);
        }
        std::vector<AudioEffectInternal>::_Tidy((__int64)&v20);
        std::vector<AudioEffectInternal>::_Tidy((__int64)&v23);
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7F2,
                           (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
                           v11);
  }
  return result;
}

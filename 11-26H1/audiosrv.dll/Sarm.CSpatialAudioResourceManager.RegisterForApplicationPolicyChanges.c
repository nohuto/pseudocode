/*
 * XREFs of ?RegisterForApplicationPolicyChanges@CSpatialAudioResourceManager@Sarm@@AEAAJPEAVCStreamResource@2@@Z
 * Callers:
 *     ?AddStream@CSpatialAudioResourceManager@Sarm@@AEAAJPEAUIAudioStreamInfo@@KPEBU_GUID@@PEBUSPATIAL_STREAM_PROPERTIES@@PEAVCEndpointResourcePool@2@@Z
 * Callees:
 *     ??$_Emplace_reallocate@UAppPolicyChangeSubscription@CSpatialAudioResourceManager@Sarm@@@?$vector@UAppPolicyChangeSubscription@CSpatialAudioResourceManager@Sarm@@V?$allocator@UAppPolicyChangeSubscription@CSpatialAudioResourceManager@Sarm@@@std@@@std@@AEAAPEAUAppPolicyChangeSubscription@CSpatialAudioResourceManager@Sarm@@QEAU234@$$QEAU234@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?FindAppSubscription@CSpatialAudioResourceManager@Sarm@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UAppPolicyChangeSubscription@CSpatialAudioResourceManager@Sarm@@@std@@@std@@@std@@K@Z
 *     ?GetProcess@CStreamResource@Sarm@@QEAAJPEAPEAUIAudioProcess@@@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?LogSubscribe@CSpatialAudioResourceManagerTraceLogger@@QEAAXK_NI@Z
 *     ?reset@?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Sarm::CSpatialAudioResourceManager::RegisterForApplicationPolicyChanges(
        Sarm::CSpatialAudioResourceManager *this,
        struct Sarm::CStreamResource *a2)
{
  unsigned int v4; // r14d
  CSpatialAudioResourceManagerTraceLogger *v5; // rcx
  __int64 v6; // r8
  Sarm::CSpatialAudioResourceManager *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r9
  const char *v10; // r9
  const struct _GUID *v11; // rcx
  const struct _GUID *v12; // rcx
  Sarm::CSpatialAudioResourceManager *v13; // rcx
  int v14; // ebx
  __int64 result; // rax
  __int64 v16; // r8
  const char *v17; // r9
  int Process; // eax
  unsigned int v19; // ebx
  int v20; // eax
  unsigned int v21; // ebx
  _QWORD *v22; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  Sarm::CSpatialAudioResourceManager *v24; // [rsp+60h] [rbp+8h] BYREF
  struct IAudioProcess *v25; // [rsp+68h] [rbp+10h] BYREF
  __int64 v26; // [rsp+70h] [rbp+18h] BYREF

  v4 = *((_DWORD *)a2 + 13);
  Sarm::CSpatialAudioResourceManager::FindAppSubscription((__int64)this, &v24, v4);
  v7 = (Sarm::CSpatialAudioResourceManager *)*((_QWORD *)v5 + 35);
  v8 = (__int64)v24;
  if ( v24 == v7 )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = *((unsigned int *)v24 + 1);
  }
  LOBYTE(v6) = v24 != v7;
  CSpatialAudioResourceManagerTraceLogger::LogSubscribe(v5, v4, v6, v9);
  try
  {
    if ( *((_QWORD *)this + 35) != v8 )
    {
      ++*(_DWORD *)(v8 + 4);
      return 0LL;
    }
    v24 = 0LL;
    if ( InlineIsEqualGUID(&GUID_e60ae324_1652_4fcc_a7f2_36aab2a4f68b, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v24 = this;
      (*(void (__fastcall **)(Sarm::CSpatialAudioResourceManager *))(*(_QWORD *)this + 8LL))(this);
      v14 = 0;
      goto LABEL_15;
    }
    if ( InlineIsEqualGUID(v11, &GUID_2c794bb5_12d9_433a_b0a1_e3e5c6f54b6b) )
    {
      v24 = this;
      v13 = this;
    }
    else
    {
      if ( !InlineIsEqualGUID(v12, v12) )
      {
        v14 = -2147467262;
        goto LABEL_15;
      }
      v13 = (Sarm::CSpatialAudioResourceManager *)((char *)this + 8);
      v24 = (Sarm::CSpatialAudioResourceManager *)((char *)this + 8);
    }
    v14 = 0;
    (*(void (__fastcall **)(Sarm::CSpatialAudioResourceManager *))(*(_QWORD *)v13 + 8LL))(v13);
LABEL_15:
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        690LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
        (const char *)(unsigned int)v14);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v24);
      return (unsigned int)v14;
    }
    v25 = 0LL;
    wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::reset((__int64 *)&v25);
    Process = Sarm::CStreamResource::GetProcess(a2, &v25, v16, v17);
    v19 = Process;
    if ( Process < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        693LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
        (const char *)(unsigned int)Process);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v25);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v24);
      return v19;
    }
    v20 = (*(__int64 (__fastcall **)(struct IAudioProcess *, Sarm::CSpatialAudioResourceManager *))(*(_QWORD *)v25
                                                                                                  + 544LL))(
            v25,
            v24);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        695LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
        (const char *)(unsigned int)v20);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v25);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v24);
      return v21;
    }
    v26 = v4 | 0x100000000LL;
    v22 = (_QWORD *)*((_QWORD *)this + 35);
    if ( v22 == *((_QWORD **)this + 36) )
    {
      std::vector<Sarm::CSpatialAudioResourceManager::AppPolicyChangeSubscription>::_Emplace_reallocate<Sarm::CSpatialAudioResourceManager::AppPolicyChangeSubscription>(
        (void **)this + 34,
        (__int64)v22,
        &v26);
    }
    else
    {
      *v22 = v26;
      *((_QWORD *)this + 35) += 8LL;
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v25);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v24);
    return 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2C4,
                           (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
                           v10);
  }
  return result;
}

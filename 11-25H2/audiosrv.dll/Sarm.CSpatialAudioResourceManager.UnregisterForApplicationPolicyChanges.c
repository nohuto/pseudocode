/*
 * XREFs of ?UnregisterForApplicationPolicyChanges@CSpatialAudioResourceManager@Sarm@@AEAAXPEAVCStreamResource@2@@Z
 * Callers:
 *     ?RemoveStream@CSpatialAudioResourceManager@Sarm@@AEAAXPEAVCStreamResource@2@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetProcess@CStreamResource@Sarm@@QEAAJPEAPEAUIAudioProcess@@@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?LogUnsubscribe@CSpatialAudioResourceManagerTraceLogger@@QEAAXK_NI@Z
 *     ?reset@?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall Sarm::CSpatialAudioResourceManager::UnregisterForApplicationPolicyChanges(
        Sarm::CSpatialAudioResourceManager *this,
        struct Sarm::CStreamResource *a2,
        __int64 a3)
{
  int v5; // edx
  _DWORD *v6; // rax
  _DWORD *i; // rbx
  _DWORD *v8; // rsi
  __int64 v9; // r9
  Sarm::CSpatialAudioResourceManager *v11; // rbx
  const struct _GUID *v12; // rcx
  const struct _GUID *v13; // rcx
  int v14; // edi
  __int64 v15; // r8
  const char *v16; // r9
  int v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IAudioProcess *v19; // [rsp+40h] [rbp+8h] BYREF
  Sarm::CSpatialAudioResourceManager *v20; // [rsp+48h] [rbp+10h] BYREF

  v5 = *((_DWORD *)a2 + 13);
  v6 = (_DWORD *)*((_QWORD *)this + 35);
  for ( i = (_DWORD *)*((_QWORD *)this + 34); i != v6 && *i != v5; i += 2 )
  {
    ;
  }
  v8 = i + 1;
  if ( i == v6 )
  {
    LOBYTE(a3) = 0;
    v9 = 0LL;
  }
  else
  {
    LOBYTE(a3) = 1;
    v9 = (unsigned int)i[1];
  }
  CSpatialAudioResourceManagerTraceLogger::LogUnsubscribe(this, v5, a3, v9);
  if ( i == *((_DWORD **)this + 35) )
  {
    return;
  }
  if ( (*v8)-- != 1 )
  {
    return;
  }
  memmove_0(i, i + 2, *((_QWORD *)this + 35) - (_QWORD)(i + 2));
  *((_QWORD *)this + 35) -= 8LL;
  v11 = 0LL;
  v20 = 0LL;
  if ( InlineIsEqualGUID(&GUID_e60ae324_1652_4fcc_a7f2_36aab2a4f68b, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v11 = this;
    v20 = this;
    (*(void (__fastcall **)(Sarm::CSpatialAudioResourceManager *))(*(_QWORD *)this + 8LL))(this);
    v14 = 0;
    goto LABEL_18;
  }
  if ( InlineIsEqualGUID(v12, &GUID_2c794bb5_12d9_433a_b0a1_e3e5c6f54b6b) )
  {
    v11 = this;
  }
  else
  {
    if ( !InlineIsEqualGUID(v13, v13) )
    {
      v14 = -2147467262;
      goto LABEL_18;
    }
    v11 = (Sarm::CSpatialAudioResourceManager *)((char *)this + 8);
  }
  v14 = 0;
  v20 = v11;
  (*(void (__fastcall **)(Sarm::CSpatialAudioResourceManager *))(*(_QWORD *)v11 + 8LL))(v11);
LABEL_18:
  if ( v14 >= 0 )
  {
    v19 = 0LL;
    wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::reset((__int64 *)&v19);
    if ( (int)Sarm::CStreamResource::GetProcess(a2, &v19, v15, v16) >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(struct IAudioProcess *, Sarm::CSpatialAudioResourceManager *))(*(_QWORD *)v19 + 552LL))(
              v19,
              v11);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          758LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
          (const char *)(unsigned int)v17);
      }
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v19);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      753LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
      (const char *)(unsigned int)v14);
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v20);
}

/*
 * XREFs of ?NotifyVolumePolicyChange@CApplication@@IEAAXXZ
 * Callers:
 *     ?ApplyPBMPolicy@CApplicationManager@@QEAAJPEAVCApplication@@IH@Z
 *     ?ApplyPBMPolicyForAllAppsInSession@CApplicationManager@@QEAAJKH@Z
 *     ?OnApplicationInteractivityChanged@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 *     ?OnStreamStopped@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 *     ?RecalculateVolume@CApplication@@IEAAJW4AudioVolumeChangeType@@@Z
 *     ?UpdateVolumeForAllAppsInSession@CApplicationManager@@QEAAJKW4AudioVolumeChangeType@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAUIMixedRealitySpatialAudioFormatPolicyChange@@@?$vector@PEAUIMixedRealitySpatialAudioFormatPolicyChange@@V?$allocator@PEAUIMixedRealitySpatialAudioFormatPolicyChange@@@std@@@std@@AEAAPEAPEAUIMixedRealitySpatialAudioFormatPolicyChange@@QEAPEAU2@AEBQEAU2@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall CApplication::NotifyVolumePolicyChange(CApplication *this)
{
  _BYTE *v2; // rsi
  struct std::nothrow_t *v3; // rbx
  const char *v4; // r9
  _QWORD *v5; // r14
  _BYTE *v6; // r15
  _QWORD *v7; // r8
  _QWORD *v8; // r8
  _BYTE *v9; // rbx
  _QWORD *i; // r14
  struct std::nothrow_t *v11; // rdx
  void *v12[2]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE *v13; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct std::nothrow_t *v15; // [rsp+70h] [rbp+8h] BYREF
  void *v16; // [rsp+78h] [rbp+10h] BYREF

  *(_OWORD *)v12 = 0LL;
  v2 = 0LL;
  v13 = 0LL;
  v3 = (CApplication *)((char *)this + 168);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  v15 = v3;
  v5 = (_QWORD *)*((_QWORD *)this + 15);
  v6 = (_BYTE *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
  try
  {
    while ( v5 )
    {
      v7 = v5;
      v5 = (_QWORD *)*v5;
      v8 = v7 + 2;
      if ( v6 == v2 )
      {
        std::vector<IMixedRealitySpatialAudioFormatPolicyChange *>::_Emplace_reallocate<IMixedRealitySpatialAudioFormatPolicyChange * const &>(
          (__int64)v12,
          v6,
          v8);
        v2 = v13;
        v6 = v12[1];
      }
      else
      {
        *(_QWORD *)v6 = *v8;
        v6 += 8;
        v12[1] = v6;
      }
    }
    if ( v3 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)v3);
    }
    v9 = v12[0];
    for ( i = v12[0]; i != (_QWORD *)v6; ++i )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*i + 24LL))(
        *i,
        *((unsigned int *)this + 4),
        *((_QWORD *)this + 3));
    }
    if ( v9 )
    {
      v11 = (struct std::nothrow_t *)(8 * ((v2 - v9) >> 3));
      v15 = v11;
      v16 = v9;
      if ( (unsigned __int64)v11 >= 0x1000 )
      {
        std::_Adjust_manually_vector_aligned(&v16, (unsigned __int64 *)&v15);
        v11 = v15;
        v9 = v16;
      }
      operator delete(v9, v11);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x96F,
      (unsigned int)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\application.cpp",
      v4);
  }
}

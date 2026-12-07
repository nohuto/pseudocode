/*
 * XREFs of ?NotifyVolumePolicyChange@CApplication@@IEAAXXZ
 * Callers:
 *     ?ApplyPBMPolicy@CApplicationManager@@QEAAJPEAVCApplication@@IH@Z
 *     ?ApplyPBMPolicyForAllAppsInSession@CApplicationManager@@QEAAJKH@Z
 *     ?RecalculateVolume@CApplication@@IEAAJW4AudioVolumeChangeType@@@Z
 *     ?UpdateVolumeForAllAppsInSession@CApplicationManager@@QEAAJKW4AudioVolumeChangeType@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAUIMixedRealitySpatialAudioFormatPolicyChange@@@?$vector@PEAUIMixedRealitySpatialAudioFormatPolicyChange@@V?$allocator@PEAUIMixedRealitySpatialAudioFormatPolicyChange@@@std@@@std@@AEAAPEAPEAUIMixedRealitySpatialAudioFormatPolicyChange@@QEAPEAU2@AEBQEAU2@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
void __fastcall CApplication::NotifyVolumePolicyChange(CApplication *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  _QWORD *v3; // r14
  __int64 *v4; // rsi
  _BYTE *v5; // rcx
  __int64 *i; // rbx
  const struct std::nothrow_t *v7; // rdx
  _QWORD *v8; // r8
  __int64 *v9; // r8
  void *v10[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 *v11; // [rsp+30h] [rbp-28h]
  unsigned __int64 v12; // [rsp+60h] [rbp+8h] BYREF
  void *v13; // [rsp+68h] [rbp+10h] BYREF

  *(_OWORD *)v10 = 0LL;
  v11 = 0LL;
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 168);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  v12 = (unsigned __int64)v2;
  v3 = (_QWORD *)*((_QWORD *)this + 15);
LABEL_2:
  v4 = (__int64 *)v10[1];
  while ( v3 )
  {
    v8 = v3;
    v3 = (_QWORD *)*v3;
    v9 = v8 + 2;
    if ( v4 == v11 )
    {
      std::vector<IMixedRealitySpatialAudioFormatPolicyChange *>::_Emplace_reallocate<IMixedRealitySpatialAudioFormatPolicyChange * const &>(
        v10,
        (__int64)v4,
        v9);
      goto LABEL_2;
    }
    *v4 = *v9;
    v4 = (__int64 *)((char *)v10[1] + 8);
    v10[1] = (char *)v10[1] + 8;
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
    v4 = (__int64 *)v10[1];
  }
  v5 = v10[0];
  for ( i = (__int64 *)v10[0]; i != v4; ++i )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)*i + 24LL))(
      *i,
      *((unsigned int *)this + 4),
      *((_QWORD *)this + 3));
    v5 = v10[0];
  }
  if ( v5 )
  {
    v7 = (const struct std::nothrow_t *)(((char *)v11 - v5) & 0xFFFFFFFFFFFFFFF8uLL);
    v12 = (unsigned __int64)v7;
    v13 = v5;
    if ( (unsigned __int64)v7 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v13, &v12);
      v7 = (const struct std::nothrow_t *)v12;
      v5 = v13;
    }
    operator delete(v5, v7);
  }
}

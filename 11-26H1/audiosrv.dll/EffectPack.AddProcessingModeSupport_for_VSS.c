/*
 * XREFs of ?AddProcessingModeSupport_for_VSS@EffectPack@@AEAAJXZ
 * Callers:
 *     ?AddOsProcessingModeSupport@EffectPack@@AEAAJXZ
 * Callees:
 *     ??A?$span@H$0?0@gsl@@QEBAAEAH_K@Z
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJU_GUID@@IPEBU2@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?HasHardwareAudioEngine@CEndpointCharacteristics@@QEAAHXZ
 *     ?IsVssApoAvailable@EffectPack@@SA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_37017b65805f6e5163fa8d3479b04443_::operator()
 *     IsGetDefaultSpatialRenderingModePresent
 */

__int64 __fastcall EffectPack::AddProcessingModeSupport_for_VSS(EffectPack *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  SystemEffectDescriptor *v4; // r9
  SystemEffectDescriptor *v5; // rbx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  int v9; // eax
  int v10; // ebx
  __int64 v11; // rdx
  SystemEffectDescriptor *v13; // r9
  GUID v14; // [rsp+40h] [rbp+7h] BYREF
  __int64 (__fastcall **v15)(); // [rsp+50h] [rbp+17h] BYREF
  EffectPack *v16; // [rsp+58h] [rbp+1Fh]
  __int64 (__fastcall ***v17)(); // [rsp+88h] [rbp+4Fh]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]
  EffectPack *v19; // [rsp+A0h] [rbp+67h] BYREF

  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 198) + 56LL))(*((_QWORD *)this + 198))
    && (!IsGetDefaultSpatialRenderingModePresent() || (unsigned int)IsVirtualSurroundAllowedOnCurrentPlatform())
    && EffectPack::IsVssApoAvailable() )
  {
    if ( *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)this + 202, 0LL, v2, v3) )
    {
      v19 = this;
      v15 = off_180182DF0;
      v16 = this;
      v17 = &v15;
      v10 = lambda_37017b65805f6e5163fa8d3479b04443_::operator()((LPCRITICAL_SECTION *)&v19, 0, (__int64)&v15, v4, 3);
      if ( v10 < 0 )
      {
        v11 = 3012LL;
        goto LABEL_8;
      }
      if ( (unsigned int)CEndpointCharacteristics::HasHardwareAudioEngine(*((CEndpointCharacteristics **)this + 198)) )
      {
        v16 = this;
        v15 = off_180188A60;
        v17 = &v15;
        v10 = lambda_37017b65805f6e5163fa8d3479b04443_::operator()((LPCRITICAL_SECTION *)&v19, 1, (__int64)&v15, v13, 4);
        if ( v10 < 0 )
        {
          v11 = 3021LL;
          goto LABEL_8;
        }
      }
    }
    else
    {
      v5 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                       (_RTL_CRITICAL_SECTION *)this + 36,
                                       0LL);
      v16 = this;
      v15 = off_180182DF0;
      v17 = &v15;
      v8 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, 0LL, v6, v7);
      v14 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      v9 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
             v8,
             &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3);
      v10 = SystemEffectDescriptor::CreateOverridingChain(
              v5,
              &v14,
              1u,
              (__int64)&unk_18019A128,
              1,
              v9 != -1,
              (__int64)&v15);
      if ( v10 < 0 )
      {
        v11 = 2942LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v11,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v10);
        return (unsigned int)v10;
      }
    }
  }
  return 0LL;
}

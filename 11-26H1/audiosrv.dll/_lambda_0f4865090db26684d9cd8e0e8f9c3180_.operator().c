/*
 * XREFs of _lambda_0f4865090db26684d9cd8e0e8f9c3180_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_0f4865090db26684d9cd8e0e8f9c3180__long_SystemEffectDescriptor___SystemEffectChainDescriptor___::_Do_call
 * Callees:
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?GetDeviceFormat@EffectPack@@QEAAJ_N0W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?IsCompressedSpatialFormat@@YA_NPEBUtWAVEFORMATEX@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateEffectsInOverridingChain@SystemEffectDescriptor@@QEAAJPEAVSystemEffectChainDescriptor@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_0f4865090db26684d9cd8e0e8f9c3180_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  int DeviceFormat; // eax
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // edi
  void *v10; // rbx
  __int64 v11; // rdx
  BOOL v12; // edi
  __int64 v13; // rax
  int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF

  pv = 0LL;
  DeviceFormat = EffectPack::GetDeviceFormat(
                   *(_RTL_CRITICAL_SECTION **)a1,
                   0,
                   0,
                   *(_DWORD *)(a2 + 48),
                   (struct tWAVEFORMATEX **)&pv);
  v9 = DeviceFormat;
  v10 = pv;
  if ( DeviceFormat >= 0 )
  {
    v12 = *(_WORD *)pv != 0xFFFE || !IsCompressedSpatialFormat((const struct tWAVEFORMATEX *)pv);
    v13 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
            (unsigned __int64 *)(*(_QWORD *)a1 + 1712LL),
            *(int *)(a1 + 24),
            v7,
            v8);
    v14 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
            v13,
            &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3);
    DeviceFormat = SystemEffectDescriptor::UpdateEffectsInOverridingChain(a2, (void **)a3, 1u, a1 + 8, v12, v14 != -1);
    v9 = DeviceFormat;
    if ( DeviceFormat >= 0 )
    {
      *(_DWORD *)(a3 + 16) = 2;
      v9 = 0;
      goto LABEL_11;
    }
    v11 = 2568LL;
  }
  else
  {
    v11 = 2562LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)DeviceFormat);
LABEL_11:
  CoTaskMemFree(v10);
  return v9;
}

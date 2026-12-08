/*
 * XREFs of ?VerifyListIntegrityAndRefreshDependencies@DynamicAudioEndpointManager@@AEAA_NQEAY05_N@Z
 * Callers:
 *     ?AddRule@DynamicAudioEndpointManager@@QEAAJPEAUIAudioProcess@@PEAU_DynamicRoutingRule@@PEA_J@Z
 *     ?OnRuleOperation@DynamicAudioEndpointManager@@AEAAXPEBGW4RuleOperation@@QEAY05_NK@Z
 *     ?RemoveRuleAndBuildRefreshList@DynamicAudioEndpointManager@@AEAAJPEAUIAudioProcess@@PEAUIUnknown@@_NQEAY05_N@Z
 *     ?UpdateRule@DynamicAudioEndpointManager@@QEAAJPEAUIAudioProcess@@_JPEAU_DynamicRoutingRule@@@Z
 * Callees:
 *     ?AddHead@?$CAtlList@PEAUIPolicyRule@@V?$CElementTraits@PEAUIPolicyRule@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAUIPolicyRule@@@Z
 *     ?GetNext@?$CAtlList@PEAVCVADServer@@V?$CElementTraits@PEAVCVADServer@@@ATL@@@ATL@@QEAAAEAPEAVCVADServer@@AEAPEAU__POSITION@@@Z
 *     ?RemoveAll@?$CAtlList@PEAUIPolicyRule@@V?$CElementTraits@PEAUIPolicyRule@@@ATL@@@ATL@@QEAAXXZ
 *     ?RemoveHead@?$CAtlList@PEAUIPolicyRule@@V?$CElementTraits@PEAUIPolicyRule@@@ATL@@@ATL@@QEAAPEAUIPolicyRule@@XZ
 *     ?VerifyListIntegrityAndRefreshDependencies@DynamicAudioEndpointManager@@AEAA_NKW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@QEAY05_NPEAV?$CAtlList@PEAUIPolicyRule@@V?$CElementTraits@PEAUIPolicyRule@@@ATL@@@ATL@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall DynamicAudioEndpointManager::VerifyListIntegrityAndRefreshDependencies(
        DynamicAudioEndpointManager *this,
        bool (*const a2)[6])
{
  char v2; // di
  signed int v3; // r12d
  __int64 v4; // r14
  __int64 i; // rsi
  __int64 v6; // r15
  int v7; // ebx
  __int64 v8; // r8
  unsigned int v9; // r9d
  unsigned int v10; // eax
  __int128 v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-28h]
  __int128 v14; // [rsp+48h] [rbp-20h]
  int v15; // [rsp+58h] [rbp-10h]
  DynamicAudioEndpointManager *v16; // [rsp+B0h] [rbp+48h]
  _QWORD *v18; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v19; // [rsp+C8h] [rbp+60h] BYREF

  v16 = this;
  v12 = 0LL;
  v2 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 10;
  v3 = 0;
  v4 = 0LL;
  while ( v3 < 2 )
  {
    for ( i = 0LL; i < 6; ++i )
    {
      v18 = (_QWORD *)*((_QWORD *)this + 6 * v4 + 6 * i + 3);
      while ( v18 )
      {
        v6 = *ATL::CAtlList<CVADServer *,ATL::CElementTraits<CVADServer *>>::GetNext((__int64)this, &v18);
        v19 = v6;
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6) - 2 <= 1 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 64LL))(v6);
          ATL::CAtlList<IPolicyRule *,ATL::CElementTraits<IPolicyRule *>>::AddHead((__int64 *)&v12, &v19, v8);
          v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 120LL))(v6);
          if ( !DynamicAudioEndpointManager::VerifyListIntegrityAndRefreshDependencies(
                  (__int64)v16,
                  v7,
                  v3,
                  v9,
                  (__int64)a2,
                  (__int64 *)&v12) )
          {
            goto LABEL_15;
          }
          ATL::CAtlList<IPolicyRule *,ATL::CElementTraits<IPolicyRule *>>::RemoveHead((__int64 **)&v12);
          v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 120LL))(v6);
          if ( v10 > 5 )
          {
            goto LABEL_15;
          }
          if ( (*a2)[v4 + (int)v10] )
          {
            (*a2)[v4 + i] = 1;
          }
        }
      }
      this = v16;
    }
    ++v3;
    v4 += 6LL;
  }
  v2 = 1;
LABEL_15:
  ATL::CAtlList<IPolicyRule *,ATL::CElementTraits<IPolicyRule *>>::RemoveAll((__int64)&v12);
  return v2;
}

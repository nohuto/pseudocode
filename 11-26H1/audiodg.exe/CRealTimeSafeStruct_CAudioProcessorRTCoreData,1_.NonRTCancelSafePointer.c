/*
 * XREFs of ?NonRTCancelSafePointer@?$CRealTimeSafeStruct@VCAudioProcessorRTCoreData@@$00@@QEAAXXZ
 * Callers:
 *     ?CreateRTCoreDataSnapshot@CAudioProcessor2@@AEAAJPEAVCProcessingData@@PEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@Z
 *     wil::details::lambda_call__lambda_712d5cf0e923b9013a3ca22e403aa16b___::_lambda_call__lambda_712d5cf0e923b9013a3ca22e403aa16b___
 * Callees:
 *     ??1CAudioProcessorRTCoreData@@QEAA@XZ
 *     ??4CAudioProcessorRTCoreData@@QEAAXAEAV0@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CRealTimeSafeStruct<CAudioProcessorRTCoreData,1>::NonRTCancelSafePointer(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // esi
  ATL::CAtlException *v4; // rbx
  ATL::CAtlException *v5; // [rsp+20h] [rbp-58h] BYREF
  void *v6[2]; // [rsp+30h] [rbp-48h] BYREF
  int v7; // [rsp+40h] [rbp-38h]
  __int64 v8; // [rsp+48h] [rbp-30h]
  int v9; // [rsp+50h] [rbp-28h]
  __int64 v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+60h] [rbp-18h]
  __int64 v12; // [rsp+68h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    v1 = a1;
    *(_BYTE *)(a1 + 216) = 1;
    LODWORD(v6[0]) = 0;
    v6[1] = 0LL;
    v7 = 0;
    v8 = 0LL;
    v9 = 0;
    v10 = 0LL;
    v11 = 0;
    v12 = 0LL;
    v3 = 0;
    CAudioProcessorRTCoreData::operator=(a1 + ((*(unsigned __int16 *)(a1 + 168) ^ 1LL) << 6), (unsigned int *)v6);
  }
  catch ( ATL::CAtlException *v5 )
  {
    v4 = v5;
    if ( *(_DWORD *)v5 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v1 = a1;
    v3 = *(_DWORD *)v4;
  }
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      399LL,
      (__int64)"avcore\\audiocore\\Engine\\Include\\RealTimeSafeStruct.h",
      (const char *)(unsigned int)v3);
  }
  CAudioProcessorRTCoreData::~CAudioProcessorRTCoreData(v6);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v1 + 176));
}

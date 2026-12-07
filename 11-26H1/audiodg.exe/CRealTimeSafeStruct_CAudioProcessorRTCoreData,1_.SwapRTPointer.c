/*
 * XREFs of ?SwapRTPointer@?$CRealTimeSafeStruct@VCAudioProcessorRTCoreData@@$00@@IEAAJXZ
 * Callers:
 *     ?CreateRTCoreDataSnapshot@CAudioProcessor2@@AEAAJPEAVCProcessingData@@PEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@Z
 * Callees:
 *     ??1CAudioProcessorRTCoreData@@QEAA@XZ
 *     ??4CAudioProcessorRTCoreData@@QEAAXAEAV0@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ContinueWaitingForRTActive@?$CRealTimeSafeStruct@VCAudioProcessorRTCoreData@@$00@@IEAAJXZ
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRealTimeSafeStruct<CAudioProcessorRTCoreData,1>::SwapRTPointer(__int64 a1)
{
  int v2; // r14d
  signed __int64 i; // rax
  int v4; // eax
  unsigned int v5; // esi
  int v8; // esi
  ATL::CAtlException *v9; // rbx
  const char *v10; // [rsp+28h] [rbp-70h]
  ATL::CAtlException *v11; // [rsp+30h] [rbp-68h] BYREF
  void *v12[2]; // [rsp+40h] [rbp-58h] BYREF
  int v13; // [rsp+50h] [rbp-48h]
  __int64 v14; // [rsp+58h] [rbp-40h]
  int v15; // [rsp+60h] [rbp-38h]
  __int64 v16; // [rsp+68h] [rbp-30h]
  int v17; // [rsp+70h] [rbp-28h]
  __int64 v18; // [rsp+78h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v2 = 0;
  for ( i = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(a1 + 128),
              *(_QWORD *)(a1 + 160) ^ (a1 + ((*(unsigned __int16 *)(a1 + 168) ^ 1LL) << 6)),
              *(_QWORD *)(a1 + 160) ^ (a1 + ((unsigned __int64)*(unsigned __int16 *)(a1 + 168) << 6)));
        !i;
        i = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(a1 + 128),
              *(_QWORD *)(a1 + 160) ^ (a1 + ((*(unsigned __int16 *)(a1 + 168) ^ 1LL) << 6)),
              *(_QWORD *)(a1 + 160) ^ (a1 + ((unsigned __int64)*(unsigned __int16 *)(a1 + 168) << 6))) )
  {
    v4 = CRealTimeSafeStruct<CAudioProcessorRTCoreData,1>::ContinueWaitingForRTActive(a1);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        445LL,
        (__int64)"avcore\\audiocore\\Engine\\Include\\RealTimeSafeStruct.h",
        (const char *)(unsigned int)v4);
      return v5;
    }
    ++v2;
    if ( v2 == 100 * (v2 / 100) )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        449LL,
        (__int64)"avcore\\audiocore\\Engine\\Include\\RealTimeSafeStruct.h",
        (const char *)0x887C0033LL,
        (unsigned __int64)"Non-fatal. Will continue waiting for RT thread...",
        v10);
    }
  }
  *(_BYTE *)(a1 + 216) = 1;
  if ( i == (*(_QWORD *)(a1 + 160) ^ (a1 + ((unsigned __int64)*(unsigned __int16 *)(a1 + 168) << 6))) )
  {
    try
    {
      *(_WORD *)(a1 + 168) ^= 1u;
      LODWORD(v12[0]) = 0;
      v12[1] = 0LL;
      v13 = 0;
      v14 = 0LL;
      v15 = 0;
      v16 = 0LL;
      v17 = 0;
      v18 = 0LL;
      v8 = 0;
      CAudioProcessorRTCoreData::operator=(a1 + ((*(unsigned __int16 *)(a1 + 168) ^ 1LL) << 6), (unsigned int *)v12);
    }
    catch ( ATL::CAtlException *v11 )
    {
      v9 = v11;
      if ( *(_DWORD *)v11 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      v8 = *(_DWORD *)v9;
    }
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        476LL,
        (__int64)"avcore\\audiocore\\Engine\\Include\\RealTimeSafeStruct.h",
        (const char *)(unsigned int)v8);
    }
    CAudioProcessorRTCoreData::~CAudioProcessorRTCoreData(v12);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      466LL,
      (__int64)"avcore\\audiocore\\Engine\\Include\\RealTimeSafeStruct.h",
      (const char *)0x8000000CLL);
    return 2147483660LL;
  }
}

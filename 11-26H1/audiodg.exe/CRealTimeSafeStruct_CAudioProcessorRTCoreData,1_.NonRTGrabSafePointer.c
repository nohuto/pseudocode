/*
 * XREFs of ?NonRTGrabSafePointer@?$CRealTimeSafeStruct@VCAudioProcessorRTCoreData@@$00@@QEAAPEAVCAudioProcessorRTCoreData@@XZ
 * Callers:
 *     ?CreateRTCoreDataSnapshot@CAudioProcessor2@@AEAAJPEAVCProcessingData@@PEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@Z
 * Callees:
 *     ??4CAudioProcessorRTCoreData@@QEAAXAEAV0@@Z
 *     ?ContinueWaitingForRTActive@?$CRealTimeSafeStruct@VCAudioProcessorRTCoreData@@$00@@IEAAJXZ
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 */

__int64 __fastcall CRealTimeSafeStruct<CAudioProcessorRTCoreData,1>::NonRTGrabSafePointer(__int64 a1)
{
  __int64 v1; // rdi
  _RTL_CRITICAL_SECTION *v2; // rsi
  __int64 v3; // rbx
  int v4; // r14d
  _BYTE *v5; // rsi
  ATL::CAtlException *v7; // rbx
  const char *v8; // [rsp+28h] [rbp-40h]
  ATL::CAtlException *v9; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v12; // [rsp+78h] [rbp+10h]
  _RTL_CRITICAL_SECTION *v13; // [rsp+80h] [rbp+18h]
  _BYTE *v14; // [rsp+88h] [rbp+20h]

  v1 = a1;
  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 176);
  v13 = (_RTL_CRITICAL_SECTION *)(a1 + 176);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 176));
  v3 = 0LL;
  v4 = 0;
  while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 144), 0LL, 0LL) )
  {
    if ( (int)CRealTimeSafeStruct<CAudioProcessorRTCoreData,1>::ContinueWaitingForRTActive(v1) < 0 )
    {
      goto LABEL_10;
    }
    ++v4;
    if ( v4 == 100 * (v4 / 100) )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        299LL,
        (__int64)"avcore\\audiocore\\Engine\\Include\\RealTimeSafeStruct.h",
        (const char *)0x887C0033LL,
        (unsigned __int64)"Non-fatal. Will continue waiting for RT thread...",
        v8);
    }
  }
  *(_QWORD *)(v1 + 160) = _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 152), 0LL, 0LL);
  v5 = (_BYTE *)(v1 + 216);
  v14 = (_BYTE *)(v1 + 216);
  if ( *(_BYTE *)(v1 + 216) )
  {
    try
    {
      CAudioProcessorRTCoreData::operator=(
        v1 + ((*(unsigned __int16 *)(v1 + 168) ^ 1LL) << 6),
        (unsigned int *)(v1 + ((unsigned __int64)*(unsigned __int16 *)(v1 + 168) << 6)));
    }
    catch ( ATL::CAtlException *v9 )
    {
      v7 = v9;
      if ( *(_DWORD *)v9 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      v12 = *(_DWORD *)v7;
      v3 = 0LL;
      if ( v12 < 0 )
      {
        v2 = v13;
LABEL_10:
        LeaveCriticalSection(v2);
        return v3;
      }
      v1 = a1;
      v5 = v14;
    }
    *v5 = 0;
  }
  return v1 + ((*(unsigned __int16 *)(v1 + 168) ^ 1LL) << 6);
}

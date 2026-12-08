/*
 * XREFs of ?SetMsv10ProcessOptions@CGlobalStore@@QEAAJEK@Z
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ
 *     __security_check_cookie
 *     WPP_SF_d
 */

__int64 __fastcall CGlobalStore::SetMsv10ProcessOptions(CGlobalStore *this, unsigned __int8 a2, int a3)
{
  ULONG v5; // edx
  void *v6; // rcx
  NTSTATUS v7; // ebx
  int v8; // r9d
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  unsigned __int16 v10; // dx
  NTSTATUS v12; // [rsp+40h] [rbp-30h] BYREF
  ULONG v13; // [rsp+44h] [rbp-2Ch] BYREF
  PVOID Buffer; // [rsp+48h] [rbp-28h] BYREF
  __int64 ProtocolSubmitBuffer; // [rsp+50h] [rbp-20h] BYREF
  int v16; // [rsp+58h] [rbp-18h]

  v13 = 0;
  Buffer = 0LL;
  v12 = 0;
  ProtocolSubmitBuffer = 0LL;
  v16 = a2;
  v5 = *((_DWORD *)this + 23);
  v6 = (void *)*((_QWORD *)this + 9);
  HIDWORD(ProtocolSubmitBuffer) = a3;
  LODWORD(ProtocolSubmitBuffer) = 12;
  v7 = LsaCallAuthenticationPackage(v6, v5, &ProtocolSubmitBuffer, 0xCu, &Buffer, &v13, &v12);
  if ( Buffer )
  {
    LsaFreeReturnBuffer(Buffer);
  }
  if ( v7 < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v10 = 11;
      v8 = v7;
      goto LABEL_15;
    }
  }
  else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl)
         && (v8 = v12, v12 < 0) )
  {
    v7 = v12;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v10 = 10;
LABEL_15:
      WPP_SF_d(v9->Logger, v10, (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids, v8);
    }
  }
  else
  {
    *((_DWORD *)this + 25) = a3;
  }
  return (unsigned int)v7;
}

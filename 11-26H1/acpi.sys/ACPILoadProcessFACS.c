/*
 * XREFs of ACPILoadProcessFACS
 * Callers:
 *     ACPILoadProcessFADT
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_L
 *     WPP_RECORDER_SF_q
 */

__int64 ACPILoadProcessFACS()
{
  __int64 v0; // rax
  __int64 v1; // rsi
  unsigned int v2; // edi
  char v4[8]; // [rsp+28h] [rbp-30h]

  v0 = (*(__int64 (**)(void))(PmHalDispatchTable + 104))();
  v1 = v0;
  if ( !v0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        0xDu,
        (LPGUID)&WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids);
    }
    return (unsigned int)-1072431079;
  }
  if ( *(_DWORD *)(v0 + 4) != 64 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        0xEu,
        (LPGUID)&WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids,
        v0);
    }
    return (unsigned int)-1072431079;
  }
  v2 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      6u,
      0xFu,
      (LPGUID)&WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids,
      v0);
  }
  *((_QWORD *)AcpiInformation + 2) = v1;
  *((_QWORD *)AcpiInformation + 5) = v1 + 16;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v4 = *(_DWORD *)(v1 + 16);
    WPP_RECORDER_SF_L(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x10u,
      (LPGUID)&WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids,
      *(_QWORD *)v4);
  }
  return v2;
}

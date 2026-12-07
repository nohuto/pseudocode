/*
 * XREFs of ACPILoadTableCheckSum
 * Callers:
 *     ACPIInitializeDDB
 * Callees:
 *     ACPIAssert
 *     WPP_RECORDER_SF_qD
 */

char __fastcall ACPILoadTableCheckSum(_BYTE *a1, int a2, __int64 a3, __int64 a4)
{
  char v6; // bl
  _BYTE *v7; // rsi
  int v8; // eax
  __int64 v10; // [rsp+30h] [rbp-48h]

  v6 = 0;
  v7 = a1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x1Bu,
      (LPGUID)&WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids,
      a1,
      (_DWORD)a1 + a2 - 1);
  }
  if ( a2 )
  {
    v8 = a2;
    do
    {
      v6 += *v7++;
      --v8;
    }
    while ( v8 );
  }
  ACPIAssert(v6 == 0, 8194LL, a3, a4);
  if ( !v6 )
  {
    return 1;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v10) = (_DWORD)a1 + a2 - 1;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      6u,
      0x1Cu,
      (LPGUID)&WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids,
      a1,
      v10);
  }
  return 0;
}

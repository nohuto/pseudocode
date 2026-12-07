/*
 * XREFs of ?ndisMFakeReset@@YAHPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisMFakeReset(_QWORD *a1)
{
  __int64 v2; // rbx
  unsigned int v3; // ebx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x11u,
      0x56u,
      (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
      a1);
  }
  v2 = a1[2];
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 540);
    if ( *(_BYTE *)(a1[3] + 56LL) < 6u && (v3 & 0xC0230000) == 0xC0230000 )
    {
      v3 = (unsigned __int16)v3 | 0xC0010000;
    }
  }
  else
  {
    v3 = -1073741823;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x11u,
      0x57u,
      (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
      a1);
  }
  return v3;
}

/*
 * XREFs of HUBFDO_GetPortStatusForDebugging
 * Callers:
 *     HUBFDO_IoctlGetNodeConnectionInfo
 * Callees:
 *     HUBMISC_ControlTransfer
 *     WPP_RECORDER_SF_d
 */

int __fastcall HUBFDO_GetPortStatusForDebugging(__int64 a1, int a2)
{
  _QWORD *i; // rax
  __int64 v4; // r8
  char v5; // al
  int v6; // edx
  char v8[8]; // [rsp+28h] [rbp-30h]

  for ( i = *(_QWORD **)(a1 + 2376); ; i = (_QWORD *)*i )
  {
    v4 = (__int64)(i - 31);
    if ( (_QWORD *)(a1 + 2376) == i )
    {
      break;
    }
    if ( *(unsigned __int16 *)(v4 + 200) == a2 )
    {
      v5 = *(_BYTE *)(v4 + 168) & 0x1C;
      *(_WORD *)(v4 + 172) = a2;
      *(_BYTE *)(v4 + 169) = 0;
      *(_BYTE *)(v4 + 168) = v5 | 0xA3;
      v6 = *(_DWORD *)(v4 + 204) & 0x100;
      *(_WORD *)(v4 + 170) = v6 != 0 ? 2 : 0;
      *(_WORD *)(v4 + 174) = v6 != 0 ? 8 : 4;
      LODWORD(i) = HUBMISC_ControlTransfer(
                     a1,
                     *(_QWORD *)(a1 + 248),
                     v4,
                     (_QWORD *)(v4 + 16),
                     (__int64)HUBFDO_GetPortStatusForDebuggingComplete,
                     v4 + 184,
                     (unsigned __int16)(v6 != 0 ? 8 : 4),
                     0,
                     0);
      if ( (int)i < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v8 = (_DWORD)i;
        LODWORD(i) = WPP_RECORDER_SF_d(
                       *(PVOID *)(a1 + 2536),
                       2u,
                       3u,
                       0x3Du,
                       &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
                       *(_QWORD *)v8);
      }
      return (int)i;
    }
  }
  return (int)i;
}

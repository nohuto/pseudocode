/*
 * XREFs of WfpAleConnectAcceptIndicate @ 0x14006ED60
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1400555BC (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_sd @ 0x14005AF8C (WPP_SF_sd.c)
 *     WfpAleAuthorizeReceive @ 0x14006F0E0 (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeSend @ 0x14006F884 (WfpAleAuthorizeSend.c)
 *     WfpAleConnectCompletionNotification @ 0x14006FE90 (WfpAleConnectCompletionNotification.c)
 *     WPP_SF_sDd @ 0x1400701F4 (WPP_SF_sDd_ea_1400701F4.c)
 */

__int64 __fastcall WfpAleConnectAcceptIndicate(
        KSPIN_LOCK *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        __int16 a7,
        __int64 a8,
        int a9,
        char a10,
        __int64 a11,
        int a12,
        int a13,
        int a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        __int64 a20,
        int a21,
        __int64 a22,
        __int64 a23,
        _QWORD *a24)
{
  char v24; // r15
  int v25; // ebx
  int v26; // esi
  int v28; // r14d
  int v29; // edi
  int v30; // r8d
  PDEVICE_OBJECT v31; // rcx
  const char *v32; // r9
  int v33; // eax
  __int64 v34; // rcx
  __int64 v36; // [rsp+20h] [rbp-C8h]
  char v37; // [rsp+B0h] [rbp-38h] BYREF
  _BYTE v38[15]; // [rsp+B1h] [rbp-37h] BYREF

  v24 = 0;
  v25 = 0;
  v38[0] = 0;
  v26 = a4;
  v28 = (int)a1;
  v37 = 0;
  if ( a9 )
  {
    v25 = *(_DWORD *)(a15 + 20);
    v29 = WfpAleAuthorizeReceive(
            a1,
            a4,
            a5,
            a6,
            a7,
            a8,
            a10,
            a13,
            a14,
            a21,
            v25,
            a18,
            a19,
            a20,
            a22,
            a23,
            (__int64)a24,
            (__int64)&v37);
    if ( v29 )
    {
      v31 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        v32 = "WfpAleAuthorizeReceive";
LABEL_7:
        LODWORD(v36) = v29;
        WPP_SF_sd(*((_QWORD *)v31 + 3), 0xAu, (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids, v32, v36);
        goto LABEL_12;
      }
      goto LABEL_12;
    }
  }
  else
  {
    v24 = 1;
    v33 = WfpAleAuthorizeSend(
            a1,
            a5,
            a6,
            a7,
            a8,
            a16,
            a21,
            a10,
            a11,
            a12,
            a14,
            a17,
            a18,
            a22,
            a23,
            (__int64)a24,
            (__int64)&v37);
    v29 = v33;
    if ( v33 )
    {
      WfpReportSysErrorAsNtStatus(v34, (int)"WfpAleAuthorizeSend", v33);
      goto LABEL_12;
    }
  }
  if ( !*a24 )
    return (unsigned int)v29;
  if ( v37 )
  {
    v29 = WfpAleConnectCompletionNotification(v28, *a24, a3, v26, a5, a6, a7, v25, a12, v24, a8, a18, (__int64)v38);
    if ( v29 )
    {
      v31 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        v32 = "ConnectionCompletionNotification";
        goto LABEL_7;
      }
    }
  }
LABEL_12:
  if ( v29 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 16, v30, (unsigned int)"WfpAleConnectAcceptIndicate", 196, v29);
  }
  return (unsigned int)v29;
}

/*
 * XREFs of WfpAleConnectAcceptIndicate
 * Callers:
 *     ProcessALEForTransportPacket
 * Callees:
 *     WfpAleAuthorizeReceive
 *     WfpAleAuthorizeSend
 *     WfpAleConnectCompletionNotification
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sd
 *     WPP_SF_sDd
 */

__int64 __fastcall WfpAleConnectAcceptIndicate(
        KSPIN_LOCK *a1,
        __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        unsigned int *a6,
        __int16 a7,
        __int64 a8,
        int a9,
        char a10,
        __int64 a11,
        int a12,
        int a13,
        int a14,
        __int64 a15,
        void *a16,
        void *a17,
        NET_BUFFER_LIST *a18,
        int a19,
        __int64 a20,
        int a21,
        __int64 a22,
        _DWORD *a23,
        KSPIN_LOCK **a24)
{
  char v24; // r15
  int v25; // ebx
  int v29; // edi
  __int64 v30; // r8
  WPP_TRACE_CONTROL_BLOCK *v31; // rcx
  const char *v32; // r9
  int v33; // eax
  __int64 v34; // rcx
  __int64 v36; // [rsp+20h] [rbp-C8h]
  __int64 v37; // [rsp+28h] [rbp-C0h]
  char v38; // [rsp+B0h] [rbp-38h] BYREF
  _BYTE v39[15]; // [rsp+B1h] [rbp-37h] BYREF

  v24 = 0;
  v25 = 0;
  v39[0] = 0;
  v38 = 0;
  if ( a9 )
  {
    v25 = *(_DWORD *)(a15 + 20);
    v29 = WfpAleAuthorizeReceive(
            a1,
            a2,
            a3,
            *(_QWORD *)(a15 + 56),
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
            (__int64)&v38);
    if ( v29 )
    {
      v31 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        v32 = "WfpAleAuthorizeReceive";
LABEL_7:
        LODWORD(v36) = v29;
        WPP_SF_sd(v31->Logger, 0xAu, (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids, v32, v36);
        goto LABEL_12;
      }
      goto LABEL_12;
    }
  }
  else
  {
    v24 = 1;
    v33 = WfpAleAuthorizeSend(
            (__int64)a1,
            a2,
            a3,
            a4,
            a5,
            (__int64)a6,
            a7,
            a8,
            a16,
            a21,
            a10,
            a11,
            a12,
            a14,
            a17,
            (__int64)a18,
            a22,
            a23,
            a24,
            (__int64)&v38);
    v29 = v33;
    if ( v33 )
    {
      WfpReportSysErrorAsNtStatus(v34, "WfpAleAuthorizeSend", v33);
      goto LABEL_12;
    }
  }
  if ( !*a24 )
  {
    return (unsigned int)v29;
  }
  if ( v38 )
  {
    v29 = WfpAleConnectCompletionNotification(
            (__int64)a1,
            (__int64)*a24,
            a3,
            a4,
            a5,
            a6,
            a7,
            v25,
            a12,
            v24,
            a8,
            (__int64)a18,
            v39);
    if ( v29 )
    {
      v31 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        v32 = "ConnectionCompletionNotification";
        goto LABEL_7;
      }
    }
  }
LABEL_12:
  if ( v29 < 0
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    LODWORD(v37) = v29;
    LODWORD(v36) = 2500;
    WPP_SF_sDd(WPP_GLOBAL_Control->Logger, 0x10u, v30, "WfpAleConnectAcceptIndicate", v36, v37);
  }
  return (unsigned int)v29;
}

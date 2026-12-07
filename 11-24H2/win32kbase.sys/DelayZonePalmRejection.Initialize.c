/*
 * XREFs of ?Initialize@DelayZonePalmRejection@@AEAAXXZ
 * Callers:
 *     ?GetInstance@DelayZonePalmRejection@@SAPEAV1@XZ
 * Callees:
 *     ?Initialize@CEResourceLock@@QEAA_NXZ
 *     ?Initialize@DelayZoneTelemetry@@QEAAXKK@Z
 *     ?ReadSettingsFromRegKey@DelayZonePalmRejection@@AEAAXXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     memset
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall DelayZonePalmRejection::Initialize(DelayZonePalmRejection *this)
{
  __int128 v2; // xmm1
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  char v5; // si
  DelayZoneTelemetry *v6; // rcx
  DelayZoneTelemetry *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  DelayZoneTelemetry *v10; // rdi
  char v11; // bl
  __int64 UserSessionState; // rax
  _OWORD v13[5]; // [rsp+40h] [rbp-58h] BYREF

  DelayZonePalmRejection::ReadSettingsFromRegKey(this);
  memset(v13, 0, 0x48uLL);
  v2 = v13[1];
  *(_OWORD *)this = v13[0];
  v3 = v13[2];
  *((_OWORD *)this + 1) = v2;
  v4 = v13[3];
  *((_OWORD *)this + 2) = v3;
  *(_QWORD *)&v3 = *(_QWORD *)&v13[4];
  *((_OWORD *)this + 3) = v4;
  *((_QWORD *)this + 8) = v3;
  *((_QWORD *)this + 3) = 0LL;
  CEResourceLock::Initialize((DelayZonePalmRejection *)((char *)this + 112));
  v5 = 1;
  *((_QWORD *)this + 10) = (char *)this + 72;
  *((_QWORD *)this + 9) = (char *)this + 72;
  *((_DWORD *)this + 23) = 0;
  v6 = (DelayZoneTelemetry *)*((_QWORD *)this + 15);
  *((_DWORD *)this + 22) = 1;
  if ( v6 )
  {
    DelayZoneTelemetry::Initialize(v6, *((_DWORD *)this + 26), *((_DWORD *)this + 25));
  }
  else
  {
    v7 = (DelayZoneTelemetry *)Win32AllocPoolZInitImpl(256LL, 0x3010uLL, 2053403477LL);
    v10 = v7;
    if ( v7 )
    {
      DelayZoneTelemetry::Initialize(v7, *((_DWORD *)this + 26), *((_DWORD *)this + 25));
      *((_QWORD *)this + 15) = v10;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v5 = 0;
      }
      v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v9);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v11,
          *(void **)(UserSessionState + 56728),
          4u,
          4u,
          0x16u,
          (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids);
      }
    }
  }
}

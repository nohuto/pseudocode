/*
 * XREFs of ?Initialize@CFrameIdGenerator@@SAJXZ
 * Callers:
 *     InitializeInputComponents
 * Callees:
 *     ?Initialize@CEResourceLock@@QEAA_NXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CFrameIdGenerator::Initialize(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rsi
  _DWORD *v3; // rax
  __int64 v4; // rdx
  _DWORD *v5; // rbx
  char v6; // di
  char v7; // bl
  __int64 v8; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  v3 = (_DWORD *)Win32AllocPoolZInitImpl(256LL, 0x10uLL, 1128819056LL);
  v5 = v3;
  v6 = 1;
  if ( v3 )
  {
    *((_QWORD *)v3 + 1) = 0LL;
    *v3 = 1;
    CEResourceLock::Initialize((CEResourceLock *)(v3 + 2));
  }
  else
  {
    v5 = 0LL;
  }
  *(_QWORD *)(UserSessionState + 17776) = v5;
  if ( v5 )
  {
    return 0LL;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v6 = 0;
  }
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(v8 + 56728),
      2u,
      0xEu,
      0xCu,
      &WPP_267f428e08fe36dd168d266a1b7be9ce_Traceguids);
  }
  return 3221225495LL;
}

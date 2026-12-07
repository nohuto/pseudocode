/*
 * XREFs of Win32JobObject::_anonymous_namespace_::GetW32Job
 * Callers:
 *     ?GetJobProcessAtomTable@Win32JobObject@@YA_NPEAPEAX@Z
 *     ?GrantAccessHandle@Win32JobObject@@YA_NKPEAX_N@Z
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     Win32JobObject::_anonymous_namespace_::FindW32Job
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 *__fastcall Win32JobObject::_anonymous_namespace_::GetW32Job(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  __int64 *W32Job; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  char v11; // di
  char v12; // bp
  __int64 UserSessionState; // rax

  v3 = a1;
  W32Job = Win32JobObject::_anonymous_namespace_::FindW32Job(a1, a2, a3);
  if ( !W32Job )
  {
    v5 = Win32AllocPoolZInitImpl(256LL, 0x28uLL, 1651143509LL);
    W32Job = (__int64 *)v5;
    if ( v5 )
    {
      *(_DWORD *)(v5 + 8) = v3;
      *(_QWORD *)v5 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 56680);
      *(_QWORD *)(W32GetUserSessionState(v9, v8) + 56680) = W32Job;
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
        WPP_RECORDER_AND_TRACE_SF_qd(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(UserSessionState + 56728),
          4u,
          0xEu,
          0xAu,
          (GUID *)&WPP_7e9e0062906337f0d6c257ef3fadb387_Traceguids,
          W32Job,
          v3);
      }
    }
  }
  return W32Job;
}

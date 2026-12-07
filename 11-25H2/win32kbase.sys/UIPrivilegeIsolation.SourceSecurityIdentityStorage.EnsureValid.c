/*
 * XREFs of ?EnsureValid@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBAXXZ
 * Callers:
 *     ?Deserialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBA?AVSourceSecurityIdentity@2@XZ
 *     ?xxxProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 * Callees:
 *     ?IsValid@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBA_NXZ
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall UIPrivilegeIsolation::SourceSecurityIdentityStorage::EnsureValid(
        UIPrivilegeIsolation::SourceSecurityIdentityStorage *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  int v4; // esi
  __int64 v5; // r8
  char v6; // bl
  char v7; // di
  __int64 UserSessionState; // rax
  __int64 v9; // [rsp+20h] [rbp-38h]
  __int64 v10; // [rsp+40h] [rbp-18h]
  __int64 v11; // [rsp+40h] [rbp-18h]

  if ( !UIPrivilegeIsolation::SourceSecurityIdentityStorage::IsValid(this) )
  {
    v2 = *((unsigned int *)this + 4);
    if ( (_DWORD)v2 != 8 )
    {
      LODWORD(v10) = 0;
      v9 = *((unsigned int *)this + 3);
      *((_DWORD *)this + 4) = 8;
      v4 = DbgkWerCaptureLiveKernelDump((__int64)L"win32kbase.sys", 400LL, 18LL, (__int64)this, v9, v2, 0LL, 0LL, v10);
      if ( v4 < 0 )
      {
        v6 = 0;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
        {
          v3 = WPP_GLOBAL_Control->Flags[0];
          if ( (v3 & 0x80u) != 0LL && WPP_GLOBAL_Control->Level >= 3u )
          {
            v6 = 1;
          }
        }
        v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(v3, WPP_GLOBAL_Control, v5);
          LODWORD(v11) = v4;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v6,
            v7,
            *(void **)(UserSessionState + 56728),
            3u,
            8u,
            0xAu,
            &WPP_eaa2f4cf32853027cc70745a20043666_Traceguids,
            v11);
        }
      }
    }
  }
}

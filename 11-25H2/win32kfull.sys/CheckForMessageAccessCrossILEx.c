/*
 * XREFs of ?CheckForMessageAccessCrossILEx@@YA_NPEBUtagPROCESSINFO@@PEAUtagWND@@I_K_J@Z
 * Callers:
 *     CheckForMessageAccessCrossIL
 * Callees:
 *     ?GetMessageFilterPermissions@tagPROCESSINFO@@QEBA?AUMessageFilterPermissions@MessageFilter@@I@Z
 *     ?GetWindowMessageFilterPermissions@tagPROCESSINFO@@QEBA?AUMessageFilterPermissions@MessageFilter@@PEAUtagWND@@I@Z
 *     ?IsMessageAllowedAcrossILByReceiver@@YAHPEBUtagPROCESSINFO@@PEAUtagWND@@I@Z
 *     ?IsMessageAlwaysAllowedAcrossIL@@YAHI@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UserCheckForMessageAccessWithWindowCapability@@YA_NPEAUtagWND@@I@Z
 *     __security_check_cookie
 *     Feature_MsgUseCSRSSTrueIL__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 */

char __fastcall CheckForMessageAccessCrossILEx(
        const struct tagPROCESSINFO *a1,
        struct tagWND *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rdx
  const struct tagPROCESSINFO *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  char v14; // al
  __int64 v15; // r15
  bool v16; // r15
  char v17; // r12
  bool v18; // zf
  bool v20[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v21; // [rsp+38h] [rbp-30h]
  int v22; // [rsp+40h] [rbp-28h] BYREF
  int v23; // [rsp+44h] [rbp-24h]
  int v24; // [rsp+48h] [rbp-20h]

  v21 = a4;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v11 = (const struct tagPROCESSINFO *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v10 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v11 = (const struct tagPROCESSINFO *)(v10 & CurrentProcessWin32Process);
  }
  if ( a1 == v11 )
  {
    return 1;
  }
  if ( a3 == 717 )
  {
    goto LABEL_35;
  }
  if ( a3 == 274 && ((a4 - 61472) & 0xFFFFFFFFFFFFFEBFuLL) == 0 && a4 != 61792
    || (unsigned int)IsMessageAlwaysAllowedAcrossIL(a3, v10) )
  {
    return 1;
  }
  if ( (unsigned int)Feature_MsgUseCSRSSTrueIL__private_IsEnabledDeviceUsageNoInline() )
  {
    v14 = UIPrivilegeIsolation::CheckAccess(
            -(__int64)(v11 != 0LL) & ((unsigned __int64)v11 + 296),
            ((unsigned __int64)a1 + 296) & -(__int64)(a1 != 0LL),
            0LL);
  }
  else
  {
    if ( *(_QWORD *)a1 == *(_QWORD *)(W32GetUserGdiSessionState(v13, v12) + 40) )
    {
      v23 = 0;
      v24 = 0;
      v22 = 0x2000;
    }
    else
    {
      v22 = *((_DWORD *)a1 + 74);
      v23 = *((_DWORD *)a1 + 75);
      v24 = *((_DWORD *)a1 + 76);
    }
    v14 = UIPrivilegeIsolation::CheckAccess((__int64)v11 + 296, (__int64)&v22, 0LL);
  }
  if ( v14 )
  {
    return 1;
  }
  if ( a2 )
  {
    if ( a3 == 793 )
    {
      v15 = *((_QWORD *)a2 + 2);
      if ( *(struct tagWND **)(v15 + 1680) == a2 && *(_QWORD *)(v15 + 472) == *((_QWORD *)PtiCurrent() + 59) )
      {
        return 1;
      }
    }
  }
  if ( (unsigned int)Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledDeviceUsageNoInline() )
  {
    v16 = 0;
    v17 = 0;
    if ( !(unsigned __int8)UIPrivilegeIsolation::IsAntiTamperAccessAllowed((__int64)v11 + 296, (__int64)a1 + 296) )
    {
      if ( !a2 )
      {
        goto LABEL_35;
      }
      v17 = 1;
      *(_WORD *)v20 = *(_WORD *)tagPROCESSINFO::GetWindowMessageFilterPermissions((__int64)a1, v20, (__int64)a2, a3);
      if ( !v20[1] )
      {
        goto LABEL_34;
      }
      v16 = v20[0];
    }
    if ( (unsigned __int8)UIPrivilegeIsolation::IsUIPIAccessAllowed((__int64)v11 + 296, (__int64)a1 + 296, 0LL) )
    {
      return 1;
    }
    tagPROCESSINFO::GetMessageFilterPermissions((__int64)a1, v20, a3);
    if ( v20[0] )
    {
      return 1;
    }
    if ( !v17 )
    {
      if ( a2 )
      {
        *(_WORD *)v20 = *(_WORD *)tagPROCESSINFO::GetWindowMessageFilterPermissions((__int64)a1, v20, (__int64)a2, a3);
        v16 = v20[0];
      }
    }
    v18 = !v16;
  }
  else
  {
    v18 = (unsigned int)IsMessageAllowedAcrossILByReceiver(a1, a2, a3) == 0;
  }
  if ( !v18 )
  {
    return 1;
  }
  if ( !a2 )
  {
LABEL_35:
    EtwTraceUIPIMsgError((__int64)v11, (__int64)a1, a3, v21, a5);
    UserSetLastError(5);
    return 0;
  }
LABEL_34:
  if ( !UserCheckForMessageAccessWithWindowCapability(a2, a3) )
  {
    goto LABEL_35;
  }
  return 1;
}

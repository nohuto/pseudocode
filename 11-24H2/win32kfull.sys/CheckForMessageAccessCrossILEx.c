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
  const struct tagPROCESSINFO *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  char v13; // al
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r15
  bool v17; // r15
  char v18; // r12
  bool v19; // zf
  bool v21[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v22; // [rsp+38h] [rbp-30h]
  int v23; // [rsp+40h] [rbp-28h] BYREF
  int v24; // [rsp+44h] [rbp-24h]
  int v25; // [rsp+48h] [rbp-20h]

  v22 = a4;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v10 = (const struct tagPROCESSINFO *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v10 = (const struct tagPROCESSINFO *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  if ( a1 == v10 )
  {
    return 1;
  }
  if ( a3 == 717 )
  {
    goto LABEL_35;
  }
  if ( a3 == 274 && ((a4 - 61472) & 0xFFFFFFFFFFFFFEBFuLL) == 0 && a4 != 61792
    || (unsigned int)IsMessageAlwaysAllowedAcrossIL(a3) )
  {
    return 1;
  }
  if ( (unsigned int)Feature_MsgUseCSRSSTrueIL__private_IsEnabledDeviceUsageNoInline() )
  {
    v13 = UIPrivilegeIsolation::CheckAccess(
            -(__int64)(v10 != 0LL) & ((unsigned __int64)v10 + 296),
            ((unsigned __int64)a1 + 296) & -(__int64)(a1 != 0LL),
            0LL);
  }
  else
  {
    if ( *(_QWORD *)a1 == *(_QWORD *)(W32GetUserGdiSessionState(v12, v11) + 40) )
    {
      v24 = 0;
      v25 = 0;
      v23 = 0x2000;
    }
    else
    {
      v23 = *((_DWORD *)a1 + 74);
      v24 = *((_DWORD *)a1 + 75);
      v25 = *((_DWORD *)a1 + 76);
    }
    v13 = UIPrivilegeIsolation::CheckAccess((__int64)v10 + 296, (__int64)&v23, 0LL);
  }
  if ( v13 )
  {
    return 1;
  }
  if ( a2 )
  {
    if ( a3 == 793 )
    {
      v16 = *((_QWORD *)a2 + 2);
      if ( *(struct tagWND **)(v16 + 1680) == a2 && *(_QWORD *)(v16 + 472) == *((_QWORD *)PtiCurrent(v15, v14) + 59) )
      {
        return 1;
      }
    }
  }
  if ( (unsigned int)Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledDeviceUsageNoInline() )
  {
    v17 = 0;
    v18 = 0;
    if ( !(unsigned __int8)UIPrivilegeIsolation::IsAntiTamperAccessAllowed((__int64)v10 + 296, (__int64)a1 + 296) )
    {
      if ( !a2 )
      {
        goto LABEL_35;
      }
      v18 = 1;
      *(_WORD *)v21 = *(_WORD *)tagPROCESSINFO::GetWindowMessageFilterPermissions((__int64)a1, v21, (__int64)a2, a3);
      if ( !v21[1] )
      {
        goto LABEL_34;
      }
      v17 = v21[0];
    }
    if ( (unsigned __int8)UIPrivilegeIsolation::IsUIPIAccessAllowed((__int64)v10 + 296, (__int64)a1 + 296, 0LL) )
    {
      return 1;
    }
    tagPROCESSINFO::GetMessageFilterPermissions((__int64)a1, v21, a3);
    if ( v21[0] )
    {
      return 1;
    }
    if ( !v18 )
    {
      if ( a2 )
      {
        *(_WORD *)v21 = *(_WORD *)tagPROCESSINFO::GetWindowMessageFilterPermissions((__int64)a1, v21, (__int64)a2, a3);
        v17 = v21[0];
      }
    }
    v19 = !v17;
  }
  else
  {
    v19 = (unsigned int)IsMessageAllowedAcrossILByReceiver(a1, a2, a3) == 0;
  }
  if ( !v19 )
  {
    return 1;
  }
  if ( !a2 )
  {
LABEL_35:
    EtwTraceUIPIMsgError((__int64)v10, (__int64)a1, a3, v22, a5);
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

/*
 * XREFs of CheckForMessageAccessCrossIL
 * Callers:
 *     ?CheckProcessIdentity@@YAHPEAUtagWND@@I_K_J@Z
 *     ?xxxSendBSMtoDesktop@@YAHPEAUtagWND@@I_K_JPEAUtagBROADCASTSYSTEMMSGPARAMS@@H@Z
 *     ?xxxWrapRealDefWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     _PostMessageCheckIL
 *     NtUserPostMessage
 *     NtUserPostThreadMessage
 *     xxxBroadcastMessageEx
 *     xxxInterSendMsgEx
 *     xxxRealDefWindowProc
 * Callees:
 *     ?CheckForMessageAccessCrossILEx@@YA_NPEBUtagPROCESSINFO@@PEAUtagWND@@I_K_J@Z
 *     ?IsMessageAllowedAcrossILByReceiver@@YAHPEBUtagPROCESSINFO@@PEAUtagWND@@I@Z
 *     ?IsMessageAlwaysAllowedAcrossIL@@YAHI@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_MsgUseCSRSSTrueIL__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 */

__int64 __fastcall CheckForMessageAccessCrossIL(
        __int64 a1,
        const struct tagPROCESSINFO *a2,
        struct tagWND *a3,
        unsigned int a4,
        unsigned __int64 a5,
        __int64 a6)
{
  __int64 v11; // rdx
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int8 v17; // al
  __int64 v18; // r15
  int v19; // [rsp+30h] [rbp-58h] BYREF
  int v20; // [rsp+34h] [rbp-54h]
  int v21; // [rsp+38h] [rbp-50h]

  if ( (unsigned int)Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledDeviceUsageNoInline()
    || (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    return (unsigned __int8)CheckForMessageAccessCrossILEx(a2, a3, a4, a5, a6);
  }
  if ( a2 == (const struct tagPROCESSINFO *)a1 )
  {
    return 1LL;
  }
  if ( a4 == 717 )
  {
    return 0LL;
  }
  v12 = IsMessageAllowedAcrossILByReceiver(a2, a3, a4);
  if ( !v12 )
  {
    v12 = IsMessageAlwaysAllowedAcrossIL(a4, v11);
    if ( !v12 )
    {
      if ( a4 == 274 && ((a5 - 61472) & 0xFFFFFFFFFFFFFEBFuLL) == 0 && a5 != 61792 )
      {
        return 1;
      }
      if ( (unsigned int)Feature_MsgUseCSRSSTrueIL__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( a2 )
        {
          v15 = (__int64)a2 + 296;
        }
        else
        {
          v15 = 0LL;
        }
        if ( a1 )
        {
          v16 = a1 + 296;
        }
        else
        {
          v16 = 0LL;
        }
        v17 = UIPrivilegeIsolation::CheckAccess(v16, v15, 0LL);
      }
      else
      {
        if ( *(_QWORD *)a2 == *(_QWORD *)(W32GetUserGdiSessionState(v14, v13) + 40) )
        {
          v20 = 0;
          v21 = 0;
          v19 = 0x2000;
        }
        else
        {
          v19 = *((_DWORD *)a2 + 74);
          v20 = *((_DWORD *)a2 + 75);
          v21 = *((_DWORD *)a2 + 76);
        }
        v17 = UIPrivilegeIsolation::CheckAccess(a1 + 296, (__int64)&v19, 0LL);
      }
      v12 = v17;
      if ( v17 )
      {
        return v12;
      }
      if ( a3
        && a4 == 793
        && (v18 = *((_QWORD *)a3 + 2), *(struct tagWND **)(v18 + 1680) == a3)
        && *(_QWORD *)(v18 + 472) == *((_QWORD *)PtiCurrent() + 59) )
      {
        return 1;
      }
      else if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        EtwTraceUIPIMsgError(a1, (__int64)a2, a4, a5, a6);
        UserSetLastError(5);
      }
    }
  }
  return v12;
}

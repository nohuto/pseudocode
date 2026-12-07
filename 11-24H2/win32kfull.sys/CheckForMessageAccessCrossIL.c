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
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int8 v16; // al
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r15
  int v20; // [rsp+30h] [rbp-58h] BYREF
  int v21; // [rsp+34h] [rbp-54h]
  int v22; // [rsp+38h] [rbp-50h]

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
  v11 = IsMessageAllowedAcrossILByReceiver(a2, a3, a4);
  if ( !v11 )
  {
    v11 = IsMessageAlwaysAllowedAcrossIL(a4);
    if ( !v11 )
    {
      if ( a4 == 274 && ((a5 - 61472) & 0xFFFFFFFFFFFFFEBFuLL) == 0 && a5 != 61792 )
      {
        return 1;
      }
      if ( (unsigned int)Feature_MsgUseCSRSSTrueIL__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( a2 )
        {
          v14 = (__int64)a2 + 296;
        }
        else
        {
          v14 = 0LL;
        }
        if ( a1 )
        {
          v15 = a1 + 296;
        }
        else
        {
          v15 = 0LL;
        }
        v16 = UIPrivilegeIsolation::CheckAccess(v15, v14, 0LL);
      }
      else
      {
        if ( *(_QWORD *)a2 == *(_QWORD *)(W32GetUserGdiSessionState(v13, v12) + 40) )
        {
          v21 = 0;
          v22 = 0;
          v20 = 0x2000;
        }
        else
        {
          v20 = *((_DWORD *)a2 + 74);
          v21 = *((_DWORD *)a2 + 75);
          v22 = *((_DWORD *)a2 + 76);
        }
        v16 = UIPrivilegeIsolation::CheckAccess(a1 + 296, (__int64)&v20, 0LL);
      }
      v11 = v16;
      if ( v16 )
      {
        return v11;
      }
      if ( a3
        && a4 == 793
        && (v19 = *((_QWORD *)a3 + 2), *(struct tagWND **)(v19 + 1680) == a3)
        && *(_QWORD *)(v19 + 472) == *((_QWORD *)PtiCurrent(v18, v17) + 59) )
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
  return v11;
}

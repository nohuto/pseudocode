/*
 * XREFs of _ChangeWindowMessageFilterEx
 * Callers:
 *     NtUserChangeWindowMessageFilterEx
 * Callees:
 *     ?AddMessageToFilter@@YAHPEAPEAPEAXIPEAH@Z
 *     ?GetMessageFilterPermissions@tagPROCESSINFO@@QEBA?AUMessageFilterPermissions@MessageFilter@@I@Z
 *     ?GetWindowMessageFilter@@YAPEAPEAXPEAUtagWND@@@Z
 *     ?GetWindowMessageFilterPermissions@tagPROCESSINFO@@QEBA?AUMessageFilterPermissions@MessageFilter@@PEAUtagWND@@I@Z
 *     ?IsMessageAllowedByFilterEx@@YAHPEBQEAXIPEAPEAPEAX1@Z
 *     ?IsMessageAlwaysAllowedAcrossIL@@YAHI@Z
 *     ?RemoveMessageFromFilter@@YAHPEAPEAPEAXIPEAH@Z
 *     ?ResetMessagePermissions@MessageFilterTable@MessageFilter@@QEAAXXZ
 *     ?SetWindowMessageFilterPermissions@tagPROCESSINFO@@QEAA_NPEAUtagWND@@IUMessageFilterPermissions@MessageFilter@@@Z
 *     ?ValidateChangeMessageFilter@@YAHPEAUtagPROCESSINFO@@I@Z
 *     ?VWPLAddBase@@YAHPEAPEAUtagVWPL@@_KPEAUtagWND@@KH@Z
 *     ?VWPLRemoveBase@@YAHPEAPEAUtagVWPL@@_KPEAUtagWND@@HPEA_K@Z
 *     Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledDeviceUsageNoInline
 *     FreeWindowMessageFilter
 *     UserSetLastError
 *     VWPLGetData
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 ChangeWindowMessageFilterEx(struct tagWND *a1, unsigned int a2, int a3, ...)
{
  void **v3; // r15
  unsigned int v4; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // r14
  _DWORD *v11; // rcx
  char v12; // bl
  int v13; // r15d
  char v14; // di
  char v15; // si
  int v16; // ecx
  char v17; // al
  char v18; // bl
  __int64 UserSessionState; // rax
  __int64 v20; // r9
  struct tagVWPL **v21; // rcx
  __int16 v22; // [rsp+40h] [rbp-20h]
  bool v23[4]; // [rsp+44h] [rbp-1Ch] BYREF
  int v24; // [rsp+48h] [rbp-18h] BYREF
  void **WindowMessageFilter; // [rsp+50h] [rbp-10h]
  void **v26; // [rsp+A8h] [rbp+48h] BYREF
  va_list va; // [rsp+A8h] [rbp+48h]
  va_list va1; // [rsp+B0h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v26 = va_arg(va1, void **);
  v3 = v26;
  v4 = 0;
  v24 = 0;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v9 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v9 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  *((_DWORD *)v3 + 1) = 0;
  if ( !(unsigned int)ValidateChangeMessageFilter((struct tagPROCESSINFO *)v9, a2) )
  {
    return 0LL;
  }
  if ( (unsigned int)Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !a3 )
    {
      v11 = *(_DWORD **)(v9 + 864);
      v26 = 0LL;
      if ( (unsigned int)VWPLGetData(v11, (__int64)a1, (void ***)va) )
      {
        if ( v26 )
        {
          MessageFilter::MessageFilterTable::ResetMessagePermissions((MessageFilter::MessageFilterTable *)v26);
        }
      }
      return 1LL;
    }
    tagPROCESSINFO::GetWindowMessageFilterPermissions(v9, v23, (__int64)a1, a2);
    v12 = v23[0];
    v13 = 0;
    v22 = *(_WORD *)v23;
    v14 = 1;
    if ( a3 == 2 )
    {
      v15 = 0;
      LOBYTE(v22) = 0;
      if ( (unsigned int)IsMessageAlwaysAllowedAcrossIL(a2)
        || (tagPROCESSINFO::GetMessageFilterPermissions(v9, &v24, a2), (_BYTE)v24) )
      {
        v13 = 3;
      }
      else
      {
        if ( v12 )
        {
          goto LABEL_25;
        }
        v13 = 2;
      }
    }
    else
    {
      v16 = a3 & 4;
      if ( (a3 & 1) != 0 )
      {
        LOBYTE(v22) = 1;
        v15 = 1;
        v13 = v23[0];
      }
      else
      {
        v15 = v23[0];
      }
      v17 = v23[1];
      if ( v16 )
      {
        v17 = 1;
      }
      HIBYTE(v22) = v17;
    }
    if ( v12 == v15 && v23[1] == HIBYTE(v22) )
    {
LABEL_34:
      *((_DWORD *)v26 + 1) = v13;
      return 1LL;
    }
LABEL_25:
    if ( !tagPROCESSINFO::SetWindowMessageFilterPermissions(v9, a1, a2, v22) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v14 = 0;
      }
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          v18,
          *(void **)(UserSessionState + 56744),
          3u,
          0x10u,
          0x14u,
          (GUID *)&WPP_8758c251dfd236ee785f1cf2de24f7f2_Traceguids);
      }
      UserSetLastError(14);
      return 0LL;
    }
    goto LABEL_34;
  }
  if ( !a3 )
  {
    FreeWindowMessageFilter(a1);
    return 1LL;
  }
  WindowMessageFilter = GetWindowMessageFilter(a1);
  v26 = WindowMessageFilter;
  if ( a3 == 1 )
  {
    v4 = AddMessageToFilter((void ***)va, a2, &v24);
    if ( v4 && v24 )
    {
      *((_DWORD *)v3 + 1) = 1;
    }
LABEL_48:
    if ( WindowMessageFilter != v26 )
    {
      v21 = (struct tagVWPL **)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 848LL);
      if ( v26 )
      {
        return (unsigned int)VWPLAddBase(v21, (__int64)v26, a1, 5u);
      }
      else
      {
        VWPLRemoveBase(v21, 0LL, a1, v20, 0LL);
      }
    }
    return v4;
  }
  if ( a3 == 2 )
  {
    v4 = RemoveMessageFromFilter((void ***)va, a2, &v24);
    if ( v4 )
    {
      if ( (unsigned int)IsMessageAllowedByFilterEx(*(void *const **)(v9 + 840), a2, 0LL, 0LL)
        || (unsigned int)IsMessageAlwaysAllowedAcrossIL(a2) )
      {
        *((_DWORD *)v3 + 1) = 3;
      }
      else if ( v24 )
      {
        *((_DWORD *)v3 + 1) = 2;
      }
    }
    goto LABEL_48;
  }
  return v4;
}

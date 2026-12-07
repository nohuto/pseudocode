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
  MessageFilter::MessageFilterTable *v3; // r12
  unsigned int v4; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // r15
  _DWORD *v11; // rcx
  __int64 v12; // rdx
  char v13; // bl
  int v14; // r14d
  char v15; // di
  bool v16; // zf
  unsigned __int16 v17; // si
  char v18; // al
  int v19; // ecx
  __int64 v20; // rdx
  char v21; // bl
  __int64 UserSessionState; // rax
  __int64 v23; // r9
  __int64 v24; // rdx
  struct tagVWPL **v25; // rcx
  __int16 v26; // [rsp+40h] [rbp-20h]
  __int16 v27; // [rsp+44h] [rbp-1Ch] BYREF
  int v28; // [rsp+48h] [rbp-18h] BYREF
  void **v29; // [rsp+50h] [rbp-10h] BYREF
  void **WindowMessageFilter; // [rsp+58h] [rbp-8h]
  MessageFilter::MessageFilterTable *v32; // [rsp+B8h] [rbp+58h] BYREF
  va_list va; // [rsp+B8h] [rbp+58h]
  va_list va1; // [rsp+C0h] [rbp+60h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v32 = va_arg(va1, MessageFilter::MessageFilterTable *);
  v3 = v32;
  v4 = 0;
  v28 = 0;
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
  if ( !(unsigned int)Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !a3 )
    {
      FreeWindowMessageFilter(a1);
      return 1LL;
    }
    WindowMessageFilter = GetWindowMessageFilter(a1);
    v29 = WindowMessageFilter;
    if ( a3 == 1 )
    {
      v4 = AddMessageToFilter(&v29, a2, &v28);
      if ( v4 && v28 )
      {
        *((_DWORD *)v3 + 1) = 1;
      }
    }
    else
    {
      if ( a3 != 2 )
      {
        return v4;
      }
      v4 = RemoveMessageFromFilter(&v29, a2, &v28);
      if ( v4 )
      {
        if ( (unsigned int)IsMessageAllowedByFilterEx(*(void *const **)(v9 + 840), a2, 0LL, 0LL)
          || (unsigned int)IsMessageAlwaysAllowedAcrossIL(a2, v24) )
        {
          *((_DWORD *)v32 + 1) = 3;
        }
        else if ( v28 )
        {
          *((_DWORD *)v32 + 1) = 2;
        }
      }
    }
    if ( WindowMessageFilter != v29 )
    {
      v25 = (struct tagVWPL **)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 848LL);
      if ( v29 )
      {
        return (unsigned int)VWPLAddBase(v25, (__int64)v29, a1, 5u);
      }
      else
      {
        VWPLRemoveBase(v25, 0LL, a1, v23, 0LL);
      }
    }
    return v4;
  }
  if ( !a3 )
  {
    v11 = *(_DWORD **)(v9 + 864);
    v32 = 0LL;
    if ( (unsigned int)VWPLGetData(v11, (__int64)a1, (MessageFilter::MessageFilterTable **)va) )
    {
      if ( v32 )
      {
        MessageFilter::MessageFilterTable::ResetMessagePermissions(v32);
      }
    }
    return 1LL;
  }
  tagPROCESSINFO::GetWindowMessageFilterPermissions(v9, (bool *)&v27, (__int64)a1, a2);
  v13 = v27;
  v14 = 0;
  v26 = v27;
  v15 = 1;
  if ( (a3 & 0xA) == 0 )
  {
    v19 = a3 & 4;
    if ( (a3 & 1) != 0 )
    {
      LOBYTE(v26) = 1;
      v14 = (_BYTE)v27 != 0;
    }
    v18 = HIBYTE(v27);
    v17 = a2;
    if ( v19 )
    {
      v18 = 1;
    }
    goto LABEL_25;
  }
  LODWORD(v29) = a3 & 8;
  v16 = (a3 & 2) == 0;
  v17 = a2;
  if ( !v16 )
  {
    LOBYTE(v26) = 0;
    if ( (unsigned int)IsMessageAlwaysAllowedAcrossIL(a2, v12)
      || (tagPROCESSINFO::GetMessageFilterPermissions(v9, &v28, a2), (_BYTE)v28) )
    {
      v14 = 3;
    }
    else if ( !v13 )
    {
      v14 = 2;
    }
  }
  v3 = v32;
  if ( (_DWORD)v29 )
  {
    v18 = 0;
LABEL_25:
    HIBYTE(v26) = v18;
    goto LABEL_26;
  }
  v18 = HIBYTE(v26);
LABEL_26:
  if ( (v13 != (_BYTE)v26 || HIBYTE(v27) != v18) && !tagPROCESSINFO::SetWindowMessageFilterPermissions(v9, a1, v17, v26) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v15 = 0;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v21,
        *(void **)(UserSessionState + 56744),
        3u,
        0x10u,
        0x14u,
        (GUID *)&WPP_453c82dab6383ad239f3bbb716491dd9_Traceguids);
    }
    UserSetLastError(14);
    return 0LL;
  }
  *((_DWORD *)v3 + 1) = v14;
  return 1LL;
}

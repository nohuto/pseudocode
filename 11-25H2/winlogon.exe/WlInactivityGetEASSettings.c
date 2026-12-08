/*
 * XREFs of ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z
 * Callers:
 *     ?RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z
 *     ?WMsgDisplayOffHandler@@YAXH@Z
 * Callees:
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     WPP_SF_d
 */

void __fastcall WlInactivityGetEASSettings(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int *a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // ebp
  int Policies; // eax
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  __int16 *v7; // rsi
  __int64 v8; // rdi
  __int16 *v9; // rax
  __int64 v10; // rdx
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  unsigned __int16 v12; // dx
  int v13; // r9d
  unsigned int *v14; // r12
  __int64 v15; // r13
  __int16 v16; // cx
  unsigned int v17; // eax
  unsigned int v18; // [rsp+70h] [rbp+8h] BYREF
  int v19; // [rsp+74h] [rbp+Ch]
  unsigned int v20; // [rsp+78h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+80h] [rbp+18h] BYREF

  v19 = HIDWORD(a1);
  v2 = 0;
  hMem = 0LL;
  v18 = 0;
  v4 = 0;
  v20 = 0;
  *a2 = 0;
  Policies = EasEngineGetPolicies(1, 0LL, 3, &v20, (struct _tagEASPolicy **)&hMem);
  if ( Policies < 0 )
  {
    if ( Policies == -1073283051 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        goto LABEL_23;
      }
      v12 = 14;
      v13 = -1073283051;
    }
    else
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        goto LABEL_23;
      }
      v12 = 15;
      v13 = Policies;
    }
    WPP_SF_d(v11->Logger, v12, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v13);
LABEL_23:
    CMachine::RegQueryDWORD(
      (CMachine *)v11,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"InactivityTimeoutSecs",
      0,
      (BYTE *)&v18);
LABEL_5:
    if ( v18 )
    {
      v2 = v18;
    }
    *a2 = v2;
    return;
  }
  v7 = (__int16 *)hMem;
  v8 = v20;
  if ( v20 )
  {
    v6 = WPP_GLOBAL_Control;
    v14 = (unsigned int *)((char *)hMem + 16);
    v15 = v20;
    do
    {
      if ( *(v14 - 4) == 7 && *((_WORD *)v14 - 4) == 19 )
      {
        v4 = *v14;
        if ( v6 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v6->Flags[0] & 0x20000) != 0 && v6->Level >= 4u )
        {
          WPP_SF_d(v6->Logger, 0x10u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v4);
          v6 = WPP_GLOBAL_Control;
        }
      }
      v14 += 8;
      --v15;
    }
    while ( v15 );
  }
  if ( v7 )
  {
    if ( (_DWORD)v8 )
    {
      v9 = v7 + 4;
      v10 = v8;
      do
      {
        if ( v9 )
        {
          v16 = *v9;
          if ( (unsigned __int16)*v9 >= 2u && (v16 == 11 || v16 == 19) )
          {
            *v9 = 0;
          }
        }
        v9 += 16;
        --v10;
      }
      while ( v10 );
    }
    LocalFree(v7);
  }
  CMachine::RegQueryDWORD(
    (CMachine *)v6,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"InactivityTimeoutSecs",
    0,
    (BYTE *)&v18);
  if ( !v4 )
  {
    goto LABEL_5;
  }
  v17 = v18;
  if ( v18 )
  {
    if ( v4 <= v18 )
    {
      v17 = v4;
    }
    *a2 = v17;
  }
  else
  {
    *a2 = v4;
  }
}

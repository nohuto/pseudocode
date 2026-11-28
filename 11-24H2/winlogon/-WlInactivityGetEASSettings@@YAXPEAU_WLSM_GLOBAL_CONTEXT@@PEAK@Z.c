/*
 * XREFs of ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140012C30
 * Callers:
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x14001200C (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x140039570 (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z @ 0x140064830 (-RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140013DA0 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140014160 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 */

void __fastcall WlInactivityGetEASSettings(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int *a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // ebp
  int Policies; // eax
  CUser *v6; // rcx
  __int16 *v7; // rsi
  __int64 v8; // rdi
  __int16 *v9; // rax
  __int64 v10; // rdx
  __int64 *v11; // rcx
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
  Policies = EasEngineGetPolicies(1, 0LL, 3u, &v20, (struct _tagEASPolicy **)&hMem);
  if ( Policies < 0 )
  {
    if ( Policies == -1073283051 )
    {
      v11 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
        goto LABEL_23;
      }
      v12 = 14;
      v13 = -1073283051;
    }
    else
    {
      v11 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
        goto LABEL_23;
      }
      v12 = 15;
      v13 = Policies;
    }
    WPP_SF_d(v11[2], v12, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v13);
LABEL_23:
    CMachine::RegQueryDWORD(
      (CMachine *)v11,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"InactivityTimeoutSecs",
      0,
      &v18);
LABEL_5:
    if ( v18 )
      v2 = v18;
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
        if ( v6 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x20000) != 0 && *((_BYTE *)v6 + 25) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)v6 + 2), 0x10u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v4);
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
            *v9 = 0;
        }
        v9 += 16;
        --v10;
      }
      while ( v10 );
    }
    LocalFree(v7);
  }
  CMachine::RegQueryDWORD(
    v6,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"InactivityTimeoutSecs",
    0,
    &v18);
  if ( !v4 )
    goto LABEL_5;
  v17 = v18;
  if ( v18 )
  {
    if ( v4 <= v18 )
      v17 = v4;
    *a2 = v17;
  }
  else
  {
    *a2 = v4;
  }
}

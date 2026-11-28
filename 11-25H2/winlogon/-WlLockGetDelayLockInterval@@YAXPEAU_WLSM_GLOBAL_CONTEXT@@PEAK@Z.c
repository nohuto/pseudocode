/*
 * XREFs of ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140012820
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140045FA0 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_DisplayOffHandler_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400792E0 (-WLGeneric_DelayLock_DisplayOffHandler_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?WlLockGetDelayLockSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x1400122A8 (-WlLockGetDelayLockSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?IsDomainMember@CMachine@@QEAAHXZ @ 0x1400124A0 (-IsDomainMember@CMachine@@QEAAHXZ.c)
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140013DA0 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140014160 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x14001424C (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 *     WPP_SF_lllll @ 0x14007B084 (WPP_SF_lllll.c)
 */

void __fastcall WlLockGetDelayLockInterval(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int *a2)
{
  int v2; // r12d
  unsigned int v3; // r15d
  int v4; // r13d
  unsigned int v5; // esi
  unsigned int v6; // edi
  int Policies; // eax
  __int64 *v8; // rcx
  unsigned __int16 v9; // dx
  int v10; // r9d
  unsigned int v11; // r12d
  struct _tagEASPolicy *v12; // r13
  CUser *v13; // rcx
  unsigned int *v14; // rbx
  struct _tagEASPolicy *v15; // rax
  unsigned int v16; // ebx
  ULONGLONG v17; // r8
  CMachine *v18; // rcx
  unsigned int v19; // eax
  int v20; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v21; // [rsp+44h] [rbp-34h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v23; // [rsp+4Ch] [rbp-2Ch] BYREF
  unsigned int v24; // [rsp+50h] [rbp-28h] BYREF
  struct _tagEASPolicy *v25; // [rsp+58h] [rbp-20h] BYREF
  tagLASTINPUTINFO plii; // [rsp+68h] [rbp-10h] BYREF
  unsigned int pvParam; // [rsp+D0h] [rbp+58h] BYREF
  int v30; // [rsp+D8h] [rbp+60h] BYREF

  v24 = -1;
  v2 = 0;
  plii = 0LL;
  pvParam = 0;
  v3 = 0;
  v30 = 0;
  v4 = 0;
  v20 = 0;
  SystemParametersInfoW(0xEu, 0, &pvParam, 0);
  SystemParametersInfoW(0x76u, 0, &v30, 0);
  SystemParametersInfoW(0x10u, 0, &v20, 0);
  v25 = 0LL;
  v5 = 0;
  v21 = 0;
  v23 = 0;
  v6 = 0;
  Policies = EasEngineGetPolicies(1, 0LL, 3u, &v23, &v25);
  if ( Policies >= 0 )
  {
    v11 = v23;
    v12 = v25;
    if ( v23 )
    {
      v13 = WPP_GLOBAL_Control;
      v14 = (unsigned int *)((char *)v25 + 16);
      v15 = (struct _tagEASPolicy *)v23;
      v25 = (struct _tagEASPolicy *)v23;
      do
      {
        if ( *(v14 - 4) == 7 && *((_WORD *)v14 - 4) == 19 )
        {
          v5 = *v14;
          if ( v13 != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v13 + 7) & 0x20000) != 0
            && *((_BYTE *)v13 + 25) >= 4u )
          {
            WPP_SF_d(*((_QWORD *)v13 + 2), 0x10u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v5);
            v13 = WPP_GLOBAL_Control;
            v15 = v25;
          }
        }
        v14 += 8;
        v15 = (struct _tagEASPolicy *)((char *)v15 - 1);
        v25 = v15;
      }
      while ( v15 );
    }
    _FreePolicies(v11, v12);
    v2 = 0;
    v4 = 0;
  }
  else if ( Policies == -1073283051 )
  {
    v8 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v9 = 14;
      v10 = -1073283051;
LABEL_11:
      WPP_SF_d(v8[2], v9, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v10);
    }
  }
  else
  {
    v8 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v9 = 15;
      v10 = Policies;
      goto LABEL_11;
    }
  }
  CMachine::RegQueryDWORD(
    (CMachine *)v8,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"InactivityTimeoutSecs",
    0,
    &v21);
  if ( !v5 )
  {
    if ( !v21 )
      goto LABEL_36;
    v6 = v21;
LABEL_28:
    if ( v6 )
      goto LABEL_29;
LABEL_36:
    if ( !v30 )
      goto LABEL_44;
    if ( !v20 )
      goto LABEL_44;
    v16 = pvParam;
    if ( !pvParam )
      goto LABEL_44;
    goto LABEL_39;
  }
  v6 = v21;
  if ( v21 && v5 > v21 )
    goto LABEL_28;
  v6 = v5;
LABEL_29:
  if ( v30 )
  {
    if ( v20 )
    {
      v16 = pvParam;
      if ( pvParam )
      {
        if ( v6 < pvParam )
          v16 = v6;
LABEL_39:
        if ( !v16 )
          goto LABEL_44;
        goto LABEL_40;
      }
    }
  }
  v16 = v6;
LABEL_40:
  plii.cbSize = 8;
  if ( GetLastInputInfo(&plii) )
  {
    v17 = (GetTickCount64() - plii.dwTime) / 0x3E8;
    if ( v16 > (unsigned int)v17 )
    {
      v4 = 1;
      v3 = v16 - v17;
    }
    else
    {
      v2 = 1;
    }
  }
LABEL_44:
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_lllll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      12LL,
      &WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
      v6,
      v20,
      v30,
      pvParam,
      v3);
  }
  if ( v2 )
    goto LABEL_61;
  WlLockGetDelayLockSettings(a1, &v24);
  v22 = CMachine::IsDomainMember(*((CMachine **)a1 + 1)) == 0;
  CMachine::RegQueryDWORD(v18, L"Software\\Policies\\Microsoft\\Windows\\System", L"AllowDomainDelayLock", v22, &v22);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids, v22);
  }
  if ( !v22 )
    goto LABEL_61;
  v19 = v24;
  if ( v24 != -1 )
  {
    if ( v24 >= 0x3C )
    {
      if ( v24 > 0x384 )
        v19 = 900;
      goto LABEL_58;
    }
LABEL_61:
    v19 = 0;
    goto LABEL_62;
  }
LABEL_58:
  if ( v4 && v19 > v3 )
    v19 = v3;
LABEL_62:
  *a2 = v19;
}

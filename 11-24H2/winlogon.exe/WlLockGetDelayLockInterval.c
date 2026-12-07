/*
 * XREFs of ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z
 * Callers:
 *     ?WLGeneric_DelayLock_DisplayOffHandler_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z
 *     ?IsDomainMember@CMachine@@QEAAHXZ
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?WlLockGetDelayLockSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z
 *     WPP_SF_d
 *     WPP_SF_lllll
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
  struct _tagEASPolicy **v20; // [rsp+20h] [rbp-58h]
  int v21; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v22; // [rsp+44h] [rbp-34h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v24; // [rsp+4Ch] [rbp-2Ch] BYREF
  unsigned int v25; // [rsp+50h] [rbp-28h] BYREF
  struct _tagEASPolicy *v26; // [rsp+58h] [rbp-20h] BYREF
  tagLASTINPUTINFO plii; // [rsp+68h] [rbp-10h] BYREF
  unsigned int pvParam; // [rsp+D0h] [rbp+58h] BYREF
  int v31; // [rsp+D8h] [rbp+60h] BYREF

  v25 = -1;
  v2 = 0;
  plii = 0LL;
  pvParam = 0;
  v3 = 0;
  v31 = 0;
  v4 = 0;
  v21 = 0;
  SystemParametersInfoW(0xEu, 0, &pvParam, 0);
  SystemParametersInfoW(0x76u, 0, &v31, 0);
  SystemParametersInfoW(0x10u, 0, &v21, 0);
  v26 = 0LL;
  v5 = 0;
  v22 = 0;
  v24 = 0;
  v6 = 0;
  Policies = EasEngineGetPolicies(1, 0LL, 3, &v24, &v26);
  if ( Policies >= 0 )
  {
    v11 = v24;
    v12 = v26;
    if ( v24 )
    {
      v13 = WPP_GLOBAL_Control;
      v14 = (unsigned int *)((char *)v26 + 16);
      v15 = (struct _tagEASPolicy *)v24;
      v26 = (struct _tagEASPolicy *)v24;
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
            v15 = v26;
          }
        }
        v14 += 8;
        v15 = (struct _tagEASPolicy *)((char *)v15 - 1);
        v26 = v15;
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
    (BYTE *)&v22);
  if ( !v5 )
  {
    if ( !v22 )
    {
      goto LABEL_36;
    }
    v6 = v22;
LABEL_28:
    if ( v6 )
    {
      goto LABEL_29;
    }
LABEL_36:
    if ( !v31 )
    {
      goto LABEL_44;
    }
    if ( !v21 )
    {
      goto LABEL_44;
    }
    v16 = pvParam;
    if ( !pvParam )
    {
      goto LABEL_44;
    }
    goto LABEL_39;
  }
  v6 = v22;
  if ( v22 && v5 > v22 )
  {
    goto LABEL_28;
  }
  v6 = v5;
LABEL_29:
  if ( v31 )
  {
    if ( v21 )
    {
      v16 = pvParam;
      if ( pvParam )
      {
        if ( v6 < pvParam )
        {
          v16 = v6;
        }
LABEL_39:
        if ( !v16 )
        {
          goto LABEL_44;
        }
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
    LODWORD(v20) = v21;
    WPP_SF_lllll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids,
      v6,
      v20,
      v31,
      pvParam,
      v3);
  }
  if ( v2 )
  {
    goto LABEL_61;
  }
  WlLockGetDelayLockSettings(a1, &v25);
  v23 = CMachine::IsDomainMember(*((CMachine **)a1 + 1)) == 0;
  CMachine::RegQueryDWORD(
    v18,
    L"Software\\Policies\\Microsoft\\Windows\\System",
    L"AllowDomainDelayLock",
    v23,
    (BYTE *)&v23);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids, v23);
  }
  if ( !v23 )
  {
    goto LABEL_61;
  }
  v19 = v25;
  if ( v25 != -1 )
  {
    if ( v25 >= 0x3C )
    {
      if ( v25 > 0x384 )
      {
        v19 = 900;
      }
      goto LABEL_58;
    }
LABEL_61:
    v19 = 0;
    goto LABEL_62;
  }
LABEL_58:
  if ( v4 && v19 > v3 )
  {
    v19 = v3;
  }
LABEL_62:
  *a2 = v19;
}

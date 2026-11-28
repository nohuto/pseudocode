/*
 * XREFs of ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14009ABC4
 * Callers:
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x140017210 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140059B40 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1400080B0 (-MemoryFree@@YAXPEAX@Z.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14003B2D8 (-FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     DeleteLogonSid @ 0x1400400C4 (DeleteLogonSid.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x140070854 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 *     ?DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140074068 (-DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x140075394 (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?SetPostSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140075500 (-SetPostSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?UpdateProfileBufferInternalPointers@CGlobalStore@@SAXPEAU_MSV1_0_INTERACTIVE_PROFILE@@_KK@Z @ 0x140075848 (-UpdateProfileBufferInternalPointers@CGlobalStore@@SAXPEAU_MSV1_0_INTERACTIVE_PROFILE@@_KK@Z.c)
 *     ??$GetSwitchUserCredentials@_NAEAK@WinlogonProvider@@SAX$$QEA_NAEAK@Z @ 0x140099D98 (--$GetSwitchUserCredentials@_NAEAK@WinlogonProvider@@SAX$$QEA_NAEAK@Z.c)
 *     WmsgGetSwitchUserLogonInfo @ 0x1400AA98C (WmsgGetSwitchUserLogonInfo.c)
 *     memcpy_0 @ 0x1400AC3E4 (memcpy_0.c)
 */

__int64 __fastcall GetSwitchUserCredentials(struct _WLSM_GLOBAL_CONTEXT *a1, struct _CRED_PROV_CREDENTIAL *a2)
{
  __int64 v2; // rax
  struct CGlobalStore::_SWITCH_USER_LOGON_INFO *v5; // rsi
  int v6; // edi
  CUser *v7; // rcx
  int SwitchUserLogonInfo; // eax
  unsigned int v9; // ebx
  CUser *v10; // rcx
  unsigned __int16 v11; // dx
  int v12; // r9d
  int v13; // eax
  HANDLE *v14; // rcx
  __int64 v15; // rdi
  void *v16; // rax
  __int64 v17; // rax
  void *v18; // rdi
  __int64 v19; // rax
  void *v20; // rdi
  int v22; // [rsp+30h] [rbp-D0h] BYREF
  bool v23[4]; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v24; // [rsp+38h] [rbp-C8h] BYREF
  struct CGlobalStore::_SWITCH_USER_LOGON_INFO *v25; // [rsp+40h] [rbp-C0h] BYREF
  struct CGlobalStore::_SWITCH_USER_LOGON_INFO *v26; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v27; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v28[7]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v29; // [rsp+D0h] [rbp-30h] BYREF
  HANDLE hObject[2]; // [rsp+E0h] [rbp-20h]
  __int128 v31; // [rsp+F0h] [rbp-10h]
  __int128 v32; // [rsp+100h] [rbp+0h]
  __int128 v33; // [rsp+110h] [rbp+10h]
  PSID Sid[2]; // [rsp+120h] [rbp+20h] BYREF
  size_t Size[2]; // [rsp+130h] [rbp+30h] BYREF

  v2 = *((_QWORD *)a1 + 2);
  v26 = 0LL;
  v5 = 0LL;
  v6 = *(_DWORD *)(v2 + 280);
  v24 = 0;
  v25 = 0LL;
  v27 = 0LL;
  memset_0(&v29, 0, 0x70uLL);
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x44u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
    v7 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)(v6 - 1) > 0xFFFFFFFD )
  {
    if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 2u )
      WPP_SF_d(*((_QWORD *)v7 + 2), 0x45u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, v6);
    v9 = 87;
    v22 = 87;
    goto LABEL_68;
  }
  SwitchUserLogonInfo = WmsgGetSwitchUserLogonInfo(
                          v6,
                          *(_QWORD *)(*((_QWORD *)a1 + 2) + 272LL),
                          (unsigned int)&v27,
                          (unsigned int)&v24,
                          (__int64)&v25);
  v22 = SwitchUserLogonInfo;
  v9 = SwitchUserLogonInfo;
  if ( SwitchUserLogonInfo )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 70;
LABEL_11:
      v12 = SwitchUserLogonInfo;
LABEL_12:
      WPP_SF_d(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, v12);
      goto LABEL_68;
    }
    goto LABEL_68;
  }
  if ( v25 )
  {
    if ( !a2 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x48u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
      }
      goto LABEL_68;
    }
    v13 = CGlobalStore::DeserializeSwitchUserLogonInfo(v25, v24, &v26);
    v22 = v13;
    v9 = v13;
    if ( v13 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x49u,
          (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
          v13);
      }
      v5 = v26;
      goto LABEL_68;
    }
    v5 = v26;
    v29 = *(_OWORD *)((char *)v26 + 8);
    hObject[0] = v27;
    v27 = 0LL;
    hObject[1] = *((HANDLE *)v26 + 3);
    v31 = *((_OWORD *)v26 + 2);
    v32 = *((_OWORD *)v26 + 3);
    v33 = *((_OWORD *)v26 + 4);
    LODWORD(Sid[0]) = *((_DWORD *)v26 + 20);
    if ( !ConvertStringSidToSidW(*((LPCWSTR *)v26 + 13), &Sid[1]) )
    {
      SwitchUserLogonInfo = GetLastError();
      v9 = SwitchUserLogonInfo;
      v22 = SwitchUserLogonInfo;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 74;
        goto LABEL_11;
      }
LABEL_68:
      if ( !v9 )
        goto LABEL_70;
      goto LABEL_69;
    }
    LODWORD(Size[0]) = 0;
    HIDWORD(Size[0]) = *((_DWORD *)v5 + 28);
    Size[1] = (size_t)WLAlloc(HIDWORD(Size[0]));
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl)
      || Size[1] )
    {
      memcpy_0((void *)Size[1], *((const void **)v5 + 16), HIDWORD(Size[0]));
      CGlobalStore::UpdateProfileBufferInternalPointers(
        (struct _MSV1_0_INTERACTIVE_PROFILE *)Size[1],
        *((_QWORD *)v5 + 16),
        HIDWORD(Size[0]));
      v14 = *(HANDLE **)a1;
      v28[0] = v29;
      v28[2] = v31;
      v28[1] = *(_OWORD *)hObject;
      v28[4] = v33;
      v28[3] = v32;
      v28[6] = *(_OWORD *)Size;
      v28[5] = *(_OWORD *)Sid;
      SwitchUserLogonInfo = CGlobalStore::SetPostSwitchUserLogonInfo(v14, v28);
      v22 = SwitchUserLogonInfo;
      v9 = SwitchUserLogonInfo;
      if ( SwitchUserLogonInfo )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v11 = 76;
          goto LABEL_11;
        }
      }
      else
      {
        hObject[0] = 0LL;
        Sid[1] = 0LL;
        Size[1] = 0LL;
        if ( !*((_DWORD *)v5 + 34) )
          goto LABEL_54;
        v9 = CGlobalStore::SetCredentialContext(*(_QWORD *)a1, *((_WORD **)v5 + 18), 1);
        if ( (v9 & 0x1FFF0000) == 0x70000 )
          v9 = (unsigned __int16)v9;
        v22 = v9;
        if ( v9 )
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v11 = 77;
            v12 = v9;
            goto LABEL_12;
          }
        }
        else
        {
LABEL_54:
          v15 = *((_QWORD *)v5 + 20);
          v16 = WLAlloc(*(unsigned int *)(v15 + 8));
          if ( v16 )
          {
            *(_OWORD *)a2 = *(_OWORD *)v15;
            *((_QWORD *)a2 + 2) = v16;
            memcpy_0(v16, *(const void **)(v15 + 16), *(unsigned int *)(v15 + 8));
            v17 = *((_QWORD *)v5 + 20);
            if ( v17 )
            {
              v18 = *(void **)(v17 + 16);
              if ( v18 )
                memset(v18, 0, *(unsigned int *)(v17 + 8));
            }
            *((_QWORD *)v5 + 20) = 0LL;
            *((_DWORD *)v5 + 38) = 0;
          }
          else
          {
            SwitchUserLogonInfo = GetLastError();
            v9 = SwitchUserLogonInfo;
            v22 = SwitchUserLogonInfo;
            v10 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v11 = 78;
              goto LABEL_11;
            }
          }
        }
      }
      goto LABEL_68;
    }
    v9 = 122;
    v22 = 122;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Bu, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x47u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
    }
    v9 = 2;
    v22 = 2;
  }
LABEL_69:
  CGlobalStore::FreeInternalSwitchUserLogonInfo(*(HANDLE **)a1, (LPVOID *)(*(_QWORD *)a1 + 144LL));
LABEL_70:
  if ( hObject[0] )
    CloseHandle(hObject[0]);
  if ( Sid[1] )
    DeleteLogonSid(Sid[1]);
  if ( Size[1] )
    UHHeapFree((void **)&Size[1]);
  if ( v27 )
    CloseHandle(v27);
  if ( v25 )
  {
    memset(v25, 0, v24);
    MemoryFree(v25);
    v25 = 0LL;
  }
  if ( v5 )
  {
    v19 = *((_QWORD *)v5 + 20);
    if ( v19 )
    {
      v20 = *(void **)(v19 + 16);
      if ( v20 )
        memset(v20, 0, *(unsigned int *)(v19 + 8));
    }
    LocalFree(v5);
  }
  v23[0] = a2 == 0LL;
  WinlogonProvider::GetSwitchUserCredentials<bool,unsigned long &>(v23, &v22);
  return v9;
}

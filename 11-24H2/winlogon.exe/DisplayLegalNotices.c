/*
 * XREFs of ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_DisplayLegalNotice_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ
 *     ?GetLegalNotices@@YAKPEBGPEAU_LEGALINFO@@@Z
 *     ?IsUserOOBE@@YA_NXZ
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z
 *     WPP_SF_
 *     WPP_SF_S
 */

__int64 __fastcall DisplayLegalNotices(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  char v2; // di
  CUser *v3; // rcx
  unsigned __int16 v4; // dx
  char *v5; // rsi
  char *v6; // rdi
  unsigned int v7; // r14d
  HANDLE ProcessHeap; // rax
  HANDLE v9; // rax
  LPVOID lpMem[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+30h] [rbp-38h]
  __int64 v13; // [rsp+50h] [rbp-18h]
  unsigned int v14; // [rsp+78h] [rbp+10h] BYREF

  v14 = 2;
  *(_OWORD *)lpMem = 0LL;
  v2 = 0;
  if ( IsUserOOBE() )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v4 = 76;
LABEL_6:
      WPP_SF_(*((_QWORD *)v3 + 2), v4, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
LABEL_24:
      v3 = WPP_GLOBAL_Control;
    }
  }
  else
  {
    if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 3
      || wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
      && *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 4 )
    {
      goto LABEL_24;
    }
    if ( (unsigned int)GetLegalNotices(
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                         (struct _LEGALINFO *)lpMem) )
    {
      if ( (unsigned int)GetLegalNotices(
                           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                           (struct _LEGALINFO *)lpMem) )
      {
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          v4 = 79;
          goto LABEL_6;
        }
      }
      else
      {
        v2 = 1;
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          v4 = 78;
          goto LABEL_6;
        }
      }
    }
    else
    {
      v2 = 1;
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v4 = 77;
        goto LABEL_6;
      }
    }
  }
  if ( v2 )
  {
    if ( v3 == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)v3 + 7) & 0x1000) == 0 || *((_BYTE *)v3 + 25) < 5u )
    {
      v5 = (char *)lpMem[1];
    }
    else
    {
      v5 = (char *)lpMem[1];
      WPP_SF_S(
        *((_QWORD *)v3 + 2),
        0x50u,
        (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids,
        (const char *)lpMem[1]);
      v3 = WPP_GLOBAL_Control;
    }
    if ( v3 == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)v3 + 7) & 0x1000) == 0 || *((_BYTE *)v3 + 25) < 5u )
    {
      v6 = (char *)lpMem[0];
    }
    else
    {
      v6 = (char *)lpMem[0];
      WPP_SF_S(
        *((_QWORD *)v3 + 2),
        0x51u,
        (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids,
        (const char *)lpMem[0]);
    }
    v13 = 0LL;
    *(_OWORD *)lpMem = 0LL;
    v12 = 0LL;
    ToSetTimeout(120000, (__int64)lpMem);
    v7 = WlDisplayMessage(v5, v6, 0, &v14);
    if ( !v7 && v14 != 1 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x52u, (__int64)&WPP_2eb472406ff632d12203981e5fa7f6bd_Traceguids);
      }
      v7 = 1223;
    }
    ToResetTimeout();
  }
  else
  {
    v7 = 0;
    v5 = (char *)lpMem[1];
    v6 = (char *)lpMem[0];
  }
  if ( v6 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
  }
  if ( v5 )
  {
    v9 = GetProcessHeap();
    HeapFree(v9, 0, v5);
  }
  return v7;
}

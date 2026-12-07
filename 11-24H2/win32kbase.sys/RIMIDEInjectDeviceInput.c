/*
 * XREFs of RIMIDEInjectDeviceInput
 * Callers:
 *     ?RIMIDEInjectPartialFrameFromPointerInfo@@YAJPEAURawInputManagerDeviceObject@@PEAUtagPOINTER_TYPE_INFO@@III@Z
 *     NtUserInjectDeviceInput
 * Callees:
 *     ?InjectInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4InputTracing_RimInjectionSource@@K@Z
 *     ?RIMIDEInjectionIndexToLinkIndex@@YAHPEAURIMDEV@@KPEAGH@Z
 *     memset
 *     RIMIDESetLinkCollectionUsageValues
 *     RIMLockExclusive
 *     rimProcessDeviceBufferAndStartRead
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_dDD
 */

__int64 __fastcall RIMIDEInjectDeviceInput(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // r13
  unsigned int v5; // r15d
  __int64 v6; // rax
  char v8; // bp
  __int64 v9; // rdi
  int v11; // esi
  int v12; // r14d
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // r14
  int v16; // eax
  __int64 v17; // rdx
  char v18; // r14
  void *v19; // r9
  char v20; // r14
  void *v21; // r9
  int v22; // ecx
  int v23; // r15d
  int v24; // r12d
  __int64 v25; // rcx
  char v26; // bl
  char v27; // r14
  __int64 v28; // rax
  __int64 v29; // rax
  char v30; // bl
  char v31; // di
  __int64 UserSessionState; // rax
  __int64 v34; // [rsp+28h] [rbp-90h]
  int v35; // [rsp+60h] [rbp-58h]
  int v36; // [rsp+64h] [rbp-54h] BYREF
  int v37; // [rsp+68h] [rbp-50h]
  int *v38; // [rsp+70h] [rbp-48h]
  unsigned __int64 *v39; // [rsp+78h] [rbp-40h]
  unsigned __int16 v40; // [rsp+C0h] [rbp+8h] BYREF
  unsigned int v41; // [rsp+D0h] [rbp+18h]

  v41 = a3;
  v4 = *(_QWORD *)(a1 + 392);
  v5 = 0;
  v40 = 0;
  v6 = *(_QWORD *)(a1 + 440);
  v36 = 0;
  v8 = 1;
  v38 = 0LL;
  v9 = (a1 + 72) & -(__int64)(a1 != 0);
  v35 = 1;
  v11 = 0;
  v12 = 0;
  v37 = 1;
  if ( !*(_DWORD *)(v6 + 16) )
  {
    *(_DWORD *)(v6 + 16) = 1;
  }
  v39 = (unsigned __int64 *)(v4 + 104);
  RIMLockExclusive((PULONG_PTR)(v4 + 104));
  InputTraceLogging::RIM::InjectInput(v9, a4, 1LL);
  if ( *(_BYTE *)(v4 + 81) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v30 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v30 = 0;
    }
    v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v30,
        v31,
        *(void **)(UserSessionState + 20520),
        2u,
        1u,
        0x3Au,
        (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
    }
    v11 = -1073741637;
  }
  else
  {
    v14 = *(_DWORD *)(v9 + 184);
    if ( (v14 & 0x10) != 0 || (v14 & 8) != 0 )
    {
      v38 = &v36;
    }
    memset(*(void **)(*(_QWORD *)(v9 + 464) + 24LL), 0, *(unsigned __int16 *)(*(_QWORD *)(v9 + 464) + 44LL));
    while ( v5 < v41 )
    {
      v15 = a2 + 12LL * v5;
      if ( !(unsigned int)RIMIDEInjectionIndexToLinkIndex(
                            (struct RIMDEV *)v9,
                            *(unsigned __int16 *)(v15 + 8),
                            &v40,
                            v35) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v8 = 0;
        }
        v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v21 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL) + 20520);
          WPP_RECORDER_AND_TRACE_SF_dDD(
            WPP_GLOBAL_Control->Logger,
            v8,
            v20,
            v21,
            2u,
            v34,
            0x38u,
            (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
        }
        goto LABEL_26;
      }
      v16 = *(_DWORD *)(v9 + 184);
      if ( ((v16 & 0x10) != 0 || (v16 & 8) != 0) && *(_WORD *)v15 == 13 && *(_WORD *)(v15 + 2) == 84 )
      {
        v37 = *(_DWORD *)(v15 + 4);
      }
      v12 = RIMIDESetLinkCollectionUsageValues(v9, 0LL, a2 + 12LL * v5, v40, v38);
      if ( !v12 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v8 = 0;
        }
        v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v19 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v17) + 20520);
          WPP_RECORDER_AND_TRACE_SF_dDD(
            WPP_GLOBAL_Control->Logger,
            v8,
            v18,
            v19,
            2u,
            v34,
            0x37u,
            (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
        }
        goto LABEL_26;
      }
      if ( *(_WORD *)(a2 + 12LL * v5 + 8) )
      {
        v35 = 0;
      }
      ++v5;
    }
    if ( !v12 )
    {
LABEL_26:
      v11 = -1073741668;
      goto LABEL_56;
    }
    v22 = *(_DWORD *)(v9 + 184);
    if ( (v22 & 8) == 0 && (v22 & 0x10) == 0 )
    {
      goto LABEL_47;
    }
    v23 = v36;
    v24 = v37;
    if ( v37 == v36 )
    {
      LODWORD(v25) = v22 & 0xFFFFFFF7;
    }
    else
    {
      v25 = v22 | 8u;
      v11 = -1073741436;
      *(_DWORD *)(v9 + 184) = v25;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v26 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v26 = 0;
      }
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(v25, WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v26,
          v27,
          *(void **)(v28 + 20520),
          2u,
          1u,
          0x39u,
          (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids,
          v24,
          v23);
        LODWORD(v25) = *(_DWORD *)(v9 + 184);
      }
    }
    *(_DWORD *)(v9 + 184) = v25 & 0xFFFFFFEF;
    if ( v11 >= 0 )
    {
LABEL_47:
      RIMLockExclusive((PULONG_PTR)(v4 + 760));
      v29 = *(_QWORD *)(v9 + 464);
      *(_DWORD *)(v9 + 240) = 0;
      *(_QWORD *)(v9 + 248) = *(unsigned __int16 *)(v29 + 44);
      rimProcessDeviceBufferAndStartRead((struct RawInputManagerObject *)v4, (struct RIMDEV *)v9, 1);
      RIMUnlockExclusive((unsigned __int64 *)(v4 + 760));
    }
  }
LABEL_56:
  RIMUnlockExclusive(v39);
  return (unsigned int)v11;
}

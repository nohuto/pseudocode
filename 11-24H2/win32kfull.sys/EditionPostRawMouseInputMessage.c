/*
 * XREFs of EditionPostRawMouseInputMessage
 * Callers:
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 * Callees:
 *     ?DeliverRawInput@Mouse@InputTraceLogging@@SAX_KPEAUHWND__@@QEAUtagHIDDATA@@PEBUtagRAWMOUSE@@_N@Z
 *     ?FlushThrottledRawMouseInput@@YAXPEAUtagPROCESS_HID_TABLE@@K@Z
 *     ?PostRawMouseInputToBackgroundListener@@YAXPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 *     ?SkipBackgroundListener@RawInput@InputTraceLogging@@SAXPEBUtagPROCESS_HID_TABLE@@PEAXW4WhyBgInputSkipped@12@@Z
 *     ?ThrottleRawMouseInputToBackgroundListener@@YA_NPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 *     __security_check_cookie
 *     AllocateHidData
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     FreeHidData
 *     PostInputMessage
 *     PtiMouseFromQ
 *     RawInputRequestedForMouse
 */

__int64 __fastcall EditionPostRawMouseInputMessage(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        __int64 a4,
        struct tagRAWMOUSE *a5)
{
  __int64 v8; // rcx
  __int64 v9; // rax
  struct tagQ *v10; // rdi
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  void *v13; // r14
  bool v14; // r12
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 HidData; // rax
  __int64 v19; // rsi
  __int64 v20; // rbx
  __int64 v21; // r15
  int v22; // eax
  __int64 v23; // rcx
  __int64 *v24; // rsi
  __int64 v25; // r9
  __int64 i; // rbx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r13
  __int64 v30; // r8
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v32; // rcx
  __int64 v33; // rdi
  __int64 v34; // rcx
  __int64 *v35; // r9
  int v36; // eax
  __int64 v37; // rcx
  char v38; // al
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 j; // rcx
  __int64 v43; // [rsp+20h] [rbp-A1h]
  __int64 v46; // [rsp+90h] [rbp-31h]
  __int64 v47; // [rsp+A0h] [rbp-21h] BYREF
  int v48; // [rsp+A8h] [rbp-19h]
  __int64 v49; // [rsp+B0h] [rbp-11h] BYREF
  int v50; // [rsp+B8h] [rbp-9h]
  __int64 v51; // [rsp+C0h] [rbp-1h] BYREF
  int v52; // [rsp+C8h] [rbp+7h]

  if ( !(unsigned int)RawInputRequestedForMouse(a1) )
  {
    return 0LL;
  }
  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 92) == 2 )
    {
      v9 = *(_QWORD *)(a1 + 80);
    }
    else
    {
      v9 = 0LL;
    }
    v10 = *(struct tagQ **)(*(_QWORD *)(v9 + 16) + 472LL);
  }
  else
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v8) + 20080) )
    {
      UserSessionState = W32GetUserSessionState(v11);
      if ( (unsigned __int8)IsSpatialDelegationEnabledForThread(*(_QWORD *)(UserSessionState + 20080)) )
      {
        return 0LL;
      }
    }
    v10 = *(struct tagQ **)(W32GetUserSessionState(v11) + 20064);
  }
  if ( *(_DWORD *)a4 == 2 )
  {
    v13 = *(void **)(a4 + 8);
  }
  else
  {
    v13 = 0LL;
  }
  v14 = 1;
  if ( v10 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(PtiMouseFromQ((__int64)v10) + 464) + 824LL);
    if ( v8 )
    {
      if ( (*(_DWORD *)(v8 + 100) & 1) != 0 )
      {
        FlushThrottledRawMouseInput((struct tagPROCESS_HID_TABLE *)v8, a3, v15, v16);
        v17 = PtiMouseFromQ((__int64)v10);
        HidData = AllocateHidData(v13, 0, 24LL, 0LL, *(__int64 **)(*(_QWORD *)(*(_QWORD *)(v17 + 464) + 824LL) + 64LL));
        v19 = HidData;
        if ( HidData )
        {
          v20 = *(_QWORD *)(HidData + 24);
          v10 = *(struct tagQ **)(*(_QWORD *)(v20 + 16) + 472LL);
          InputTraceLogging::Mouse::DeliverRawInput(a2, *(HWND *)v20, (struct tagHIDDATA *const)HidData, a5, 0);
          *(_OWORD *)(v19 + 80) = *(_OWORD *)&a5->usFlags;
          *(_QWORD *)(v19 + 96) = *(_QWORD *)&a5->lLastY;
          v21 = 0LL;
          v22 = PostInputMessage(
                  v10,
                  (InputTransform *)v20,
                  0xFFu,
                  0LL,
                  *(_QWORD *)v19,
                  a3,
                  0LL,
                  a5->ulExtraInformation,
                  0,
                  0LL,
                  0LL,
                  0LL,
                  0,
                  0,
                  0LL,
                  -1LL);
          v8 = 0LL;
          v14 = v22 == 0;
          if ( !v22 )
          {
            v8 = v19;
          }
          if ( v8 )
          {
            FreeHidData(v8);
          }
          goto LABEL_22;
        }
        return 0LL;
      }
    }
  }
  v21 = 0LL;
LABEL_22:
  if ( !*(_DWORD *)(W32GetUserSessionState(v8) + 17908) )
  {
    return 1LL;
  }
  v46 = 0LL;
  v24 = (__int64 *)(W32GetUserSessionState(v23) + 216);
  v51 = 0LL;
  v52 = 0;
  if ( v10 )
  {
    v21 = (__int64)v10;
    v46 = *(_QWORD *)(PtiMouseFromQ((__int64)v10) + 464);
    v51 = *(_QWORD *)v10;
  }
  for ( i = *v24; (__int64 *)i != v24; i = *(_QWORD *)i )
  {
    if ( (*(_DWORD *)(i + 100) & 4) == 0 )
    {
      continue;
    }
    v27 = *(_QWORD *)(i + 64);
    if ( !v27 || (v28 = *(_QWORD *)(v27 + 40), *(char *)(v28 + 20) < 0) || *(char *)(v28 + 19) < 0 )
    {
      v30 = 0LL;
      goto LABEL_49;
    }
    v29 = *(_QWORD *)(*(_QWORD *)(v27 + 16) + 472LL);
    if ( *(_QWORD *)(*(_QWORD *)(i + 64) + 24LL) != *(_QWORD *)(W32GetUserSessionState(v28) + 20328) )
    {
      v30 = 1LL;
LABEL_49:
      v39 = (__int64)v13;
      v40 = i;
      goto LABEL_50;
    }
    IsEnabledDeviceUsageNoInline = Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline();
    v32 = *(_QWORD *)(*(_QWORD *)(i + 64) + 16LL);
    if ( IsEnabledDeviceUsageNoInline )
    {
      v33 = *(_QWORD *)(v32 + 464);
      if ( v21
        && !(unsigned __int8)UIPrivilegeIsolation::CheckAccess((v33 + 296) & -(__int64)(v33 != 0), v21, 0LL)
        && *(int *)(v33 + 12) >= 0 )
      {
        v34 = *(_QWORD *)(i + 64);
        v35 = &v47;
        v36 = *(_DWORD *)(v21 + 8);
        v47 = *(_QWORD *)v21;
        v37 = *(_QWORD *)(v34 + 16);
        v48 = v36;
LABEL_37:
        LODWORD(v43) = 5;
        EtwTraceUIPIInputError(v37, 0LL, v29, (__int64)v35, v43);
        v30 = 2LL;
        goto LABEL_49;
      }
    }
    else if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(*(_QWORD *)(v32 + 464) + 296LL, (__int64)&v51, 0LL) )
    {
      v37 = *(_QWORD *)(*(_QWORD *)(i + 64) + 16LL);
      if ( *(int *)(*(_QWORD *)(v37 + 464) + 12LL) >= 0 )
      {
        v35 = &v49;
        v49 = v51;
        v50 = v52;
        goto LABEL_37;
      }
    }
    if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(i + 64) + 16LL) + 464LL) == v46 )
    {
      continue;
    }
    if ( (*(_DWORD *)(i + 100) & 8) != 0 && !v14 )
    {
      v30 = 3LL;
      goto LABEL_49;
    }
    v38 = ThrottleRawMouseInputToBackgroundListener((struct tagPROCESS_HID_TABLE *)i, v13, a5, a2, a3);
    v39 = (__int64)v13;
    v40 = i;
    if ( !v38 )
    {
      PostRawMouseInputToBackgroundListener((struct tagPROCESS_HID_TABLE *)i, v13, a5, a2, a3);
      continue;
    }
    v30 = 4LL;
LABEL_50:
    InputTraceLogging::RawInput::SkipBackgroundListener(v40, v39, v30, v25);
  }
  if ( (unsigned __int8)RawMouseThrottlingTimerActive() )
  {
    for ( j = *v24; (__int64 *)j != v24; j = *(_QWORD *)j )
    {
      if ( (*(_DWORD *)(j + 100) & 1) != 0 && *(_DWORD *)(j + 112) == 2 )
      {
        return 1LL;
      }
    }
    ArmRawMouseThrottlingTimer(0LL, 0LL);
  }
  return 1LL;
}

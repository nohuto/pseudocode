/*
 * XREFs of RIMIDECreateHIDDesc
 * Callers:
 *     RIMCreateHidDesc
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     Feature_583171386__private_IsEnabledDeviceUsageNoInline
 *     IsProcessHidRawInputSupported
 *     memmove
 *     memset
 *     RIMAllocateAndLinkHidTLCInfo
 *     rimCheckForExplicitRimConflictInProcess
 *     RIMFreeHidDesc
 *     RIMFreePointerDevice
 *     RIMIDEAllocateInjectedInfo
 *     RIMIDECreatePointerDeviceInfo
 *     RIMIDEFreeInjectedInfo
 *     rimIsExplicitRimUsagesMatchingUsages
 *     RIMIsInteractiveCtrl
 *     RIMSearchHidTLCInfo
 *     WPP_RECORDER_AND_TRACE_SF_DDq
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

__int64 __fastcall RIMIDECreateHIDDesc(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm1
  __int64 v5; // r13
  __int128 v6; // xmm0
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // esi
  unsigned __int16 epi16; // r12
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 UserSessionState; // rax
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r14
  char v21; // r15
  char v22; // r12
  __int64 v23; // rax
  USAGE Usage; // cx
  USAGE UsagePage; // eax^2
  __int64 v27; // r8
  char v28; // si
  char v29; // r13
  __int64 v30; // rax
  char v31; // r15
  char v32; // r12
  __int64 v33; // rax
  __int64 v34; // r14
  unsigned int v35; // eax
  int v36; // eax
  int v37; // eax
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v47; // rdx
  __int64 v48; // [rsp+20h] [rbp-E0h]
  __int64 v49; // [rsp+28h] [rbp-D8h]
  __m128i v52; // [rsp+70h] [rbp-90h]
  unsigned __int64 *v53[2]; // [rsp+80h] [rbp-80h] BYREF
  _HIDP_CAPS v54; // [rsp+90h] [rbp-70h] BYREF
  __int128 v55; // [rsp+D0h] [rbp-30h]
  PHIDP_PREPARSED_DATA PreparsedData; // [rsp+100h] [rbp+0h]
  _HIDP_CAPS Capabilities; // [rsp+110h] [rbp+10h] BYREF
  _HIDP_DEVICE_DESC DeviceDescription; // [rsp+150h] [rbp+50h] BYREF

  v3 = *(_OWORD *)(a3 + 56);
  v5 = a1;
  *(_OWORD *)&DeviceDescription.CollectionDesc = *(_OWORD *)(a3 + 24);
  v6 = *(_OWORD *)(a3 + 40);
  v7 = 0LL;
  *(_OWORD *)&DeviceDescription.Dbg.ErrorCode = v3;
  *(_OWORD *)&DeviceDescription.ReportIDs = v6;
  *(_OWORD *)&DeviceDescription.Dbg.Args[3] = *(_OWORD *)(a3 + 72);
  memset(&Capabilities, 0, sizeof(Capabilities));
  v55 = *(_OWORD *)&DeviceDescription.CollectionDesc->UsagePage;
  v52 = *(__m128i *)&DeviceDescription.CollectionDesc->Reserved[11];
  PreparsedData = DeviceDescription.CollectionDesc->PreparsedData;
  v11 = 1;
  epi16 = _mm_extract_epi16(v52, 5);
  if ( HidP_GetCaps(PreparsedData, &Capabilities) >= 0 )
  {
    if ( Capabilities.InputReportByteLength )
    {
      if ( epi16 )
      {
        v7 = Win32AllocPoolZInitImpl(256LL, 0x78uLL, 1147695954LL);
        if ( v7 )
        {
          v11 = 0;
          if ( !(unsigned int)Feature_583171386__private_IsEnabledDeviceUsageNoInline() )
          {
            *(_QWORD *)(a2 + 464) = v7;
          }
          *(_HIDP_CAPS *)(v7 + 40) = Capabilities;
          v13 = Win32AllocPoolZInitImpl(256LL, *(unsigned __int16 *)(v7 + 44), 1785620818LL);
          *(_QWORD *)(v7 + 24) = v13;
          if ( !v13 || (v14 = Win32AllocPoolZInitImpl(256LL, epi16, 1785620818LL), (*(_QWORD *)(v7 + 16) = v14) == 0LL) )
          {
            v11 = 1;
          }
        }
      }
    }
  }
  UserSessionState = W32GetUserSessionState(v9, v8, v10);
  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
    (RIMLOCKExclusiveIfNeeded *)v53,
    (struct RIMLOCK *)(UserSessionState + 96));
  if ( v11 )
  {
    goto LABEL_41;
  }
  memmove(*(void **)(v7 + 16), PreparsedData, epi16);
  *(_DWORD *)(v7 + 104) = epi16;
  *(_DWORD *)(v7 + 108) = 0;
  *(_DWORD *)(v7 + 112) = 0x10000;
  v20 = (__int64)RIMSearchHidTLCInfo(Capabilities.UsagePage, Capabilities.Usage, v16);
  if ( !v20 )
  {
    v20 = RIMAllocateAndLinkHidTLCInfo(Capabilities.UsagePage, Capabilities.Usage, v19);
    if ( !v20 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v27 = 1LL, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
        || (v28 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v28 = 0;
      }
      v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v30 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v27);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v28,
          v29,
          *(void **)(v30 + 20520),
          3u,
          1u,
          0xFu,
          (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids,
          a1);
      }
      v11 = 1;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v31 = 0;
    }
    v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v33 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, 1LL);
      WPP_RECORDER_AND_TRACE_SF_qDD(
        WPP_GLOBAL_Control->Logger,
        v31,
        v32,
        *(void **)(v33 + 20520),
        4u,
        1u,
        0x10u,
        (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids,
        v20,
        Capabilities.UsagePage,
        Capabilities.Usage);
    }
    v5 = a1;
    if ( !v11 )
    {
      goto LABEL_20;
    }
LABEL_41:
    v34 = a3;
    goto LABEL_42;
  }
  v21 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v18 = WPP_GLOBAL_Control->Flags[0];
    if ( (v18 & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v21 = 1;
    }
  }
  v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v23 = W32GetUserSessionState(v18, v17, v19);
    WPP_RECORDER_AND_TRACE_SF_DDq(
      WPP_GLOBAL_Control->Logger,
      v21,
      v22,
      *(void **)(v23 + 20520),
      v48,
      v49,
      0xEu,
      (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
  }
LABEL_20:
  ++*(_DWORD *)(v20 + 20);
  Usage = Capabilities.Usage;
  UsagePage = Capabilities.UsagePage;
  *(_QWORD *)(a2 + 472) = v20;
  if ( UsagePage == 13 && ((unsigned __int16)(Usage - 1) <= 1u || (unsigned __int16)(Usage - 4) <= 1u) )
  {
    v34 = a3;
    *(_OWORD *)&v54.Usage = v55;
    *(_QWORD *)&v54.Reserved[11] = PreparsedData;
    *(__m128i *)&v54.Reserved[3] = v52;
    if ( !(unsigned int)RIMIDECreatePointerDeviceInfo(v5, a2, a3, v7, (__int64)&v54) )
    {
      v11 = 1;
    }
  }
  else
  {
    v54 = Capabilities;
    LOBYTE(v36) = RIMIsInteractiveCtrl(&v54);
    v34 = a3;
    if ( v36 )
    {
      *(_DWORD *)(a2 + 184) |= 0x100u;
    }
  }
LABEL_42:
  RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(v53);
  if ( v11 )
  {
    goto LABEL_58;
  }
  if ( (unsigned int)rimIsExplicitRimUsagesMatchingUsages(v5, Capabilities.UsagePage, Capabilities.Usage) )
  {
    v35 = *(_DWORD *)(a2 + 168) & 0xFFFCFFFF | 0x10000;
    *(_DWORD *)(a2 + 184) |= 0x40u;
    *(_DWORD *)(a2 + 168) = v35;
  }
  else if ( *(_DWORD *)(v5 + 1056) )
  {
    v37 = IsProcessHidRawInputSupported();
    v38 = Capabilities.Usage;
    v39 = Capabilities.UsagePage;
    *(_DWORD *)(a2 + 168) = ((v37 >= 0) << 17) | *(_DWORD *)(a2 + 168) & 0xFFFDFFFF;
    if ( (unsigned int)rimCheckForExplicitRimConflictInProcess(*(_QWORD *)(v5 + 32), v39, v38) )
    {
      goto LABEL_54;
    }
  }
  v40 = RIMIDEAllocateInjectedInfo(v34);
  *(_QWORD *)(a2 + 368) = v40;
  if ( !v40 )
  {
LABEL_54:
    v11 = 1;
    goto LABEL_58;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v41);
  v43 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v43 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  *(_QWORD *)(v43 + 808) |= 0x200000uLL;
  *(_QWORD *)(*(_QWORD *)(a2 + 368) + 88LL) = v43;
LABEL_58:
  *(_DWORD *)(v34 + 136) = 0;
  HidP_FreeCollectionDescription(&DeviceDescription);
  DeviceDescription.CollectionDesc = 0LL;
  if ( v11 )
  {
    if ( v7 )
    {
      RIMFreeHidDesc((char *)v7, v44, v45);
    }
    v47 = *(_QWORD *)(a2 + 480);
    if ( v47 )
    {
      RIMFreePointerDevice(v5, v47);
      *(_QWORD *)(a2 + 480) = 0LL;
    }
    RIMIDEFreeInjectedInfo(a2);
    return 0LL;
  }
  else
  {
    if ( (unsigned int)Feature_583171386__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_QWORD *)(a2 + 464) = v7;
    }
    return v7;
  }
}

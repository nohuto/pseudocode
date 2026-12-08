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
  int v10; // esi
  unsigned __int16 epi16; // r12
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 UserSessionState; // rax
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r14
  char v20; // r15
  char v21; // r12
  __int64 v22; // rax
  USAGE Usage; // cx
  USAGE UsagePage; // eax^2
  char v26; // si
  char v27; // r13
  __int64 v28; // rax
  char v29; // r15
  char v30; // r12
  __int64 v31; // rax
  __int64 v32; // r14
  unsigned int v33; // eax
  int v34; // eax
  int v35; // eax
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v41; // r8
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v45; // rdx
  __int64 v46; // [rsp+20h] [rbp-E0h]
  __int64 v47; // [rsp+28h] [rbp-D8h]
  __m128i v50; // [rsp+70h] [rbp-90h]
  unsigned __int64 *v51[2]; // [rsp+80h] [rbp-80h] BYREF
  _HIDP_CAPS v52; // [rsp+90h] [rbp-70h] BYREF
  __int128 v53; // [rsp+D0h] [rbp-30h]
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
  v53 = *(_OWORD *)&DeviceDescription.CollectionDesc->UsagePage;
  v50 = *(__m128i *)&DeviceDescription.CollectionDesc->Reserved[11];
  PreparsedData = DeviceDescription.CollectionDesc->PreparsedData;
  v10 = 1;
  epi16 = _mm_extract_epi16(v50, 5);
  if ( HidP_GetCaps(PreparsedData, &Capabilities) >= 0 )
  {
    if ( Capabilities.InputReportByteLength )
    {
      if ( epi16 )
      {
        v7 = Win32AllocPoolZInitImpl(256LL, 0x78uLL, 1147695954LL);
        if ( v7 )
        {
          v10 = 0;
          if ( !(unsigned int)Feature_583171386__private_IsEnabledDeviceUsageNoInline() )
          {
            *(_QWORD *)(a2 + 464) = v7;
          }
          *(_HIDP_CAPS *)(v7 + 40) = Capabilities;
          v12 = Win32AllocPoolZInitImpl(256LL, *(unsigned __int16 *)(v7 + 44), 1785620818LL);
          *(_QWORD *)(v7 + 24) = v12;
          if ( !v12 || (v13 = Win32AllocPoolZInitImpl(256LL, epi16, 1785620818LL), (*(_QWORD *)(v7 + 16) = v13) == 0LL) )
          {
            v10 = 1;
          }
        }
      }
    }
  }
  UserSessionState = W32GetUserSessionState(v9, v8);
  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
    (RIMLOCKExclusiveIfNeeded *)v51,
    (struct RIMLOCK *)(UserSessionState + 96));
  if ( v10 )
  {
    goto LABEL_41;
  }
  memmove(*(void **)(v7 + 16), PreparsedData, epi16);
  *(_DWORD *)(v7 + 104) = epi16;
  *(_DWORD *)(v7 + 108) = 0;
  *(_DWORD *)(v7 + 112) = 0x10000;
  v19 = (__int64)RIMSearchHidTLCInfo(Capabilities.UsagePage, Capabilities.Usage, v15);
  if ( !v19 )
  {
    v19 = RIMAllocateAndLinkHidTLCInfo(Capabilities.UsagePage, Capabilities.Usage, v18);
    if ( !v19 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v26 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v26 = 0;
      }
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v26,
          v27,
          *(void **)(v28 + 20520),
          3u,
          1u,
          0xFu,
          (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids,
          a1);
      }
      v10 = 1;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v29 = 0;
    }
    v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v31 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_qDD(
        WPP_GLOBAL_Control->Logger,
        v29,
        v30,
        *(void **)(v31 + 20520),
        4u,
        1u,
        0x10u,
        (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids,
        v19,
        Capabilities.UsagePage,
        Capabilities.Usage);
    }
    v5 = a1;
    if ( !v10 )
    {
      goto LABEL_20;
    }
LABEL_41:
    v32 = a3;
    goto LABEL_42;
  }
  v20 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v17 = WPP_GLOBAL_Control->Flags[0];
    if ( (v17 & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v20 = 1;
    }
  }
  v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v22 = W32GetUserSessionState(v17, v16);
    WPP_RECORDER_AND_TRACE_SF_DDq(
      WPP_GLOBAL_Control->Logger,
      v20,
      v21,
      *(void **)(v22 + 20520),
      v46,
      v47,
      0xEu,
      (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
  }
LABEL_20:
  ++*(_DWORD *)(v19 + 20);
  Usage = Capabilities.Usage;
  UsagePage = Capabilities.UsagePage;
  *(_QWORD *)(a2 + 472) = v19;
  if ( UsagePage == 13 && ((unsigned __int16)(Usage - 1) <= 1u || (unsigned __int16)(Usage - 4) <= 1u) )
  {
    v32 = a3;
    *(_OWORD *)&v52.Usage = v53;
    *(_QWORD *)&v52.Reserved[11] = PreparsedData;
    *(__m128i *)&v52.Reserved[3] = v50;
    if ( !(unsigned int)RIMIDECreatePointerDeviceInfo(v5, a2, a3, v7, (__int64)&v52) )
    {
      v10 = 1;
    }
  }
  else
  {
    v52 = Capabilities;
    LOBYTE(v34) = RIMIsInteractiveCtrl(&v52);
    v32 = a3;
    if ( v34 )
    {
      *(_DWORD *)(a2 + 184) |= 0x100u;
    }
  }
LABEL_42:
  RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(v51);
  if ( v10 )
  {
    goto LABEL_58;
  }
  if ( (unsigned int)rimIsExplicitRimUsagesMatchingUsages(v5, Capabilities.UsagePage, Capabilities.Usage) )
  {
    v33 = *(_DWORD *)(a2 + 168) & 0xFFFCFFFF | 0x10000;
    *(_DWORD *)(a2 + 184) |= 0x40u;
    *(_DWORD *)(a2 + 168) = v33;
  }
  else if ( *(_DWORD *)(v5 + 1056) )
  {
    v35 = IsProcessHidRawInputSupported();
    v36 = Capabilities.Usage;
    v37 = Capabilities.UsagePage;
    *(_DWORD *)(a2 + 168) = ((v35 >= 0) << 17) | *(_DWORD *)(a2 + 168) & 0xFFFDFFFF;
    if ( (unsigned int)rimCheckForExplicitRimConflictInProcess(*(_QWORD *)(v5 + 32), v37, v36) )
    {
      goto LABEL_54;
    }
  }
  v38 = RIMIDEAllocateInjectedInfo(v32);
  *(_QWORD *)(a2 + 368) = v38;
  if ( !v38 )
  {
LABEL_54:
    v10 = 1;
    goto LABEL_58;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v39);
  v41 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v41 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  *(_QWORD *)(v41 + 808) |= 0x200000uLL;
  *(_QWORD *)(*(_QWORD *)(a2 + 368) + 88LL) = v41;
LABEL_58:
  *(_DWORD *)(v32 + 136) = 0;
  HidP_FreeCollectionDescription(&DeviceDescription);
  DeviceDescription.CollectionDesc = 0LL;
  if ( v10 )
  {
    if ( v7 )
    {
      RIMFreeHidDesc((char *)v7, v42, v43);
    }
    v45 = *(_QWORD *)(a2 + 480);
    if ( v45 )
    {
      RIMFreePointerDevice(v5, v45);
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

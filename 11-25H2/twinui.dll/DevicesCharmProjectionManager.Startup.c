/*
 * XREFs of ?Startup@DevicesCharmProjectionManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$InvokeAll@$$V@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJXZ
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z
 *     ?IsMiracastSupported@@YA_NXZ
 *     ?RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAJXZ
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z
 *     GetAvailableDisplayInformationFromAdapterInfoList
 *     PopulateAdapterInfoList
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_lSl
 */

__int64 __fastcall DevicesCharmProjectionManager::Startup(char *CallbackContext)
{
  int v2; // esi
  __int64 v3; // r15
  __int64 v4; // r8
  char v5; // al
  unsigned __int8 v6; // al
  __int64 v7; // r8
  PVOID *v8; // rcx
  PVOID *v9; // rdx
  PVOID *v10; // rcx
  int v11; // r9d
  __int64 v12; // rbx
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  char v17; // [rsp+90h] [rbp+40h] BYREF
  char v18; // [rsp+98h] [rbp+48h] BYREF
  struct _DSA *v19; // [rsp+A0h] [rbp+50h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [rsp+A8h] [rbp+58h] BYREF

  v2 = 0;
  EnterCriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  v20 = &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Eu,
      (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
      *((_DWORD *)CallbackContext + 12));
  }
  v3 = *((_QWORD *)CallbackContext + 13);
  v17 = 0;
  WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, (__int64)&v17);
  if ( v17 )
  {
    `IsSessionRemoteable'::`2'::s_fTSSession = 1;
    v5 = 1;
  }
  else
  {
    `IsSessionRemoteable'::`2'::s_fTSSession = 2;
    v5 = 0;
  }
  CallbackContext[80] = v5;
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x22u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    *(_WORD *)(CallbackContext + 81) = 0;
    CallbackContext[83] = 0;
    DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(
      (DevicesCharmProjectionManager *)CallbackContext,
      0LL,
      v4);
    goto LABEL_31;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Fu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
  }
  v18 = 0;
  CallbackContext[81] = 0;
  CallbackContext[82] = 0;
  v17 = 0;
  v19 = 0LL;
  v2 = PopulateAdapterInfoList(&v19);
  if ( v2 >= 0 )
  {
    GetAvailableDisplayInformationFromAdapterInfoList(
      &v19,
      (bool *)CallbackContext + 81,
      &v18,
      &v17,
      CallbackContext + 82);
    ClearAdapterInfo(&v19, 1);
  }
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( v2 >= 0 )
  {
    v6 = IsMiracastSupported();
    CallbackContext[83] = v6;
    v8 = (PVOID *)WPP_GLOBAL_Control;
    v9 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
    {
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x20u,
          (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
          v6);
        v8 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 108) & 1) != 0 && *((_BYTE *)v8 + 105) >= 4u )
      {
        WPP_SF_lSl(
          (TRACEHANDLE)v8[12],
          (__int64)v9,
          v7,
          (unsigned __int8)CallbackContext[81],
          0LL,
          (unsigned __int8)CallbackContext[82],
          v14,
          v15,
          v16);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v14);
  if ( v2 >= 0 )
  {
LABEL_31:
    if ( *((_DWORD *)CallbackContext + 12) )
    {
      goto LABEL_42;
    }
    v10 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x23u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
      v10 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( *((_QWORD *)CallbackContext + 11) )
    {
      goto LABEL_42;
    }
    if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 108) & 1) != 0 && *((_BYTE *)v10 + 105) >= 4u )
    {
      WPP_SF_((__int64)v10[12], 0x24u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    v2 = DevicesCharmProjectionManager::RegisterForWnfNotificationsUnderLock((PWNF_USER_SUBSCRIPTION *)CallbackContext);
    if ( v2 >= 0 )
    {
LABEL_42:
      v11 = *((_DWORD *)CallbackContext + 12) + 1;
      *((_DWORD *)CallbackContext + 12) = v11;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x25u,
          (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
          v11);
      }
    }
  }
  v12 = *((_QWORD *)CallbackContext + 13);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v20);
  if ( v12 != v3 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x26u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<>((__int64)(CallbackContext + 56));
  }
  return (unsigned int)v2;
}

/*
 * XREFs of ??1DXGGLOBAL@@EEAA@XZ
 * Callers:
 *     ??_GDXGGLOBAL@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$DXGNODELIST@VADAPTER_DISPLAY@@VDXGPROTECTEDSESSION@@@@AEAA@XZ
 *     ??1CSERIALIZEDWORKQUEUE@@QEAA@XZ
 *     ??1DisplayDiagnostics@@QEAA@XZ
 *     ??1DXGADAPTERSOURCEHASH@@QEAA@XZ
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ??1DXGSESSIONMGR@@QEAA@XZ
 *     ??1HMGRTABLE@@QEAA@XZ
 *     ??1QDC_CACHE@@QEAA@XZ
 *     ??1RAPID_HPD_MANAGER_2@@QEAA@XZ
 *     ??1REMOTE_VSYNC@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_GDXG_GUEST_GLOBAL_VMBUS@@QEAAPEAXI@Z
 *     ??_GDXGDIAGNOSTICS@@QEAAPEAXI@Z
 *     ?Clear@REMOTEMONITORMAPPING@@QEAAXPEAU_LUID@@@Z
 *     ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEBAKXZ
 *     ?Release@DXGMMS_EXPORT@@QEAAJXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     DxgkLogInternalTriageEvent
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 *     Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline
 *     Feature_GKUSM__private_IsEnabledDeviceUsageNoInline
 *     McGenEventUnregister_EtwUnregister
 */

void __fastcall DXGGLOBAL::~DXGGLOBAL(DXGGLOBAL *this)
{
  void *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rbp
  PO_EPM_HANDLE v6; // rcx
  NTSTATUS v7; // eax
  __int64 v8; // rbx
  DXGMMS_EXPORT **v9; // rbx
  DXGMMS_EXPORT *v10; // rsi
  void *v11; // rbx
  _ERESOURCE *v12; // rcx
  DXGDIAGNOSTICS *v13; // rcx
  DXGDIAGNOSTICS *v14; // rcx
  void *v15; // rbx
  struct DXGPROCESS *v16; // rcx
  void *v17; // rcx
  ULONG v18; // ebx
  ULONG v19; // ebx
  void *v20; // rbx
  void *v21; // rcx
  void **v22; // rcx
  ReferenceCounted *v23; // rcx

  *(_QWORD *)this = &DXGGLOBAL::`vftable';
  if ( (unsigned int)Feature_GKUSM__private_IsEnabledDeviceUsageNoInline() && DxgExtensionRegistration )
  {
    ExUnregisterExtension();
    DxgExtensionRegistration = 0LL;
    DxgExtensionInfo = 0LL;
    DxgHostTable = 0LL;
    xmmword_14016C368 = 0LL;
  }
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = (void *)*((_QWORD *)this + 38217);
    if ( v2 )
    {
      RAPID_HPD_MANAGER_2::~RAPID_HPD_MANAGER_2(*((RAPID_HPD_MANAGER_2 **)this + 38217));
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
      *((_QWORD *)this + 38217) = 0LL;
    }
  }
  v5 = 2LL;
  if ( (unsigned int)Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = (PO_EPM_HANDLE)*((_QWORD *)this + 38153);
    if ( v6 )
    {
      v7 = PoUnregisterFromEffectivePowerModeNotifications(v6);
      if ( v7 < 0 )
      {
        v8 = v7;
        WdLogSingleEntry1(2LL, v7);
        WdLogGlobalForLineNumber = 1653;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"PoUnregisterFromEffectivePowerModeNotifications failed with status:0x%x",
          v8,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
  }
  v9 = (DXGMMS_EXPORT **)&DXGGLOBAL::m_pDxgmmsExport;
  do
  {
    v10 = *v9;
    if ( *v9 )
    {
      DXGMMS_EXPORT::Release(*v9);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v10);
    }
    *v9++ = 0LL;
    --v5;
  }
  while ( v5 );
  if ( *((_BYTE *)this + 1347) )
  {
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)this + 160));
  }
  v11 = (void *)*((_QWORD *)this + 4);
  if ( v11 )
  {
    HMGRTABLE::~HMGRTABLE(*((void ***)this + 4));
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v11);
  }
  v12 = (_ERESOURCE *)*((_QWORD *)this + 75);
  *((_QWORD *)this + 4) = 0LL;
  if ( v12 )
  {
    ExDeleteResourceLite(v12);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 75));
    *((_QWORD *)this + 75) = 0LL;
  }
  v13 = (DXGDIAGNOSTICS *)*((_QWORD *)this + 120);
  if ( v13 )
  {
    DXGDIAGNOSTICS::`scalar deleting destructor'(v13);
    *((_QWORD *)this + 120) = 0LL;
  }
  v14 = (DXGDIAGNOSTICS *)*((_QWORD *)this + 121);
  if ( v14 )
  {
    DXGDIAGNOSTICS::`scalar deleting destructor'(v14);
    *((_QWORD *)this + 121) = 0LL;
  }
  v15 = (void *)*((_QWORD *)this + 122);
  if ( v15 )
  {
    DXGSESSIONMGR::~DXGSESSIONMGR(*((DXGSESSIONMGR **)this + 122), v3, v4);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v15);
    *((_QWORD *)this + 122) = 0LL;
  }
  if ( *((_BYTE *)this + 1345) )
  {
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)this + 1136));
    *((_BYTE *)this + 1345) = 0;
  }
  if ( *((_BYTE *)this + 1346) )
  {
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)this + 1232));
    *((_BYTE *)this + 1346) = 0;
  }
  v16 = (struct DXGPROCESS *)*((_QWORD *)this + 171);
  if ( v16 )
  {
    DXGPROCESS::DestroyDxgProcess(v16);
    *((_QWORD *)this + 171) = 0LL;
  }
  v17 = (void *)*((_QWORD *)this + 38119);
  if ( v17 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v17);
    *((_QWORD *)this + 38119) = 0LL;
  }
  if ( *((_QWORD *)this + 112) )
  {
    v18 = RtlNumberOfClearBits((PRTL_BITMAP)this + 54);
    if ( v18 != (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(this) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1736;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"RtlNumberOfClearBits(&m_GlobalAdapterOrdinalMap) == GetMaximumGlobalAdapterCount()",
        1736LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v19 = RtlNumberOfClearBits((PRTL_BITMAP)this + 55);
    if ( v19 != 1024 - (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(this) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1737;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"RtlNumberOfClearBits(&m_SessionizedAdapterOrdinalMap) == ((MAX_ADAPTERS_CEILING) - GetMaximumGlobalAdapterCount())",
        1737LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    RtlInitializeBitMap((PRTL_BITMAP)this + 54, 0LL, 0);
    RtlInitializeBitMap((PRTL_BITMAP)this + 55, 0LL, 0);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 112));
    *((_QWORD *)this + 112) = 0LL;
  }
  v20 = (void *)*((_QWORD *)this + 183);
  if ( v20 )
  {
    QDC_CACHE::~QDC_CACHE(*((QDC_CACHE **)this + 183));
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v20);
    *((_QWORD *)this + 183) = 0LL;
  }
  if ( *((_QWORD *)this + 236) )
  {
    ExUnsubscribeWnfStateChange();
    *((_QWORD *)this + 236) = 0LL;
  }
  if ( *((_QWORD *)this + 259) )
  {
    ExUnsubscribeWnfStateChange();
    *((_QWORD *)this + 259) = 0LL;
  }
  v21 = (void *)*((_QWORD *)this + 260);
  if ( v21 )
  {
    PoUnregisterPowerSettingCallback(v21);
    *((_QWORD *)this + 260) = 0LL;
  }
  if ( *((_DWORD *)this + 523) )
  {
    McGenEventUnregister_EtwUnregister(&SLEEPSTUDY_ETW_PROVIDER_Context);
    *((_DWORD *)this + 523) = 0;
  }
  if ( !KeCancelTimer((PKTIMER)((char *)this + 1904)) )
  {
    KeFlushQueuedDpcs();
  }
  if ( !KeCancelTimer((PKTIMER)((char *)this + 305800)) )
  {
    KeFlushQueuedDpcs();
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 38109));
  v22 = (void **)*((_QWORD *)this + 210);
  if ( v22 )
  {
    DXG_GUEST_GLOBAL_VMBUS::`scalar deleting destructor'(v22);
  }
  v23 = (ReferenceCounted *)*((_QWORD *)this + 38149);
  if ( v23 )
  {
    ReferenceCounted::Release(v23);
    *((_QWORD *)this + 38149) = 0LL;
  }
  if ( *((_BYTE *)this + 305440) )
  {
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)this + 305456));
  }
  if ( *((_DWORD *)this + 89) != *((_DWORD *)this + 88) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1819;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_ShareHandleTable.IsEmpty()", 1819LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((DXGGLOBAL **)this + 73) != (DXGGLOBAL *)((char *)this + 584) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1820;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SyncObjectList.IsEmpty()", 1820LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((DXGGLOBAL **)this + 82) != (DXGGLOBAL *)((char *)this + 656) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1821;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_KeyedMutexList.IsEmpty()", 1821LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((DXGGLOBAL **)this + 100) != (DXGGLOBAL *)((char *)this + 800) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1822;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_AdapterList.IsEmpty()", 1822LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((DXGGLOBAL **)this + 224) != (DXGGLOBAL *)((char *)this + 1792) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1823;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_SharedPowerList.IsEmpty()", 1823LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_QWORD *)this + 185) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1824;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_UefiFrameData == NULL", 1824LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 305752));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 305552));
  CSERIALIZEDWORKQUEUE::~CSERIALIZEDWORKQUEUE((DXGGLOBAL *)((char *)this + 305368));
  REMOTEMONITORMAPPING::Clear((struct _KTHREAD **)this + 38159, 0LL);
  DisplayDiagnostics::~DisplayDiagnostics((DXGGLOBAL *)((char *)this + 305008));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 304960));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 304888));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 304808));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 2096));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 1808));
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 224);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 1600));
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 196);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 1520));
  DXGADAPTERSOURCEHASH::~DXGADAPTERSOURCEHASH((DXGGLOBAL *)((char *)this + 1384));
  REMOTE_VSYNC::~REMOTE_VSYNC((DXGGLOBAL *)((char *)this + 1080));
  REMOTE_VSYNC::~REMOTE_VSYNC((DXGGLOBAL *)((char *)this + 1024));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 816));
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 100);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 752));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 672));
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 82);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 608));
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 73);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 536));
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 52);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 368));
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 42));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGGLOBAL *)((char *)this + 288));
}

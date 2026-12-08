/*
 * XREFs of ??1DXGSESSIONDATA@@QEAA@XZ
 * Callers:
 *     ??_GDXGSESSIONDATA@@QEAAPEAXI@Z
 * Callees:
 *     ??1DispBrokerClient@@QEAA@XZ
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_GOUTPUTDUPL_SESSION_MGR@@QEAAPEAXI@Z
 *     ?CleanupForSession@DXGVALIDATION@@QEAAXPEAVDXGSESSIONDATA@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?reset@?$auto_rc@V?$rc_buffer@U?$AlpcRequest@$06@DispBroker@@@@@@QEAAXPEAV?$rc_buffer@U?$AlpcRequest@$06@DispBroker@@@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

void __fastcall DXGSESSIONDATA::~DXGSESSIONDATA(DXGSESSIONDATA *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  OUTPUTDUPL_SESSION_MGR *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  struct DXGGLOBAL *Global; // rax
  void *v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // r8
  _QWORD *v14; // rdx
  int v15; // eax
  _KEVENT *v16; // rcx
  char *v17; // rcx
  void *v18; // rcx

  v4 = *((_QWORD *)this + 2344);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 8LL))(v4, a2, a3);
    *((_QWORD *)this + 2344) = 0LL;
  }
  v5 = (OUTPUTDUPL_SESSION_MGR *)*((_QWORD *)this + 1);
  if ( v5 )
  {
    OUTPUTDUPL_SESSION_MGR::`scalar deleting destructor'(v5, a2, a3);
    *((_QWORD *)this + 1) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 2345);
  if ( v6 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
    *((_QWORD *)this + 2345) = 0LL;
  }
  *((_QWORD *)this + 2317) = 0LL;
  *((_QWORD *)this + 2318) = 0LL;
  if ( *((_DWORD *)this + 4742) )
  {
    WdLogSingleEntry0(1LL, a2, a3);
    WdLogGlobalForLineNumber = 3604;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_cVailGuestReference", 3604LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_QWORD *)this + 2372) )
  {
    WdLogSingleEntry0(1LL, a2, a3);
    WdLogGlobalForLineNumber = 3605;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"nullptr == m_pVailGuestObject",
      3605LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((DXGSESSIONDATA **)this + 2323) != (DXGSESSIONDATA *)((char *)this + 18584) )
  {
    WdLogSingleEntry0(1LL, a2, a3);
    WdLogGlobalForLineNumber = 3610;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsListEmpty(&m_SessionAdapterListHead)",
      3610LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((DXGSESSIONDATA **)this + 2325) != (DXGSESSIONDATA *)((char *)this + 18600) )
  {
    WdLogSingleEntry0(1LL, a2, a3);
    WdLogGlobalForLineNumber = 3611;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsListEmpty(&m_SessionViewListHead)",
      3611LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_DWORD *)this + 4632) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( *((_WORD *)this + 9321) )
  {
    WdLogSingleEntry0(1LL, a2, a3);
    WdLogGlobalForLineNumber = 3618;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_NumDeviceInBatch == 0", 3618LL, 0LL, 0LL, 0LL, 0LL);
  }
  v7 = (void *)*((_QWORD *)this + 2331);
  if ( v7 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v7);
    *((_WORD *)this + 9320) = 0;
    *((_QWORD *)this + 2331) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 2332);
  *((_QWORD *)this + 2333) = 0LL;
  ObfDereferenceObject(v8);
  if ( *((_QWORD *)this + 2340) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3629;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_DwmProcess == nullptr", 3629LL, 0LL, 0LL, 0LL, 0LL);
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGVALIDATION::CleanupForSession((struct DXGGLOBAL *)((char *)Global + 1652), this);
  v10 = (void *)*((_QWORD *)this + 2343);
  if ( v10 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v10);
    *((_QWORD *)this + 2343) = 0LL;
    *((_DWORD *)this + 4684) = 0;
  }
  while ( 1 )
  {
    v15 = *((_DWORD *)this + 4694);
    if ( !v15 )
    {
      break;
    }
    v11 = (unsigned int)(v15 - 1);
    *((_DWORD *)this + 4694) = v11;
    v12 = (_QWORD *)(*((_QWORD *)this + 2348) + 32 * v11);
    if ( v12[1] )
    {
      v13 = v12[2];
      if ( *(_QWORD **)(v13 + 8) != v12 + 2 || (v14 = (_QWORD *)v12[3], (_QWORD *)*v14 != v12 + 2) )
      {
        __fastfail(3u);
      }
      *v14 = v13;
      *(_QWORD *)(v13 + 8) = v14;
      --*(_DWORD *)(v12[1] + 4LL);
    }
  }
  v16 = (_KEVENT *)*((_QWORD *)this + 2346);
  *((_DWORD *)this + 4694) = -1;
  if ( v16 )
  {
    KeSetEvent(v16, 0, 0);
    ObfDereferenceObject(*((PVOID *)this + 2346));
    *((_QWORD *)this + 2346) = 0LL;
  }
  v17 = (char *)*((_QWORD *)this + 2348);
  if ( v17 != (char *)this + 18792 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v17);
  }
  v18 = (void *)*((_QWORD *)this + 2398);
  if ( v18 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v18);
  }
  if ( RtlNumberOfClearBits((PRTL_BITMAP)((char *)this + 19240)) != 2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3685;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"RtlNumberOfClearBits(&m_SessionAdapterOrdinalMap) == (MAX_SESSIONIZED_ADAPTERS_PER_SESSION)",
      3685LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGSESSIONDATA *)((char *)this + 19192));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGSESSIONDATA *)((char *)this + 19120));
  auto_rc<rc_buffer<DispBroker::AlpcRequest<7>>>::reset((ReferenceCounted **)this + 2387, 0LL);
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGSESSIONDATA *)((char *)this + 19040));
  DispBrokerClient::~DispBrokerClient((DXGSESSIONDATA *)((char *)this + 18984));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGSESSIONDATA *)((char *)this + 18920));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGSESSIONDATA *)((char *)this + 18672));
  DXGFASTMUTEX::~DXGFASTMUTEX((DXGSESSIONDATA *)((char *)this + 16));
}

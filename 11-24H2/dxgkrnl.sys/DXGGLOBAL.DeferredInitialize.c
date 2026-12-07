/*
 * XREFs of ?DeferredInitialize@DXGGLOBAL@@QEAAJI@Z
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DeferredInitialize@DXGPROCESS@@QEAAJI@Z
 *     ?GetCurrent@ITERATOR@?$DXGNODELIST@VDXGGLOBAL@@VDXGPROCESS@@@@QEBAPEAVDXGPROCESS@@XZ
 *     ?Initialize@DXGMMS_EXPORT@@QEAAJI@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::DeferredInitialize(DXGGLOBAL *this, unsigned int a2)
{
  __int64 v2; // rsi
  char *v5; // rax
  char *v6; // rbx
  int v7; // eax
  __int64 v8; // rbp
  _QWORD *v9; // rdi
  DXGPROCESS *Current; // rax
  int v11; // ebx
  _BYTE v12[16]; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v13[2]; // [rsp+60h] [rbp-28h] BYREF

  v2 = a2;
  if ( DXGGLOBAL::m_pDxgmmsExport[a2] )
  {
    return 0LL;
  }
  v5 = (char *)operator new(0x50uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v6 = v5;
  if ( !v5 )
  {
    v11 = -1073741801;
    WdLogSingleEntry2(6LL, v2, -1073741801LL);
    WdLogGlobalForLineNumber = 2612;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed the allocate m_pDxgmmsExport (%d), returning 0x%I64x",
      v2,
      -1073741801LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v11;
  }
  *((_QWORD *)v5 + 7) = 0LL;
  *((_QWORD *)v5 + 8) = 0LL;
  *v5 = 0;
  *(_OWORD *)(v5 + 8) = 0LL;
  *(_OWORD *)(v5 + 24) = 0LL;
  *(_OWORD *)(v5 + 40) = 0LL;
  v7 = DXGMMS_EXPORT::Initialize((DXGMMS_EXPORT *)v5, v2);
  v8 = v7;
  if ( v7 >= 0 )
  {
    DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v12);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
    DXGGLOBAL::m_pDxgmmsExport[v2] = v6;
    *((_QWORD *)this + v2 + 32) = *((_QWORD *)v6 + 8);
    *((_QWORD *)this + v2 + 34) = *((_QWORD *)v6 + 7);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)this + 54, 0);
    _InterlockedIncrement((volatile signed __int32 *)this + 112);
    v9 = (_QWORD *)*((_QWORD *)this + 52);
    v13[0] = (char *)this + 416;
    while ( 1 )
    {
      v13[1] = v9;
      Current = (DXGPROCESS *)DXGNODELIST<DXGGLOBAL,DXGPROCESS>::ITERATOR::GetCurrent(v13);
      if ( !Current )
      {
        break;
      }
      LODWORD(v8) = DXGPROCESS::DeferredInitialize(Current, v2);
      if ( (int)v8 < 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)this + 112);
        ExReleasePushLockSharedEx((PULONG_PTR)this + 54, 0);
        KeLeaveCriticalRegion();
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
        return (unsigned int)v8;
      }
      v9 = (_QWORD *)*v9;
    }
    _InterlockedDecrement((volatile signed __int32 *)this + 112);
    ExReleasePushLockSharedEx((PULONG_PTR)this + 54, 0);
    KeLeaveCriticalRegion();
    v11 = DXGPROCESS::DeferredInitialize(*((DXGPROCESS **)this + 171), v2);
    if ( v11 >= 0 )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v12);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
    return (unsigned int)v11;
  }
  WdLogSingleEntry2(6LL, v2, v7);
  WdLogGlobalForLineNumber = 2621;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed the initialize m_pDxgmmsExport (%d), returning 0x%I64x",
    v2,
    v8,
    0LL,
    0LL,
    0LL);
  return (unsigned int)v8;
}

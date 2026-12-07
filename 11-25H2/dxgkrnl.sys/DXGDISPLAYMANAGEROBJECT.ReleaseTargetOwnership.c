/*
 * XREFs of ?ReleaseTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@I@Z
 * Callers:
 *     DxgkDispMgrTargetOperation
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGTARGETENTRY@@UEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ExchangeTargetOwnershipDmm@DXGDISPLAYMANAGEROBJECT@@CAJPEBVDXGTARGETENTRY@@PEAV1@1_NW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Remove@?$Set@VDXGTARGETENTRY@@@@QEAAPEAVDXGTARGETENTRY@@QEBV2@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDISPLAYMANAGEROBJECT::ReleaseTargetOwnership(
        DXGDISPLAYMANAGEROBJECT *this,
        struct _LUID a2,
        unsigned int a3)
{
  __int64 v4; // r15
  unsigned int v6; // r14d
  struct _LUID *v7; // rsi
  _BYTE v9[16]; // [rsp+58h] [rbp-29h] BYREF
  _QWORD v10[4]; // [rsp+68h] [rbp-19h] BYREF
  int v11; // [rsp+88h] [rbp+7h]
  void **v12; // [rsp+90h] [rbp+Fh]
  int v13; // [rsp+98h] [rbp+17h]
  _QWORD v14[3]; // [rsp+A0h] [rbp+1Fh] BYREF
  int v15; // [rsp+B8h] [rbp+37h]
  LONG HighPart; // [rsp+F4h] [rbp+73h]

  HighPart = a2.HighPart;
  v4 = a3;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v9, (DXGDISPLAYMANAGEROBJECT *)((char *)this + 16), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v9);
  v6 = 0;
  if ( *((_QWORD *)this + 9) )
  {
    v10[1] = 0LL;
    v10[0] = &DXGTARGETENTRY::`vftable';
    v10[2] = 0LL;
    v12 = &DoublyLinkedList<DXGTARGETENTRY::PresentCompleteEventEntry,DoubleLinkedListElementDeleter<DXGTARGETENTRY::PresentCompleteEventEntry>>::`vftable';
    v10[3] = a2;
    v14[1] = v14;
    v14[0] = v14;
    v11 = v4;
    v13 = 0;
    v14[2] = 0LL;
    v15 = 2;
    v7 = (struct _LUID *)Set<DXGTARGETENTRY>::Remove((__int64)this + 80, v10);
    if ( v7 )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v9);
      DXGDISPLAYMANAGEROBJECT::ExchangeTargetOwnershipDmm(v7, 0LL, (__int64)this, 0, 0);
      (**(void (__fastcall ***)(struct _LUID *, __int64))v7)(v7, 1LL);
      DXGTARGETENTRY::~DXGTARGETENTRY((DXGTARGETENTRY *)v10);
    }
    else
    {
      WdLogSingleEntry3(2LL, v4, HighPart, a2.LowPart);
      WdLogGlobalForLineNumber = 226;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to find owned target 0x%I64x on adapter 0x%I64x-%I64x",
        v4,
        HighPart,
        a2.LowPart,
        0LL,
        0LL);
      DXGTARGETENTRY::~DXGTARGETENTRY((DXGTARGETENTRY *)v10);
      v6 = -1073741275;
    }
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 218;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DispMgr object called after being invalidated.",
      218LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v6 = -2147483611;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v9);
  return v6;
}

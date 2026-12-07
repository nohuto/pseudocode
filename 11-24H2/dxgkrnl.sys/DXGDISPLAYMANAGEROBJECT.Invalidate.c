/*
 * XREFs of ?Invalidate@DXGDISPLAYMANAGEROBJECT@@QEAAXXZ
 * Callers:
 *     ?DxgkDisplayManagerDeleteProcedure@@YAXPEAX@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Clear@?$DoublyLinkedList@VDXGDISPLAYMANAGERSOURCEOBJECT@@U?$DoubleLinkedListElementDeleter@VDXGDISPLAYMANAGERSOURCEOBJECT@@@@@@QEAAXXZ
 *     ?ExchangeTargetOwnershipDmm@DXGDISPLAYMANAGEROBJECT@@CAJPEBVDXGTARGETENTRY@@PEAV1@1_NW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Remove@?$Set@VDXGTARGETENTRY@@@@QEAAPEAVDXGTARGETENTRY@@QEBV2@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDISPLAYMANAGEROBJECT::Invalidate(DXGDISPLAYMANAGEROBJECT *this)
{
  _QWORD *v2; // r14
  char *v3; // rcx
  struct _LUID *v4; // rsi
  _BYTE v5[16]; // [rsp+50h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v5, (DXGDISPLAYMANAGEROBJECT *)((char *)this + 16), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v5);
  if ( !*((_QWORD *)this + 9) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 761;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_Object != nullptr", 761LL, 0LL, 0LL, 0LL, 0LL);
  }
  *((_QWORD *)this + 9) = 0LL;
  *((_BYTE *)this + 64) = 0;
  v2 = (_QWORD *)((char *)this + 104);
  while ( 1 )
  {
    v3 = (char *)this + 80;
    if ( (_QWORD *)*v2 == v2 )
    {
      break;
    }
    v4 = (struct _LUID *)Set<DXGTARGETENTRY>::Remove((__int64)v3, (_DWORD *)(*v2 - 8LL));
    if ( !v4 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 769;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pEntry", 769LL, 0LL, 0LL, 0LL, 0LL);
    }
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v5);
    DXGDISPLAYMANAGEROBJECT::ExchangeTargetOwnershipDmm(v4, 0LL, (__int64)this, 0, 0);
    if ( v4 )
    {
      (**(void (__fastcall ***)(struct _LUID *, __int64))v4)(v4, 1LL);
    }
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v5);
  }
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 10) + 24LL))(v3);
  DoublyLinkedList<DXGDISPLAYMANAGERSOURCEOBJECT,DoubleLinkedListElementDeleter<DXGDISPLAYMANAGERSOURCEOBJECT>>::Clear((__int64)this + 136);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v5);
}

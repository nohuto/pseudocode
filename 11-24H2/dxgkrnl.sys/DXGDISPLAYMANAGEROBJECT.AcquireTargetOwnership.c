/*
 * XREFs of ?AcquireTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@I_NW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 * Callers:
 *     DxgkDispMgrTargetOperation
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Add@?$Set@VDXGTARGETENTRY@@@@QEAAEQEAVDXGTARGETENTRY@@@Z
 *     ?ExchangeTargetOwnershipDmm@DXGDISPLAYMANAGEROBJECT@@CAJPEBVDXGTARGETENTRY@@PEAV1@1_NW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDISPLAYMANAGEROBJECT::AcquireTargetOwnership(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5)
{
  __int64 v5; // rbp
  char *v8; // rax
  void (__fastcall ***v9)(_QWORD, __int64); // rdi
  int v10; // r14d
  _BYTE v12[16]; // [rsp+50h] [rbp-28h] BYREF
  int v13; // [rsp+8Ch] [rbp+14h]

  v13 = HIDWORD(a2);
  v5 = a3;
  if ( *(_QWORD *)(a1 + 72) )
  {
    v8 = (char *)operator new(0x58uLL, 0x4B677844u, POOL_FLAG_PAGED);
    v9 = (void (__fastcall ***)(_QWORD, __int64))v8;
    if ( v8 )
    {
      *((_QWORD *)v8 + 1) = 0LL;
      *((_QWORD *)v8 + 2) = 0LL;
      *((_QWORD *)v8 + 3) = a2;
      *(_QWORD *)v8 = &DXGTARGETENTRY::`vftable';
      *((_DWORD *)v8 + 8) = v5;
      *((_QWORD *)v8 + 5) = &DoublyLinkedList<DXGTARGETENTRY::PresentCompleteEventEntry,DoubleLinkedListElementDeleter<DXGTARGETENTRY::PresentCompleteEventEntry>>::`vftable';
      *((_DWORD *)v8 + 12) = 0;
      *((_QWORD *)v8 + 9) = 0LL;
      *((_QWORD *)v8 + 8) = v8 + 56;
      *((_QWORD *)v8 + 7) = v8 + 56;
      *((_DWORD *)v8 + 20) = 2;
      v10 = DXGDISPLAYMANAGEROBJECT::ExchangeTargetOwnershipDmm((struct _LUID *)v8, a1, 0LL, 1, a5);
      if ( v10 < 0 )
      {
        (**v9)(v9, 1LL);
        WdLogSingleEntry3(2LL, v5, v13, (unsigned int)a2);
        WdLogGlobalForLineNumber = 189;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to assigned display manager object to target 0x%I64x on adapter 0x%I64x-%I64x",
          v5,
          v13,
          (unsigned int)a2,
          0LL,
          0LL);
        return (unsigned int)v10;
      }
      else
      {
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (struct DXGFASTMUTEX *const)(a1 + 16), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
        if ( !Set<DXGTARGETENTRY>::Add(a1 + 80, (__int64)v9) )
        {
          (**v9)(v9, 1LL);
        }
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
        return 0LL;
      }
    }
    else
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 181;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate DXGTARGETENTRY",
        181LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
  }
  else
  {
    WdLogSingleEntry0(2LL, a2, a3, a4);
    WdLogGlobalForLineNumber = 174;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DispMgr object called after being invalidated.",
      174LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 2147483685LL;
  }
}

/*
 * XREFs of _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectActiveAdaptersCallback_1_1_
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?_ProcessVidPn@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDMMVIDPN@@_N@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?IsBddFallbackDriver@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     __security_check_cookie
 *     DxgkIsMSBDDFallbackEnabled
 */

__int64 __fastcall BtlPreAcquireSharedAccess__CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectActiveAdaptersCallback_1_1_(
        DXGADAPTER *this,
        CCD_BTL_ACTIVE_PATHS_COLLECTOR *a2)
{
  unsigned int v3; // edi
  __int64 v5; // rax
  VIDPN_MGR *v7; // rsi
  int ClientVidPnFromLastClientCommitedVidPn; // eax
  __int64 v9; // r14
  struct DMMVIDPN *v10; // rbx
  int v11; // esi
  VIDPN_MGR *v12; // rbx
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rbx
  struct DXGADAPTER *ContainingAdapter; // rax
  _QWORD *v20; // rax
  struct DMMVIDPN *v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  const struct DMMVIDPN *v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v25[8]; // [rsp+50h] [rbp-B0h] BYREF
  DXGADAPTER *v26; // [rsp+58h] [rbp-A8h]
  char v27; // [rsp+60h] [rbp-A0h]
  _BYTE v28[144]; // [rsp+70h] [rbp-90h] BYREF

  v26 = this;
  v3 = 0;
  v27 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v25);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v25);
  v5 = *((_QWORD *)this + 396);
  if ( !v5 || !*(_QWORD *)(v5 + 432) || *((_DWORD *)this + 50) != 1 )
  {
    goto LABEL_2;
  }
  v12 = *(VIDPN_MGR **)(*((_QWORD *)this + 396) + 104LL);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v24, (__int64)v12);
  ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v12);
  v23 = ClientCommittedVidPnRef;
  if ( !ClientCommittedVidPnRef || !*((_QWORD *)ClientCommittedVidPnRef + 17) )
  {
    auto_rc<DMMVIDPN const>::reset((__int64 *)&v23, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v24 + 40));
LABEL_2:
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v25);
    return 0LL;
  }
  auto_rc<DMMVIDPN const>::reset((__int64 *)&v23, 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v24 + 40));
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v28, this, 0LL);
  v14 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v28, 0LL);
  if ( v14 < 0 )
  {
    if ( v14 == -1073741130 )
    {
      v20 = (_QWORD *)WdLogNewEntry5_WdTrace(v16, v15);
      v20[3] = this;
      v20[4] = *((int *)this + 104);
      v20[5] = *((unsigned int *)this + 103);
      v20[6] = a2;
      WdLogGlobalForLineNumber = 60;
    }
    else
    {
      v3 = v14;
    }
  }
  else if ( !*((_BYTE *)this + 3065) && (!DXGADAPTER::IsBddFallbackDriver(this) || DxgkIsMSBDDFallbackEnabled()) )
  {
    v17 = *((_QWORD *)this + 396);
    if ( v17 )
    {
      v7 = *(VIDPN_MGR **)(v17 + 104);
      EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v22, (__int64)v7);
      v21 = 0LL;
      ClientVidPnFromLastClientCommitedVidPn = VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(
                                                 v7,
                                                 (__int64 *)&v21);
      v9 = ClientVidPnFromLastClientCommitedVidPn;
      if ( ClientVidPnFromLastClientCommitedVidPn < 0 )
      {
        v18 = *((unsigned int *)VIDPN_MGR::GetContainingAdapter(v7) + 103);
        ContainingAdapter = VIDPN_MGR::GetContainingAdapter(v7);
        WdLogSingleEntry5(
          2LL,
          v9,
          (__int64)v7,
          *(_QWORD *)(*(_QWORD *)a2 + 64LL),
          *((int *)ContainingAdapter + 104),
          v18);
        WdLogGlobalForLineNumber = 677;
        if ( v21 )
        {
          ReferenceCounted::Release((struct DMMVIDPN *)((char *)v21 + 24));
        }
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v22 + 40));
        v3 = v9;
      }
      else
      {
        v10 = v21;
        v11 = CCD_BTL_ACTIVE_PATHS_COLLECTOR::_ProcessVidPn(a2, v21, 1);
        if ( v11 < 0 )
        {
          auto_rc<DMMVIDPN>::reset((__int64 *)&v21, 0LL);
        }
        else if ( v10 )
        {
          ReferenceCounted::Release((struct DMMVIDPN *)((char *)v10 + 24));
        }
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v22 + 40));
        v3 = v11;
      }
    }
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v25);
  return v3;
}

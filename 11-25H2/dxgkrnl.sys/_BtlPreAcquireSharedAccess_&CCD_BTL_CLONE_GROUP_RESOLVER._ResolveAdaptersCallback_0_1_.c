/*
 * XREFs of _BtlPreAcquireSharedAccess_&CCD_BTL_CLONE_GROUP_RESOLVER::_ResolveAdaptersCallback_0_1_
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?_ResolveCloneGroupOnAdapter@CCD_BTL_CLONE_GROUP_RESOLVER@@AEAAJPEAVDXGADAPTER@@IPEAVDMMVIDPN@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?IsBddFallbackDriver@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     __security_check_cookie
 *     DxgkIsMSBDDFallbackEnabled
 */

__int64 __fastcall BtlPreAcquireSharedAccess__CCD_BTL_CLONE_GROUP_RESOLVER::_ResolveAdaptersCallback_0_1_(
        DXGADAPTER *this,
        __int64 a2)
{
  unsigned int v3; // edi
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  VIDPN_MGR *v9; // rbx
  int ClientVidPnFromLastClientCommitedVidPn; // eax
  unsigned int v11; // esi
  _QWORD *v13; // rax
  struct DMMVIDPN *v14; // rbx
  int v15; // r13d
  unsigned int j; // r12d
  int v17; // eax
  ReferenceCounted *v18; // rcx
  int v19; // ebx
  unsigned int i; // r12d
  int v21; // eax
  struct DMMVIDPN *v22; // [rsp+30h] [rbp-A9h] BYREF
  __int64 v23; // [rsp+38h] [rbp-A1h] BYREF
  _BYTE v24[8]; // [rsp+40h] [rbp-99h] BYREF
  DXGADAPTER *v25; // [rsp+48h] [rbp-91h]
  char v26; // [rsp+50h] [rbp-89h]
  __int64 v27; // [rsp+58h] [rbp-81h]
  _BYTE v28[144]; // [rsp+60h] [rbp-79h] BYREF

  v25 = this;
  v3 = 0;
  v26 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v28, this, 0LL);
  v5 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v28, 0LL);
  if ( v5 < 0 )
  {
    if ( v5 == -1073741130 )
    {
      v13 = (_QWORD *)WdLogNewEntry5_WdTrace(v7, v6);
      v13[3] = this;
      v13[4] = *((int *)this + 104);
      v13[5] = *((unsigned int *)this + 103);
      v13[6] = a2;
      WdLogGlobalForLineNumber = 60;
    }
    else
    {
      v3 = v5;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
    return v3;
  }
  if ( *((_BYTE *)this + 3065) || DXGADAPTER::IsBddFallbackDriver(this) && !DxgkIsMSBDDFallbackEnabled() )
  {
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
    return 0LL;
  }
  v8 = *((_QWORD *)this + 396);
  if ( !v8 )
  {
    v11 = 0;
    goto LABEL_10;
  }
  if ( !*(_BYTE *)(a2 + 16) && !*(_BYTE *)(v8 + 290) )
  {
LABEL_28:
    v19 = 0;
    for ( i = 0; ; ++i )
    {
      if ( i >= *(unsigned __int16 *)(*(_QWORD *)a2 + 32LL) )
      {
        v11 = v19 == 0 ? 0x8000001A : 0;
        goto LABEL_10;
      }
      if ( (*(_QWORD *)(296LL * i + *(_QWORD *)(a2 + 8) + 56) & 0x200000000000LL) == 0 )
      {
        v21 = CCD_BTL_CLONE_GROUP_RESOLVER::_ResolveCloneGroupOnAdapter(
                (CCD_BTL_CLONE_GROUP_RESOLVER *)a2,
                this,
                i,
                0LL);
        v11 = v21;
        if ( v21 == -1073741275 )
        {
          ++v19;
        }
        else if ( v21 < 0 )
        {
          WdLogSingleEntry5(2LL, v21, (__int64)this, *(_QWORD *)(a2 + 8), *(_QWORD *)a2, i);
          WdLogGlobalForLineNumber = 331;
          goto LABEL_10;
        }
      }
    }
  }
  v9 = *(VIDPN_MGR **)(v8 + 104);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v23, (__int64)v9);
  v22 = 0LL;
  ClientVidPnFromLastClientCommitedVidPn = VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(v9, (__int64 *)&v22);
  v11 = ClientVidPnFromLastClientCommitedVidPn;
  if ( ClientVidPnFromLastClientCommitedVidPn < 0 )
  {
    WdLogSingleEntry5(
      2LL,
      ClientVidPnFromLastClientCommitedVidPn,
      (__int64)v9,
      *(_QWORD *)(a2 + 8),
      *((int *)this + 104),
      *((unsigned int *)this + 103));
    WdLogGlobalForLineNumber = 269;
    if ( v22 )
    {
      v18 = (struct DMMVIDPN *)((char *)v22 + 24);
LABEL_40:
      ReferenceCounted::Release(v18);
    }
    goto LABEL_9;
  }
  v14 = v22;
  v15 = 0;
  for ( j = 0; j < *(unsigned __int16 *)(*(_QWORD *)a2 + 32LL); ++j )
  {
    v27 = j;
    if ( !_bittest64((const signed __int64 *)(296LL * j + *(_QWORD *)(a2 + 8) + 56), 0x2Du) )
    {
      v17 = CCD_BTL_CLONE_GROUP_RESOLVER::_ResolveCloneGroupOnAdapter((CCD_BTL_CLONE_GROUP_RESOLVER *)a2, this, j, v14);
      v11 = v17;
      if ( v17 == -1073741275 )
      {
        ++v15;
      }
      else if ( v17 < 0 )
      {
        WdLogSingleEntry5(2LL, v17, (__int64)this, *(_QWORD *)(a2 + 8), *(_QWORD *)a2, v27);
        WdLogGlobalForLineNumber = 295;
        if ( v14 )
        {
          v18 = (struct DMMVIDPN *)((char *)v14 + 24);
          goto LABEL_40;
        }
LABEL_9:
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v23 + 40));
        goto LABEL_10;
      }
    }
  }
  if ( v15 )
  {
    if ( v14 )
    {
      ReferenceCounted::Release((struct DMMVIDPN *)((char *)v14 + 24));
    }
    v22 = 0LL;
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v23 + 40));
    goto LABEL_28;
  }
  if ( v14 )
  {
    ReferenceCounted::Release((struct DMMVIDPN *)((char *)v14 + 24));
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v23 + 40));
  v11 = -2147483622;
LABEL_10:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
  return v11;
}

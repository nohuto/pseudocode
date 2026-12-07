/*
 * XREFs of DmmDoForSpecifiedTarget__lambda_533853168684940ab58800475a78e255___
 * Callers:
 *     ?ExchangeTargetOwnershipDmm@DXGDISPLAYMANAGEROBJECT@@CAJPEBVDXGTARGETENTRY@@PEAV1@1_NW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmDoForSpecifiedTarget__lambda_533853168684940ab58800475a78e255_(
        DXGADAPTER *a1,
        unsigned int a2,
        __int64 **a3)
{
  __int64 v3; // rbp
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rbx
  struct DMMVIDEOPRESENTTARGET *TargetById; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // edi
  __int64 result; // rax
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v3 = a2;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 8680;
    return 3223191554LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8686;
  }
  v6 = *((_QWORD *)a1 + 396);
  if ( !v6 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 8691;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      (__int64)a1,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3223191554LL;
  }
  v7 = *(_QWORD *)(v6 + 104);
  if ( v7 )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v14, *(_QWORD *)(v6 + 104));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v7 + 120) + 72LL));
    v8 = *(_QWORD *)(v7 + 120);
    TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v8, v3);
    if ( !TargetById )
    {
      WdLogSingleEntry1(2LL, v3);
      WdLogGlobalForLineNumber = 8725;
      if ( v8 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v8 + 64));
      }
      v12 = -1071774971;
      goto LABEL_11;
    }
    v10 = *((_QWORD *)TargetById + 68);
    v11 = **a3;
    if ( v10 != v11 )
    {
      if ( v10 != *a3[1] )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 715;
        v12 = -1073741790;
LABEL_9:
        if ( v8 )
        {
          ReferenceCounted::Release((ReferenceCounted *)(v8 + 64));
        }
LABEL_11:
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v14 + 40));
        return v12;
      }
      *((_QWORD *)TargetById + 68) = v11;
    }
    v12 = 0;
    goto LABEL_9;
  }
  WdLogSingleEntry1(2LL, (__int64)a1);
  result = 3223192373LL;
  WdLogGlobalForLineNumber = 8705;
  return result;
}

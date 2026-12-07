/*
 * XREFs of ?DmmIsSourcePresentedOnClientVidPnUsedByFirmware@@YAJQEAXIPEAE@Z
 * Callers:
 *     DxgkIsBootPrimarySource
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmIsSourcePresentedOnClientVidPnUsedByFirmware(
        DXGADAPTER *a1,
        unsigned int a2,
        unsigned __int8 *a3)
{
  __int64 v3; // r14
  __int64 v6; // rdi
  VIDPN_MGR *v7; // rdi
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  DMMVIDPNTOPOLOGY *v9; // r15
  __int64 v10; // rbx
  __int64 i; // rbp
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdi
  _QWORD *v16; // rax
  __int64 result; // rax
  __int64 v18; // rdi
  struct DMMVIDEOPRESENTTARGET *TargetById; // rax
  __int64 v20[7]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v21; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+20h] BYREF

  v3 = a2;
  if ( !a3 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 11666;
    return result;
  }
  *a3 = 0;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 11683;
    return 3223191554LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 11689;
  }
  v6 = *((_QWORD *)a1 + 396);
  if ( !v6 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 11694;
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
  v7 = *(VIDPN_MGR **)(v6 + 104);
  if ( v7 )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(v20, (__int64)v7);
    v22 = 0LL;
    ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v7);
    auto_rc<DMMVIDPN const>::reset(&v22, (__int64)ClientCommittedVidPnRef);
    if ( v22 )
    {
      v9 = (DMMVIDPNTOPOLOGY *)(v22 + 96);
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v7 + 15) + 72LL));
      v10 = *((_QWORD *)v7 + 15);
      for ( i = 0LL; ; ++i )
      {
        v21 = -1;
        v12 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v9, v3, i, &v21);
        v15 = v12;
        if ( v12 < 0 )
        {
          v16 = (_QWORD *)WdLogNewEntry5_WdTrace(v14, v13);
          v16[3] = i;
          v16[4] = v3;
          v16[5] = v9;
          v16[6] = v15;
          WdLogGlobalForLineNumber = 11757;
          if ( v10 )
          {
            ReferenceCounted::Release((ReferenceCounted *)(v10 + 64));
          }
          goto LABEL_12;
        }
        v18 = v21;
        if ( v21 == -1 )
        {
          break;
        }
        TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v10, v21);
        if ( TargetById )
        {
          if ( *((_BYTE *)TargetById + 417) )
          {
            *a3 = 1;
            break;
          }
        }
        else
        {
          WdLogSingleEntry2(2LL, v18, v10);
          WdLogGlobalForLineNumber = 11783;
        }
      }
      if ( v10 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v10 + 64));
      }
      auto_rc<DMMVIDPN const>::reset(&v22, 0LL);
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v20[0] + 40));
      return 0LL;
    }
    else
    {
      WdLogSingleEntry1(3LL, (__int64)a1);
      WdLogGlobalForLineNumber = 11727;
      LODWORD(v15) = -1071774884;
LABEL_12:
      auto_rc<DMMVIDPN const>::reset(&v22, 0LL);
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v20[0] + 40));
      return (unsigned int)v15;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 11708;
  }
  return result;
}

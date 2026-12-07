/*
 * XREFs of ?DmmGetPathContentFromClientVidPnSource@@YAJQEAXIPEAW4_D3DKMDT_VIDPN_PRESENT_PATH_CONTENT@@@Z
 * Callers:
 *     DxgkHandleVideoParameters
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmGetPathContentFromClientVidPnSource(
        DXGADAPTER *a1,
        unsigned int a2,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_CONTENT *a3)
{
  __int64 v3; // r14
  __int64 v4; // r13
  __int64 result; // rax
  __int64 v8; // rdi
  VIDPN_MGR *v9; // rdi
  enum _D3DKMDT_VIDPN_PRESENT_PATH_CONTENT v10; // r12d
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  __int64 v12; // rdi
  __int64 v13; // rbx
  DMMVIDPNTOPOLOGY *v14; // r15
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdi
  struct DMMVIDPNPRESENTPATH *Path; // r15
  struct DMMVIDEOPRESENTTARGET *TargetById; // rax
  DXGFASTMUTEX *v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // [rsp+50h] [rbp-10h] BYREF
  DMMVIDPNTOPOLOGY *v24; // [rsp+58h] [rbp-8h]
  unsigned int v25; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+58h] BYREF

  v3 = 0LL;
  v4 = a2;
  if ( !a3 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 10902;
    return result;
  }
  *a3 = D3DKMDT_VPPC_UNINITIALIZED;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 10919;
    return 3223191554LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10925;
  }
  v8 = *((_QWORD *)a1 + 396);
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 10930;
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
  v9 = *(VIDPN_MGR **)(v8 + 104);
  if ( v9 )
  {
    v10 = D3DKMDT_VPPC_UNINITIALIZED;
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v23, (__int64)v9);
    v26 = 0LL;
    ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v9);
    auto_rc<DMMVIDPN const>::reset(&v26, (__int64)ClientCommittedVidPnRef);
    if ( v26 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v9 + 15) + 72LL));
      v13 = *((_QWORD *)v9 + 15);
      v14 = (DMMVIDPNTOPOLOGY *)(v26 + 96);
      v24 = (DMMVIDPNTOPOLOGY *)(v26 + 96);
      while ( 1 )
      {
        v25 = -1;
        v15 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v14, v4, v3, &v25);
        v12 = v15;
        if ( v15 < 0 )
        {
          break;
        }
        v18 = v25;
        if ( v25 == -1 )
        {
          goto LABEL_20;
        }
        Path = DMMVIDPNTOPOLOGY::FindPath(v14, v4, v25);
        if ( !Path )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 11015;
        }
        TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v13, v18);
        if ( TargetById )
        {
          if ( *((_BYTE *)TargetById + 108) )
          {
            v10 = *((_DWORD *)Path + 41);
LABEL_20:
            if ( v13 )
            {
              ReferenceCounted::Release((ReferenceCounted *)(v13 + 64));
            }
            auto_rc<DMMVIDPN const>::reset(&v26, 0LL);
            v21 = (DXGFASTMUTEX *)(v23 + 40);
            *a3 = v10;
            DXGFASTMUTEX::Release(v21);
            return 0LL;
          }
        }
        else
        {
          WdLogSingleEntry2(2LL, v18, v13);
          WdLogGlobalForLineNumber = 11032;
        }
        v14 = v24;
        ++v3;
      }
      v22 = (_QWORD *)WdLogNewEntry5_WdTrace(v17, v16);
      v22[3] = v3;
      v22[4] = v4;
      v22[5] = v14;
      v22[6] = v12;
      WdLogGlobalForLineNumber = 10995;
      if ( v13 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v13 + 64));
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)a1);
      WdLogGlobalForLineNumber = 10965;
      LODWORD(v12) = -1071774884;
    }
    auto_rc<DMMVIDPN const>::reset(&v26, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v23 + 40));
    return (unsigned int)v12;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 10944;
  }
  return result;
}

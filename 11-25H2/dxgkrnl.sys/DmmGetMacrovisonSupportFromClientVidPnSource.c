/*
 * XREFs of ?DmmGetMacrovisonSupportFromClientVidPnSource@@YAJQEAXIPEAU_D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT@@@Z
 * Callers:
 *     DxgkHandleVideoParameters
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmGetMacrovisonSupportFromClientVidPnSource(
        _QWORD *a1,
        unsigned int a2,
        struct _D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT *a3)
{
  __int64 v3; // r15
  __int64 v4; // r12
  __int64 result; // rax
  __int64 v8; // rsi
  VIDPN_MGR *v9; // rsi
  struct _D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT v10; // edi
  char v11; // r13
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  __int64 v13; // rsi
  __int64 v14; // rbx
  DMMVIDPNTOPOLOGY *v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rsi
  struct DMMVIDEOPRESENTTARGET *TargetById; // rax
  _QWORD *v21; // rax
  DMMVIDPNTOPOLOGY *v22; // [rsp+50h] [rbp-20h]
  __int64 v23; // [rsp+58h] [rbp-18h] BYREF
  struct DMMVIDPNPRESENTPATH *Path; // [rsp+60h] [rbp-10h]
  unsigned int v25; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+58h] BYREF

  v3 = 0LL;
  v4 = a2;
  if ( !a3 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 12002;
    return result;
  }
  *a3 = (struct _D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)1;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 12023;
    return 3223191554LL;
  }
  v8 = a1[396];
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 12031;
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
    v10 = (struct _D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)7;
    v11 = 0;
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v23, (__int64)v9);
    v26 = 0LL;
    ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v9);
    auto_rc<DMMVIDPN const>::reset(&v26, (__int64)ClientCommittedVidPnRef);
    if ( v26 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v9 + 15) + 72LL));
      v14 = *((_QWORD *)v9 + 15);
      v15 = (DMMVIDPNTOPOLOGY *)(v26 + 96);
      v22 = (DMMVIDPNTOPOLOGY *)(v26 + 96);
      while ( 1 )
      {
        v25 = -1;
        v16 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v15, v4, v3, &v25);
        v13 = v16;
        if ( v16 < 0 )
        {
          break;
        }
        v19 = v25;
        if ( v25 == -1 )
        {
          if ( v14 )
          {
            ReferenceCounted::Release((ReferenceCounted *)(v14 + 64));
          }
          auto_rc<DMMVIDPN const>::reset(&v26, 0LL);
          if ( v11 )
          {
            *a3 = v10;
          }
          DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v23 + 40));
          return 0LL;
        }
        Path = DMMVIDPNTOPOLOGY::FindPath(v22, v4, v25);
        if ( !Path )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 12123;
        }
        TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v14, v19);
        if ( TargetById )
        {
          if ( *((_BYTE *)TargetById + 108) )
          {
            v11 = 1;
            v10 = (struct _D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)((*((_DWORD *)Path + 42) | 0xFFFFFFF8) & *(_DWORD *)&v10);
          }
        }
        else
        {
          WdLogSingleEntry2(2LL, v19, v14);
          WdLogGlobalForLineNumber = 12150;
        }
        v15 = v22;
        ++v3;
      }
      v21 = (_QWORD *)WdLogNewEntry5_WdTrace(v18, v17);
      v21[3] = v3;
      v21[4] = v4;
      v21[5] = v22;
      v21[6] = v13;
      WdLogGlobalForLineNumber = 12103;
      if ( v14 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v14 + 64));
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)a1);
      WdLogGlobalForLineNumber = 12073;
      LODWORD(v13) = -1071774884;
    }
    auto_rc<DMMVIDPN const>::reset(&v26, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v23 + 40));
    return (unsigned int)v13;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 12045;
  }
  return result;
}

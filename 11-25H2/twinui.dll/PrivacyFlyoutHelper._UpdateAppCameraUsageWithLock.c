/*
 * XREFs of ?_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z
 * Callers:
 *     ?_OnCameraStateChangeWithLock@PrivacyFlyoutHelper@@AEAAXPEBXK@Z
 * Callees:
 *     ??$Destroy@V_ApplicationCameraState@PrivacyFlyoutHelper@@@CTContainer_PolicyNewMem@@SAXPEAV_ApplicationCameraState@PrivacyFlyoutHelper@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?IsApp@_ApplicationCameraState@PrivacyFlyoutHelper@@QEBA_NPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z
 *     memmove_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PrivacyFlyoutHelper::_UpdateAppCameraUsageWithLock(
        PrivacyFlyoutHelper *this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        const unsigned __int16 *a3,
        bool *a4)
{
  unsigned __int64 i; // rbx
  PrivacyFlyoutHelper::_ApplicationCameraState *v9; // r14
  int updated; // eax
  int v11; // edi
  unsigned __int64 v13; // r8
  PrivacyFlyoutHelper::_ApplicationCameraState **v14; // rcx
  PrivacyFlyoutHelper::_ApplicationCameraState *v15; // rdi
  PrivacyFlyoutHelper::_ApplicationCameraState *v16; // rcx
  LPVOID *v17; // rax
  LPVOID *v18; // rbx
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rdx
  void *v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  LPVOID **v25; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a4 = 0;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= *((_QWORD *)this + 15) )
    {
      *a4 = 1;
      if ( a2->StreamState != 1 )
      {
        return 0LL;
      }
      v17 = (LPVOID *)operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
      v18 = v17;
      if ( v17 )
      {
        *v17 = 0LL;
        v17[1] = 0LL;
        v17[2] = 0LL;
        v17[3] = 0LL;
        v17[4] = 0LL;
        v17[5] = 0LL;
        v17[6] = 0LL;
        *((_DWORD *)v17 + 14) = 0;
      }
      else
      {
        v18 = 0LL;
      }
      CTContainer_PolicyNewMem::Destroy<PrivacyFlyoutHelper::_ApplicationCameraState>(0LL);
      if ( !v18 )
      {
        v11 = -2147024882;
        v19 = 592LL;
LABEL_30:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
          (const char *)(unsigned int)v11);
        CTContainer_PolicyNewMem::Destroy<PrivacyFlyoutHelper::_ApplicationCameraState>((PrivacyFlyoutHelper::_ApplicationCameraState *)v18);
        return (unsigned int)v11;
      }
      v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              v18 + 4,
              (__int64)a3,
              0xFFFFFFFFFFFFFFFFuLL);
      v11 = v20;
      if ( v20 < 0 )
      {
        v21 = 44LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v21,
          (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
          (const char *)(unsigned int)v20);
        v19 = 594LL;
        goto LABEL_30;
      }
      v20 = PrivacyFlyoutHelper::_ApplicationCameraState::_AddWnfCameraStreamState(
              (PrivacyFlyoutHelper::_ApplicationCameraState *)v18,
              a2);
      v11 = v20;
      if ( v20 < 0 )
      {
        v21 = 45LL;
        goto LABEL_23;
      }
      v11 = 0;
      v23 = *((_QWORD *)this + 15);
      if ( v23 != *((_QWORD *)this + 17)
        || (v11 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                    (__int64)this + 112,
                    v23 + 1,
                    v22),
            v11 >= 0) )
      {
        v24 = *((_QWORD *)this + 15);
        *((_QWORD *)this + 15) = v24 + 1;
        v25 = (LPVOID **)(*((_QWORD *)this + 14) + 8 * v24);
        if ( !v25 )
        {
          goto LABEL_31;
        }
        *v25 = v18;
      }
      if ( v11 < 0 )
      {
        v19 = 595LL;
        goto LABEL_30;
      }
LABEL_31:
      v16 = 0LL;
      goto LABEL_32;
    }
    v9 = *(PrivacyFlyoutHelper::_ApplicationCameraState **)(*((_QWORD *)this + 14) + 8 * i);
    if ( PrivacyFlyoutHelper::_ApplicationCameraState::IsApp(v9, a3) )
    {
      break;
    }
  }
  updated = PrivacyFlyoutHelper::_ApplicationCameraState::UpdateCameraStreamstateInfo(v9, a2, a4);
  v11 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      569LL,
      (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)v11;
  }
  if ( !*((_DWORD *)v9 + 14) )
  {
    v13 = *((_QWORD *)this + 15);
    if ( i < v13 )
    {
      v14 = (PrivacyFlyoutHelper::_ApplicationCameraState **)(*((_QWORD *)this + 14) + 8 * i);
      v15 = *v14;
      if ( i != v13 - 1 )
      {
        memmove_0(v14, v14 + 1, 8 * (v13 - i) - 8);
      }
      --*((_QWORD *)this + 15);
      v16 = v15;
LABEL_32:
      CTContainer_PolicyNewMem::Destroy<PrivacyFlyoutHelper::_ApplicationCameraState>(v16);
    }
  }
  return 0LL;
}

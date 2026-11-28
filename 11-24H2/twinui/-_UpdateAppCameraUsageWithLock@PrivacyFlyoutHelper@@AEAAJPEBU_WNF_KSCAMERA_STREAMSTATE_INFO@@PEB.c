/*
 * XREFs of ?_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x18035F110
 * Callers:
 *     ?_OnCameraStateChangeWithLock@PrivacyFlyoutHelper@@AEAAXPEBXK@Z @ 0x1800BC098 (-_OnCameraStateChangeWithLock@PrivacyFlyoutHelper@@AEAAXPEBXK@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18000DA8C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$Destroy@V_ApplicationCameraState@PrivacyFlyoutHelper@@@CTContainer_PolicyNewMem@@SAXPEAV_ApplicationCameraState@PrivacyFlyoutHelper@@@Z @ 0x18035E198 (--$Destroy@V_ApplicationCameraState@PrivacyFlyoutHelper@@@CTContainer_PolicyNewMem@@SAXPEAV_Appl.c)
 *     ?IsApp@_ApplicationCameraState@PrivacyFlyoutHelper@@QEBA_NPEBG@Z @ 0x18035EB24 (-IsApp@_ApplicationCameraState@PrivacyFlyoutHelper@@QEBA_NPEBG@Z.c)
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x18035ED40 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAJPEBU_WNF_KSCAMERA.c)
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x18035EE28 (-_AddWnfCameraStreamState@_ApplicationCameraState@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_ST.c)
 *     memmove_0 @ 0x1803B62E4 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PrivacyFlyoutHelper::_UpdateAppCameraUsageWithLock(
        PrivacyFlyoutHelper *this,
        const struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        const WCHAR *a3,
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
  PrivacyFlyoutHelper::_ApplicationCameraState *v17; // rax
  PrivacyFlyoutHelper::_ApplicationCameraState *v18; // rbx
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rdx
  void *v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  PrivacyFlyoutHelper::_ApplicationCameraState **v25; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a4 = 0;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= *((_QWORD *)this + 15) )
    {
      *a4 = 1;
      if ( a2->StreamState != 1 )
        return 0LL;
      v17 = (PrivacyFlyoutHelper::_ApplicationCameraState *)operator new(
                                                              0x40uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
      v18 = v17;
      if ( v17 )
      {
        *(_QWORD *)v17 = 0LL;
        *((_QWORD *)v17 + 1) = 0LL;
        *((_QWORD *)v17 + 2) = 0LL;
        *((_QWORD *)v17 + 3) = 0LL;
        *((_QWORD *)v17 + 4) = 0LL;
        *((_QWORD *)v17 + 5) = 0LL;
        *((_QWORD *)v17 + 6) = 0LL;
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
          (void *)v19,
          (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
          (const char *)(unsigned int)v11);
        CTContainer_PolicyNewMem::Destroy<PrivacyFlyoutHelper::_ApplicationCameraState>(v18);
        return (unsigned int)v11;
      }
      v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v18 + 32,
              (__int64)a3,
              0xFFFFFFFFFFFFFFFFuLL);
      v11 = v20;
      if ( v20 < 0 )
      {
        v21 = 44LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
          (const char *)(unsigned int)v20);
        v19 = 594LL;
        goto LABEL_30;
      }
      v20 = PrivacyFlyoutHelper::_ApplicationCameraState::_AddWnfCameraStreamState(v18, a2);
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
        v25 = (PrivacyFlyoutHelper::_ApplicationCameraState **)(*((_QWORD *)this + 14) + 8 * v24);
        if ( !v25 )
          goto LABEL_31;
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
      break;
  }
  updated = PrivacyFlyoutHelper::_ApplicationCameraState::UpdateCameraStreamstateInfo(v9, a2, a4);
  v11 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x239,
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
        memmove_0(v14, v14 + 1, 8 * (v13 - i) - 8);
      --*((_QWORD *)this + 15);
      v16 = v15;
LABEL_32:
      CTContainer_PolicyNewMem::Destroy<PrivacyFlyoutHelper::_ApplicationCameraState>(v16);
    }
  }
  return 0LL;
}

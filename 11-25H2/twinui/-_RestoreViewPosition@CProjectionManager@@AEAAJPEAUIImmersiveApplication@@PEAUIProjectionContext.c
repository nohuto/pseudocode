/*
 * XREFs of ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z @ 0x1802C9BF8
 * Callers:
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x18003A840 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1802C8460 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800250CC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025150 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180148E0C (-InternalRelease@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z @ 0x1802C48B4 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@_ea_1802C48B4.c)
 *     ?_ExitFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1802C951C (-_ExitFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProjectionManager::_RestoreViewPosition(
        CProjectionManager *this,
        struct IImmersiveApplication *a2,
        struct IProjectionContext *a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v7)(struct IProjectionContext *, __int64 *); // rbx
  int v8; // eax
  CProjectionManager *v9; // rcx
  HRESULT v10; // ebx
  __int64 v11; // rdx
  void **v12; // rax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  void *ppvOut; // [rsp+30h] [rbp-40h] BYREF
  __int64 v20; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+40h] [rbp-30h] BYREF
  void *v22; // [rsp+48h] [rbp-28h] BYREF
  __int128 v23; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v3 = *(_QWORD *)a3;
  v21 = 0LL;
  v7 = *(__int64 (__fastcall **)(struct IProjectionContext *, __int64 *))(v3 + 112);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  v8 = v7(a3, &v21);
  v10 = v8;
  if ( v8 >= 0 )
  {
    if ( v21 )
    {
      v8 = CProjectionManager::_ExitFullScreen(v9, a2);
      v10 = v8;
      if ( v8 < 0 )
      {
        v11 = 1337LL;
        goto LABEL_6;
      }
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      v12 = CWRLObjectWithGITSite::SiteUnk((CProjectionManager *)((char *)this + 32), &v22);
      v10 = IUnknown_QueryService(
              (IUnknown *)*v12,
              &IID_IImmersiveApplicationManager,
              &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
              &ppvOut);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v22);
      if ( v10 < 0 )
      {
        v13 = (unsigned int)v10;
        v14 = 1340LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)v13);
LABEL_10:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        goto LABEL_22;
      }
      v23 = 0LL;
      v15 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v21 + 24LL))(v21, &v23);
      v10 = v15;
      if ( v15 < 0 )
      {
        v13 = (unsigned int)v15;
        v14 = 1343LL;
        goto LABEL_9;
      }
      v20 = 0LL;
      v16 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,CCommonApplicationViewPosition,tagRECT &>(
              &v20,
              &v23);
      v10 = v16;
      if ( v16 < 0 )
      {
        v17 = 1345LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&v20);
        goto LABEL_10;
      }
      v16 = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, __int64, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              a2,
              v20,
              0LL);
      v10 = v16;
      if ( v16 < 0 )
      {
        v17 = 1346LL;
        goto LABEL_15;
      }
      v16 = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, __int64, __int64))(*(_QWORD *)ppvOut
                                                                                                + 24LL))(
              ppvOut,
              a2,
              v21,
              1LL);
      v10 = v16;
      if ( v16 < 0 )
      {
        v17 = 1351LL;
        goto LABEL_15;
      }
      (*(void (__fastcall **)(_QWORD, struct IImmersiveApplication *))(**((_QWORD **)this + 35) + 24LL))(
        *((_QWORD *)this + 35),
        a2);
      Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&v20);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    }
    v10 = 0;
    goto LABEL_22;
  }
  v11 = 1334LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const char *)(unsigned int)v8);
LABEL_22:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  return (unsigned int)v10;
}

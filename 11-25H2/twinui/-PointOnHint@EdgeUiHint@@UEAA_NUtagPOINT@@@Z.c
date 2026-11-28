/*
 * XREFs of ?PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z @ 0x1801D9610
 * Callers:
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x1801D9D78 (-WndProc@EdgeUiHint@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013614 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18006F5CC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall EdgeUiHint::PointOnHint(EdgeUiHint *this, POINT a2, __int64 a3, __int64 a4)
{
  bool v6; // di
  __int64 v7; // rcx
  HWND v8; // rcx
  __int64 *v9; // rax
  HRESULT Service; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  float v13; // xmm0_4
  int nNumerator; // [rsp+20h] [rbp-60h] BYREF
  __int64 v16; // [rsp+28h] [rbp-58h] BYREF
  _DWORD v17[4]; // [rsp+30h] [rbp-50h] BYREF
  RECT rc; // [rsp+40h] [rbp-40h] BYREF
  __int128 v19; // [rsp+50h] [rbp-30h] BYREF
  RECT v20; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v6 = 0;
  LOBYTE(a3) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v7 = *((_QWORD *)this + 7);
  if ( v7 )
    return (*(__int64 (__fastcall **)(__int64, POINT))(*(_QWORD *)v7 + 56LL))(v7, a2);
  v8 = (HWND)*((_QWORD *)this + 3);
  if ( !v8 )
    return v6;
  if ( *((_DWORD *)this + 13) == 1 )
  {
    v16 = 0LL;
    v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v16);
    Service = IUnknown_QueryService(
                *((IUnknown **)this - 1),
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                (void **)v9);
    v11 = retaddr;
    if ( Service >= 0 )
    {
      v19 = 0LL;
      v20 = 0LL;
      Service = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v16 + 88LL))(v16, &v19);
      v11 = retaddr;
      if ( Service >= 0 )
      {
        Service = (*(__int64 (__fastcall **)(__int64, RECT *))(*(_QWORD *)v16 + 72LL))(v16, &v20);
        v11 = retaddr;
        if ( Service >= 0 )
        {
          rc = v20;
          nNumerator = 0;
          v17[0] = 0;
          if ( (*(int (__fastcall **)(__int64, int *, _DWORD *))(*(_QWORD *)v16 + 112LL))(v16, &nNumerator, v17) < 0 )
            rc.bottom = DWORD1(v19) - (int)(float)((float)(32 * *((_DWORD *)this + 12)) / -100.0);
          else
            rc.bottom = DWORD1(v19) + MulDiv(32, nNumerator, 96);
          v6 = PtInRect(&rc, a2);
          goto LABEL_15;
        }
      }
      v12 = 306LL;
    }
    else
    {
      v12 = 302LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v11,
      (void *)v12,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
      (const char *)(unsigned int)Service);
LABEL_15:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    return v6;
  }
  rc = 0LL;
  if ( GetWindowRect(v8, &rc)
    && (v13 = (float)(30 * *((_DWORD *)this + 12)) / 100.0, InflateRect(&rc, (int)v13, (int)v13)) )
  {
    return PtInRect(&rc, a2);
  }
  else
  {
    return WindowFromPoint(a2) == *((HWND *)this + 3);
  }
}

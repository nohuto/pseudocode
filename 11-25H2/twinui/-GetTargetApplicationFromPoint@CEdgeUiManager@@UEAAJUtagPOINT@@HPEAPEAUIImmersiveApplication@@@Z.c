/*
 * XREFs of ?GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z @ 0x1800642A0
 * Callers:
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x1800BF9E0 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013614 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x180037B30 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CEdgeUiManager::GetTargetApplicationFromPoint(
        IUnknown **this,
        POINT a2,
        __int64 a3,
        struct IImmersiveApplication **a4)
{
  __int64 *v6; // rax
  HRESULT Service; // eax
  unsigned __int32 v8; // ebx
  __int64 v9; // rdx
  LONG x; // eax
  LONG y; // eax
  HRESULT v12; // eax
  void *v13; // rcx
  __int64 v14; // rcx
  HRESULT v15; // eax
  void *v16; // rbx
  __int64 (__fastcall *v17)(void *, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // rdx
  unsigned int i; // esi
  __int64 v21; // rbx
  int (__fastcall *v22)(__int64, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v24)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v25; // rcx
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v27; // rbx
  void (__fastcall *v28)(__int64, POINT *); // rdi
  int v29; // eax
  __int64 v31; // rcx
  void *v32; // rcx
  void *v33; // rcx
  __int64 v34; // rcx
  POINT pt; // [rsp+30h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-31h] BYREF
  __int64 (__fastcall ***v37)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-29h] BYREF
  __int64 v38; // [rsp+48h] [rbp-21h] BYREF
  void *v39; // [rsp+50h] [rbp-19h] BYREF
  __int64 v40; // [rsp+58h] [rbp-11h] BYREF
  __int64 v41; // [rsp+60h] [rbp-9h] BYREF
  unsigned int v42; // [rsp+68h] [rbp-1h] BYREF
  int v43; // [rsp+6Ch] [rbp+3h] BYREF
  __int64 v44; // [rsp+70h] [rbp+7h] BYREF
  __int128 v45; // [rsp+78h] [rbp+Fh] BYREF
  RECT rc; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  pt = a2;
  *a4 = 0LL;
  v41 = 0LL;
  v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v41);
  Service = IUnknown_QueryService(
              *(this - 16),
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              (void **)v6);
  v8 = Service;
  if ( Service < 0 )
  {
    v9 = 1270LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)Service);
LABEL_49:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v41);
    return v8;
  }
  v45 = 0LL;
  Service = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v41 + 88LL))(v41, &v45);
  v8 = Service;
  if ( Service < 0 )
  {
    v9 = 1272LL;
    goto LABEL_5;
  }
  x = v45;
  if ( pt.x > (int)v45 )
    x = pt.x;
  if ( x >= SDWORD2(v45) )
  {
    pt.x = DWORD2(v45);
  }
  else if ( pt.x <= (int)v45 )
  {
    pt.x = v45;
  }
  y = DWORD1(v45);
  if ( pt.y > SDWORD1(v45) )
    y = pt.y;
  if ( y >= SHIDWORD(v45) )
  {
    pt.y = HIDWORD(v45);
  }
  else if ( pt.y <= SDWORD1(v45) )
  {
    pt.y = DWORD1(v45);
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v12 = IUnknown_QueryService(
          *(this - 16),
          &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
          &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
          &ppvOut);
  v8 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4FD,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v12);
    v13 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v14 = v41;
    if ( v41 )
    {
      v41 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    return v8;
  }
  v39 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
  v15 = IUnknown_QueryService(
          *(this - 16),
          &IID_IImmersiveApplicationManager,
          &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
          &v39);
  v8 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x500,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v15);
LABEL_48:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_49;
  }
  v38 = 0LL;
  v16 = ppvOut;
  v17 = *(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 32LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
  v18 = v17(v16, &v38);
  v8 = v18;
  if ( v18 < 0 )
  {
    v19 = 1283LL;
    goto LABEL_27;
  }
  v42 = 0;
  v18 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v38 + 24LL))(v38, &v42);
  v8 = v18;
  if ( v18 < 0 )
  {
    v19 = 1286LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v18);
LABEL_47:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
    goto LABEL_48;
  }
  for ( i = 0; i < v42; ++i )
  {
    v37 = 0LL;
    v21 = v38;
    v22 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v38 + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
    if ( v22(v21, i, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v37) >= 0 )
    {
      v43 = 0;
      if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*v37)[11])(v37, &v43) >= 0 )
      {
        if ( v43 )
        {
          v40 = 0LL;
          v23 = v37;
          v24 = (*v37)[13];
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v40);
          if ( (int)v24(v23, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, &v40) >= 0 )
          {
            rc = 0LL;
            if ( (*(int (__fastcall **)(__int64, RECT *))(*(_QWORD *)v40 + 24LL))(v40, &rc) >= 0 )
            {
              if ( PtInRect(&rc, pt) )
              {
                v44 = 0LL;
                if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v37, &v44) >= 0 )
                {
                  pt = 0LL;
                  v27 = v44;
                  v28 = *(void (__fastcall **)(__int64, POINT *))(*(_QWORD *)v44 + 24LL);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pt);
                  v28(v27, &pt);
                  v29 = (***(__int64 (__fastcall ****)(POINT, GUID *, struct IImmersiveApplication **))&pt)(
                          pt,
                          &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                          a4);
                  v8 = v29;
                  if ( v29 < 0 )
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x51C,
                      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
                      (const char *)(unsigned int)v29);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pt);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v44);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v40);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
                  goto LABEL_47;
                }
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v44);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v40);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
                break;
              }
            }
          }
          v25 = v40;
          if ( v40 )
          {
            v40 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
          }
        }
      }
    }
    v26 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v26)[2])(v26);
    }
  }
  v31 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  v32 = v39;
  if ( v39 )
  {
    v39 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v32 + 16LL))(v32);
  }
  v33 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v33 + 16LL))(v33);
  }
  v34 = v41;
  if ( v41 )
  {
    v41 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  return 2147943568LL;
}

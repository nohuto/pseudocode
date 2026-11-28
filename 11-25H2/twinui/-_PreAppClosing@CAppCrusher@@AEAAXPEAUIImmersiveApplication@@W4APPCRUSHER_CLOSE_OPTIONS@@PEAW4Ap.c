/*
 * XREFs of ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x180036358
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180147B10 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180009B80 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180017170 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBar@@@details@wil@@QEAAX_NW4Reporti.c)
 *     ?_AppWantsSuspendOnClose@CAppCrusher@@AEAA_NPEBG@Z @ 0x18002EBA4 (-_AppWantsSuspendOnClose@CAppCrusher@@AEAA_NPEBG@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800FDB20 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void CAppCrusher::_PreAppClosing(IUnknown **a1, struct IUnknown *a2, unsigned int a3, ...)
{
  _BYTE *v3; // rsi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  struct IUnknown *v6; // rcx
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  void *v10; // rbx
  int (__fastcall *v11)(void *, GUID *, __int64 *); // rdi
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, __int64, _BYTE **); // rdi
  __int64 v14; // rbx
  int (__fastcall *v15)(__int64, _QWORD, GUID *, struct IUnknown **); // rdi
  _DWORD *v16; // rax
  struct IUnknown *v17; // rcx
  void *v18; // rbx
  int (__fastcall *v19)(void *, LPVOID, _BYTE **); // rdi
  __int64 v20; // rbx
  int (__fastcall *v21)(__int64, _QWORD, GUID *, struct IUnknown **); // rdi
  _DWORD *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  bool v25; // dl
  struct wil::details::IFunctorHost *v26; // r8
  void *v27; // rcx
  __int64 v28; // rcx
  void *v29; // rcx
  struct IUnknown *v30; // [rsp+38h] [rbp-91h] BYREF
  __int64 v31; // [rsp+40h] [rbp-89h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-81h] BYREF
  __int64 v33[2]; // [rsp+50h] [rbp-79h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-69h] BYREF
  __int64 v35; // [rsp+68h] [rbp-61h]
  __int64 v36; // [rsp+70h] [rbp-59h]
  __int64 v37; // [rsp+78h] [rbp-51h] BYREF
  void **v38; // [rsp+80h] [rbp-49h] BYREF
  __int64 v39; // [rsp+88h] [rbp-41h] BYREF
  int v40; // [rsp+94h] [rbp-35h]
  _QWORD *v41; // [rsp+98h] [rbp-31h]
  int v42; // [rsp+A0h] [rbp-29h]
  _QWORD v43[4]; // [rsp+A8h] [rbp-21h] BYREF
  _QWORD v44[3]; // [rsp+C8h] [rbp-1h] BYREF
  __int16 v45; // [rsp+E0h] [rbp+17h]
  _UNKNOWN *retaddr; // [rsp+120h] [rbp+57h]
  void *v47; // [rsp+128h] [rbp+5Fh] BYREF
  struct IUnknown *v48; // [rsp+130h] [rbp+67h] BYREF
  unsigned int v49; // [rsp+138h] [rbp+6Fh] BYREF
  _DWORD *v50; // [rsp+140h] [rbp+77h] BYREF
  va_list va; // [rsp+140h] [rbp+77h]
  _BYTE *v52; // [rsp+148h] [rbp+7Fh] BYREF
  va_list va1; // [rsp+148h] [rbp+7Fh]
  va_list va2; // [rsp+150h] [rbp+87h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v50 = va_arg(va1, _DWORD *);
  va_copy(va2, va1);
  v52 = va_arg(va2, _BYTE *);
  v49 = a3;
  v48 = a2;
  v3 = v52;
  *v50 = 1;
  ppvOut = 0LL;
  *v3 = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(a1[4], &IID_IProjectionManager, &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8, &ppvOut) >= 0 )
  {
    v49 = 0;
    (*(void (__fastcall **)(void *, struct IUnknown *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v48, &v49);
  }
  pv = 0LL;
  v37 = -1LL;
  v31 = 0LL;
  QueryInterface = v48->QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
  if ( ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
         v48,
         &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3,
         &v31) >= 0 )
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v31 + 24LL))(v31, &v37);
  v6 = v48;
  AddRef = v48->__vftable[1].AddRef;
  if ( pv )
  {
    CoTaskMemFree(pv);
    v6 = v48;
  }
  v35 = -1LL;
  v36 = -1LL;
  if ( ((int (__fastcall *)(struct IUnknown *, LPVOID *))AddRef)(v6, &pv) >= 0 )
  {
    v47 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v47);
    if ( IUnknown_QueryService(
           a1[4],
           (const GUID *const)&SID_ImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           &v47) >= 0 )
    {
      v10 = v47;
      v52 = 0LL;
      v33[0] = 0LL;
      v11 = **(int (__fastcall ***)(void *, GUID *, __int64 *))v47;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v33);
      if ( v11(v10, &GUID_6ab2f0e6_cf78_4445_80dd_201879cf4c70, v33) < 0
        || (v12 = v33[0],
            v13 = *(int (__fastcall **)(__int64, __int64, _BYTE **))(*(_QWORD *)v33[0] + 24LL),
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)va1),
            v13(v12, v37, (_BYTE **)va1) < 0) )
      {
        v18 = v47;
        v19 = *(int (__fastcall **)(void *, LPVOID, _BYTE **))(*(_QWORD *)v47 + 40LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)va1);
        if ( v19(v18, pv, (_BYTE **)va1) >= 0 )
        {
          v49 = 0;
          v30 = 0LL;
          if ( (*(int (__fastcall **)(_BYTE *, unsigned int *))(*(_QWORD *)v52 + 24LL))(v52, &v49) >= 0 )
          {
            if ( v49 > 1
              || v49 == 1
              && (v20 = (__int64)v52,
                  v21 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v52 + 32LL),
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30),
                  v21(v20, 0LL, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v30) >= 0)
              && !(unsigned int)SHIsSameObject(v48, v30) )
            {
              v22 = v50;
              *v3 = 1;
              *v22 = 0;
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
        }
      }
      else
      {
        v49 = 0;
        v30 = 0LL;
        if ( (*(int (__fastcall **)(_BYTE *, unsigned int *))(*(_QWORD *)v52 + 24LL))(v52, &v49) >= 0 )
        {
          if ( v49 > 1
            || v49 == 1
            && (v14 = (__int64)v52,
                v15 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v52 + 32LL),
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30),
                v15(v14, 0LL, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v30) >= 0)
            && !(unsigned int)SHIsSameObject(v48, v30) )
          {
            v16 = v50;
            *v3 = 1;
            *v16 = 0;
          }
        }
        v17 = v30;
        if ( v30 )
        {
          v30 = 0LL;
          ((void (__fastcall *)(struct IUnknown *))v17->Release)(v17);
        }
      }
      v23 = v33[0];
      if ( v33[0] )
      {
        v33[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
      v24 = (__int64)v52;
      if ( v52 )
      {
        v52 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
    }
    v43[0] = a1;
    v43[1] = &pv;
    va_copy((va_list)&v43[2], va);
    v43[3] = &v48;
    v44[0] = retaddr;
    v44[1] = "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp";
    v45 = 913;
    v44[2] = 0LL;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_PeopleBar>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::GetImpl'::`2'::impl,
      1u,
      v8,
      v9);
    v33[0] = (__int64)off_1803D3860;
    v33[1] = (__int64)v43;
    v38 = &wil::details::FeatureFunctorHost::`vftable';
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&v39, v25);
    v42 = 6353283;
    v41 = v44;
    wil::details::RunFunctor((wil::details *)v33, (struct wil::details::IFunctor *)&v38, v26);
    if ( v39 )
      *(_DWORD *)(v39 + 16) = v40;
    if ( CAppCrusher::_AppWantsSuspendOnClose(a1, (const unsigned __int16 *)pv) )
    {
      *v50 = 0;
      ((void (__fastcall *)(struct IUnknown *, __int64))v48->__vftable[10].QueryInterface)(v48, 2LL);
    }
    v27 = v47;
    if ( v47 )
    {
      v47 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
    }
  }
  v28 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v29 = ppvOut;
  v35 = 0LL;
  v36 = 0LL;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v29 + 16LL))(v29);
  }
}

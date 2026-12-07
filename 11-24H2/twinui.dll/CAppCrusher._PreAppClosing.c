/*
 * XREFs of ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?_AppWantsSuspendOnClose@CAppCrusher@@AEAA_NPEBG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void CAppCrusher::_PreAppClosing(IUnknown **a1, struct IUnknown *a2, unsigned int a3, ...)
{
  _BYTE *v3; // rsi
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  struct IUnknown *v6; // rcx
  ULONG (__cdecl *AddRef)(IUnknown *); // rbx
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
  struct wil::details::IFunctorHost *v25; // r8
  void *v26; // rcx
  __int64 v27; // rcx
  void *v28; // rcx
  struct IUnknown *v29; // [rsp+38h] [rbp-91h] BYREF
  __int64 v30; // [rsp+40h] [rbp-89h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-81h] BYREF
  __int64 v32[2]; // [rsp+50h] [rbp-79h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-69h] BYREF
  __int64 v34; // [rsp+68h] [rbp-61h]
  __int64 v35; // [rsp+70h] [rbp-59h]
  __int64 v36; // [rsp+78h] [rbp-51h] BYREF
  void **v37; // [rsp+80h] [rbp-49h] BYREF
  __int64 v38; // [rsp+88h] [rbp-41h] BYREF
  int v39; // [rsp+94h] [rbp-35h]
  _QWORD *v40; // [rsp+98h] [rbp-31h]
  int v41; // [rsp+A0h] [rbp-29h]
  _QWORD v42[4]; // [rsp+A8h] [rbp-21h] BYREF
  _QWORD v43[3]; // [rsp+C8h] [rbp-1h] BYREF
  __int16 v44; // [rsp+E0h] [rbp+17h]
  _UNKNOWN *retaddr; // [rsp+120h] [rbp+57h]
  void *v46; // [rsp+128h] [rbp+5Fh] BYREF
  struct IUnknown *v47; // [rsp+130h] [rbp+67h] BYREF
  unsigned int v48; // [rsp+138h] [rbp+6Fh] BYREF
  _DWORD *v49; // [rsp+140h] [rbp+77h] BYREF
  va_list va; // [rsp+140h] [rbp+77h]
  _BYTE *v51; // [rsp+148h] [rbp+7Fh] BYREF
  va_list va1; // [rsp+148h] [rbp+7Fh]
  va_list va2; // [rsp+150h] [rbp+87h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v49 = va_arg(va1, _DWORD *);
  va_copy(va2, va1);
  v51 = va_arg(va2, _BYTE *);
  v48 = a3;
  v47 = a2;
  v3 = v51;
  *v49 = 1;
  ppvOut = 0LL;
  *v3 = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(a1[4], &IID_IProjectionManager, &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8, &ppvOut) >= 0 )
  {
    v48 = 0;
    (*(void (__fastcall **)(void *, struct IUnknown *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v47, &v48);
  }
  pv = 0LL;
  v36 = -1LL;
  v30 = 0LL;
  QueryInterface = v47->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
  if ( ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
         v47,
         &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3,
         &v30) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v30 + 24LL))(v30, &v36);
  }
  v6 = v47;
  AddRef = v47->lpVtbl[1].AddRef;
  if ( pv )
  {
    CoTaskMemFree(pv);
    v6 = v47;
  }
  v34 = -1LL;
  v35 = -1LL;
  if ( ((int (__fastcall *)(struct IUnknown *, LPVOID *))AddRef)(v6, &pv) >= 0 )
  {
    v46 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v46);
    if ( IUnknown_QueryService(
           a1[4],
           (const GUID *const)&SID_ImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           &v46) >= 0 )
    {
      v10 = v46;
      v51 = 0LL;
      v32[0] = 0LL;
      v11 = **(int (__fastcall ***)(void *, GUID *, __int64 *))v46;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v32);
      if ( v11(v10, &GUID_6ab2f0e6_cf78_4445_80dd_201879cf4c70, v32) < 0
        || (v12 = v32[0],
            v13 = *(int (__fastcall **)(__int64, __int64, _BYTE **))(*(_QWORD *)v32[0] + 24LL),
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)va1),
            v13(v12, v36, (_BYTE **)va1) < 0) )
      {
        v18 = v46;
        v19 = *(int (__fastcall **)(void *, LPVOID, _BYTE **))(*(_QWORD *)v46 + 40LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)va1);
        if ( v19(v18, pv, (_BYTE **)va1) >= 0 )
        {
          v48 = 0;
          v29 = 0LL;
          if ( (*(int (__fastcall **)(_BYTE *, unsigned int *))(*(_QWORD *)v51 + 24LL))(v51, &v48) >= 0 )
          {
            if ( v48 > 1
              || v48 == 1
              && (v20 = (__int64)v51,
                  v21 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v51 + 32LL),
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29),
                  v21(v20, 0LL, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v29) >= 0)
              && !(unsigned int)SHIsSameObject(v47, v29) )
            {
              v22 = v49;
              *v3 = 1;
              *v22 = 0;
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
        }
      }
      else
      {
        v48 = 0;
        v29 = 0LL;
        if ( (*(int (__fastcall **)(_BYTE *, unsigned int *))(*(_QWORD *)v51 + 24LL))(v51, &v48) >= 0 )
        {
          if ( v48 > 1
            || v48 == 1
            && (v14 = (__int64)v51,
                v15 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v51 + 32LL),
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29),
                v15(v14, 0LL, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v29) >= 0)
            && !(unsigned int)SHIsSameObject(v47, v29) )
          {
            v16 = v49;
            *v3 = 1;
            *v16 = 0;
          }
        }
        v17 = v29;
        if ( v29 )
        {
          v29 = 0LL;
          ((void (__fastcall *)(struct IUnknown *))v17->lpVtbl->Release)(v17);
        }
      }
      v23 = v32[0];
      if ( v32[0] )
      {
        v32[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
      v24 = (__int64)v51;
      if ( v51 )
      {
        v51 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
    }
    v42[0] = a1;
    v42[1] = &pv;
    va_copy((va_list)&v42[2], va);
    v42[3] = &v47;
    v43[0] = retaddr;
    v43[1] = "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp";
    v44 = 913;
    v43[2] = 0LL;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_PeopleBar>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::GetImpl'::`2'::impl,
      1u,
      v8,
      v9);
    v32[0] = (__int64)off_1803D3860;
    v32[1] = (__int64)v42;
    v37 = &wil::details::FeatureFunctorHost::`vftable';
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&v38);
    v41 = 6353283;
    v40 = v43;
    wil::details::RunFunctor((wil::details *)v32, (struct wil::details::IFunctor *)&v37, v25);
    if ( v38 )
    {
      *(_DWORD *)(v38 + 16) = v39;
    }
    if ( CAppCrusher::_AppWantsSuspendOnClose(a1, (const unsigned __int16 *)pv) )
    {
      *v49 = 0;
      ((void (__fastcall *)(struct IUnknown *, __int64))v47->lpVtbl[10].QueryInterface)(v47, 2LL);
    }
    v26 = v46;
    if ( v46 )
    {
      v46 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
    }
  }
  v27 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v28 = ppvOut;
  v34 = 0LL;
  v35 = 0LL;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
  }
}

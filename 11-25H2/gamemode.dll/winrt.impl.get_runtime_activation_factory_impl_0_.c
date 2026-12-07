/*
 * XREFs of ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 * Callers:
 *     ??$call@AEAV_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@?$factory_cache_entry@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@Z
 * Callees:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@_W@1@@Z
 *     ??$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@Z
 *     ??$_Reallocate_grow_by@V_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@Z
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetErrorInfo_0
 *     LoadLibraryExW_0
 *     RoGetActivationFactory_0
 *     SetErrorInfo_0
 *     WINRT_IMPL_FreeLibrary
 *     WINRT_IMPL_GetProcAddress
 */

_DWORD *__fastcall winrt::impl::get_runtime_activation_factory_impl<0>(_DWORD *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  int ActivationFactory_0; // esi
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  __int64 v12; // r8
  LPCWSTR *v13; // rdi
  __int64 v14; // r9
  char *i; // rdx
  unsigned __int64 v16; // rdx
  LPCWSTR *v17; // rax
  LPCWSTR *v18; // rdx
  _WORD *v19; // rdi
  __int64 j; // rcx
  unsigned __int64 v21; // rcx
  LPCWSTR *v22; // rax
  const WCHAR *v23; // rcx
  HMODULE v24; // rbx
  unsigned __int64 v25; // rcx
  LPCWSTR *v26; // rax
  LPCWSTR *v27; // r9
  _WORD *v28; // rdi
  unsigned __int64 k; // rcx
  FARPROC v30; // rax
  bool v31; // zf
  unsigned int (__fastcall ***v33)(_QWORD, __int64, __int64); // [rsp+30h] [rbp-48h] BYREF
  IErrorInfo *pperrinfo; // [rsp+38h] [rbp-40h] BYREF
  LPCWSTR lpLibFileName[2]; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v36; // [rsp+50h] [rbp-28h]
  unsigned __int64 v37; // [rsp+58h] [rbp-20h]

  v8 = *a2;
  if ( winrt_activation_handler )
  {
    *a1 = ((__int64 (__fastcall *)(__int64, __int64, __int64))winrt_activation_handler)(v8, a3, a4);
    return a1;
  }
  ActivationFactory_0 = RoGetActivationFactory_0(v8, a3, a4);
  if ( ActivationFactory_0 == -2147221008 )
  {
    Library = LoadLibraryExW_0(L"combase.dll", 0LL, 0x1000u);
    ProcAddress = WINRT_IMPL_GetProcAddress(Library, "CoIncrementMTAUsage");
    if ( !ProcAddress )
    {
      *a1 = -2147221008;
      return a1;
    }
    v33 = 0LL;
    ProcAddress(&v33);
    ActivationFactory_0 = RoGetActivationFactory_0(*a2, a3, a4);
  }
  if ( !ActivationFactory_0 )
  {
    *a1 = 0;
    return a1;
  }
  pperrinfo = 0LL;
  GetErrorInfo_0(0, &pperrinfo);
  std::wstring::wstring(lpLibFileName, a2);
  while ( 1 )
  {
    do
    {
      v13 = lpLibFileName;
      if ( v37 > 7 )
      {
        v13 = (LPCWSTR *)lpLibFileName[0];
      }
      v14 = v36;
      if ( !v36 )
      {
        goto LABEL_61;
      }
      for ( i = (char *)v13 + 2 * v36 - 2; *(_WORD *)i != 46; i -= 2 )
      {
        if ( i == (char *)v13 )
        {
          goto LABEL_61;
        }
      }
      v16 = (i - (char *)v13) >> 1;
      if ( v16 == -1LL )
      {
LABEL_61:
        SetErrorInfo_0(0, pperrinfo);
        *a1 = ActivationFactory_0;
        std::wstring::~wstring((__int64)lpLibFileName);
        v31 = pperrinfo == 0LL;
        goto LABEL_62;
      }
      if ( v16 > v36 )
      {
        v12 = v16 - v36;
        if ( v16 - v36 > v37 - v36 )
        {
          std::wstring::_Reallocate_grow_by<_lambda_a3050a43f3157934f354774ab3dd2e02_,unsigned __int64,wchar_t>(
            lpLibFileName,
            v12,
            v12,
            v16 - v36);
        }
        else
        {
          v36 = v16;
          v18 = lpLibFileName;
          if ( v37 > 7 )
          {
            v18 = (LPCWSTR *)lpLibFileName[0];
          }
          v19 = (_WORD *)v18 + v14;
          if ( v12 )
          {
            for ( j = v12; j; --j )
            {
              *v19++ = 0;
            }
          }
          *((_WORD *)v18 + v14 + v12) = 0;
        }
      }
      else
      {
        v17 = lpLibFileName;
        if ( v37 > 7 )
        {
          v17 = (LPCWSTR *)lpLibFileName[0];
        }
        v36 = v16;
        *((_WORD *)v17 + v16) = 0;
      }
      v21 = v36;
      if ( v37 - v36 < 4 )
      {
        std::wstring::_Reallocate_grow_by<_lambda_1dfe18491bcca09701d8ccb01d0b0af4_,wchar_t const *,unsigned __int64>(
          lpLibFileName,
          4uLL,
          v12,
          v14,
          4LL);
      }
      else
      {
        v36 += 4LL;
        v22 = lpLibFileName;
        if ( v37 > 7 )
        {
          v22 = (LPCWSTR *)lpLibFileName[0];
        }
        *(LPCWSTR *)((char *)v22 + 2 * v21) = (LPCWSTR)0x6C006C0064002ELL;
        *((_WORD *)v22 + v21 + 4) = 0;
      }
      v23 = (const WCHAR *)lpLibFileName;
      if ( v37 > 7 )
      {
        v23 = lpLibFileName[0];
      }
      v24 = LoadLibraryExW_0(v23, 0LL, 0x1000u);
      v12 = v36;
      v25 = v36 - 4;
      if ( v36 < 4 )
      {
        if ( v37 - v36 < 0xFFFFFFFFFFFFFFFCuLL )
        {
          std::wstring::_Reallocate_grow_by<_lambda_a3050a43f3157934f354774ab3dd2e02_,unsigned __int64,wchar_t>(
            lpLibFileName,
            0xFFFFFFFFFFFFFFFCuLL,
            v36,
            -4LL);
        }
        else
        {
          v36 -= 4LL;
          v27 = lpLibFileName;
          if ( v37 > 7 )
          {
            v27 = (LPCWSTR *)lpLibFileName[0];
          }
          v28 = (_WORD *)v27 + v12;
          for ( k = v25 - v12; k; --k )
          {
            *v28++ = 0;
          }
          *((_WORD *)v27 + v12 - 4) = 0;
        }
      }
      else
      {
        v26 = lpLibFileName;
        if ( v37 > 7 )
        {
          v26 = (LPCWSTR *)lpLibFileName[0];
        }
        v36 -= 4LL;
        *((_WORD *)v26 + v25) = 0;
      }
    }
    while ( !v24 );
    v30 = WINRT_IMPL_GetProcAddress(v24, "DllGetActivationFactory");
    if ( v30 )
    {
      break;
    }
LABEL_57:
    WINRT_IMPL_FreeLibrary(v24);
  }
  v33 = 0LL;
  if ( (unsigned int)v30(*a2, &v33) || (**v33)(v33, a3, a4) )
  {
    if ( v33 )
    {
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v33);
    }
    goto LABEL_57;
  }
  *a1 = 0;
  if ( v33 )
  {
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v33);
  }
  std::wstring::~wstring((__int64)lpLibFileName);
  v31 = pperrinfo == 0LL;
LABEL_62:
  if ( !v31 )
  {
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&pperrinfo);
  }
  return a1;
}

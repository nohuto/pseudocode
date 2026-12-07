/*
 * XREFs of ?CheckDXGIAdapter@CGraphicsDeviceManager@@IEAAJPEA_N@Z
 * Callers:
 *     ?ValidateDXGIAdapterAndDevice@CGraphicsDeviceManager@@QEAAJPEA_N@Z
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDXGIOutput@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?HandleGraphicsDeviceLost@CGraphicsDeviceManager@@IEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGIAdapter@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CGraphicsDeviceManager::CheckDXGIAdapter(CGraphicsDeviceManager *this, bool *a2, __int64 a3)
{
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64, GUID *, __int64); // r9
  __int64 v8; // r10
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  void **v14; // rax
  HRESULT DXGIFactory1; // eax
  __int64 v16; // rbx
  int (__fastcall *v17)(__int64, __int64, GUID *, __int64); // rdi
  __int64 v18; // rax
  char v19; // r14
  __int64 v20; // rbx
  int (__fastcall *v21)(__int64, _QWORD, __int64 *); // rdi
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // r9
  int (__fastcall *v25)(__int64, GUID *, __int64); // r10
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r9
  int (__fastcall *v29)(__int64, GUID *, __int64); // r10
  void *v30; // rdx
  __int64 v31; // rbx
  __int64 v32; // rcx
  __int64 v34; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v36; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *v38; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v40[96]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v41[296]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v42; // [rsp+1E8h] [rbp+E8h]
  _BYTE v43[296]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v44; // [rsp+318h] [rbp+218h]
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+258h]

  if ( a2 )
  {
    *a2 = 0;
  }
  v37 = 0LL;
  v5 = *(_QWORD *)(**((_QWORD **)this + 5) + 48LL);
  v37 = 0LL;
  v6 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
         (__int64)&v37,
         a2,
         a3,
         v5);
  v9 = v7(v8, &GUID_770aae78_f26f_4dba_a829_253c83d1b387, v6);
  v10 = v9;
  if ( v9 >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 312LL))(*((_QWORD *)this + 7)) < 0 )
    {
      goto LABEL_35;
    }
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v37 + 104LL))(v37) )
    {
      goto LABEL_33;
    }
    memset_0(v41, 0, 0x130uLL);
    v13 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 5) + 64LL))(*((_QWORD *)this + 5), v41);
    v10 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        269LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
        (const char *)(unsigned int)v13);
LABEL_37:
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v37);
      return v10;
    }
    v36 = 0LL;
    v14 = (void **)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)&v36);
    DXGIFactory1 = CreateDXGIFactory1(&GUID_1bc6ea02_ef36_464f_bf0c_21ca39e5168a, v14);
    v10 = DXGIFactory1;
    if ( DXGIFactory1 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        272LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
        (const char *)(unsigned int)DXGIFactory1);
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v36);
      goto LABEL_37;
    }
    v38 = 0LL;
    v16 = v36;
    v17 = *(int (__fastcall **)(__int64, __int64, GUID *, __int64))(*(_QWORD *)v36 + 208LL);
    wil::com_ptr_t<IDXGIAdapter,wil::err_returncode_policy>::reset((__int64 *)&v38);
    v18 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)&v38);
    if ( v17(v16, v42, &GUID_2411e7e1_12ac_4ccf_bd14_9798e8534dc0, v18) < 0 )
    {
      v19 = 0;
    }
    else
    {
      v19 = 1;
      v35 = 0LL;
      v20 = v36;
      v21 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v36 + 56LL);
      wil::com_ptr_t<IDXGIAdapter,wil::err_returncode_policy>::reset(&v35);
      if ( v21(v20, 0LL, &v35) < 0
        || (memset_0(v43, 0, 0x130uLL), (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v35 + 64LL))(v35, v43) < 0)
        || v44 != v42 )
      {
        v34 = 0LL;
        v39 = 0LL;
        memset_0(v40, 0, sizeof(v40));
        v22 = *v38;
        v34 = 0LL;
        if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64 *))(v22 + 56))(v38, 0LL, &v34) < 0
          || (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v34 + 56LL))(v34, v40) < 0 )
        {
          v19 = 0;
        }
        wil::com_ptr_t<IDXGIOutput,wil::err_returncode_policy>::~com_ptr_t<IDXGIOutput,wil::err_returncode_policy>(&v39);
        wil::com_ptr_t<IDXGIOutput,wil::err_returncode_policy>::~com_ptr_t<IDXGIOutput,wil::err_returncode_policy>(&v34);
      }
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v35);
      if ( v19 )
      {
        v34 = 0LL;
        v35 = 0LL;
        v23 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)&v35);
        if ( v25(v24, &GUID_a4966eed_76db_44da_84c1_ee9a7afb20a8, v23) >= 0 )
        {
          v26 = v34;
          v34 = 0LL;
          if ( v26 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
          }
          v27 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)&v34);
          if ( v29(v28, &GUID_a4966eed_76db_44da_84c1_ee9a7afb20a8, v27) >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v34 + 248LL))(v34, *((unsigned int *)this + 22));
            *((_DWORD *)this + 22) = 0;
            wil::details::ResetEvent(*((wil::details **)this + 9), v30);
            (*(void (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v35 + 240LL))(
              v35,
              *((_QWORD *)this + 9),
              (char *)this + 88);
            v31 = *((_QWORD *)this + 5);
            v32 = (__int64)v38;
            *((_QWORD *)this + 5) = v38;
            if ( v32 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 8LL))(v32);
            }
            if ( v31 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
            }
          }
        }
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v34);
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v35);
      }
    }
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v38);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v36);
    if ( v19 )
    {
LABEL_33:
      if ( a2 )
      {
        *a2 = 1;
      }
    }
    else
    {
LABEL_35:
      CGraphicsDeviceManager::HandleGraphicsDeviceLost(this, v11, v12);
    }
    v10 = 0;
    goto LABEL_37;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    261LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
    (const char *)(unsigned int)v9);
  if ( v37 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
  }
  return v10;
}

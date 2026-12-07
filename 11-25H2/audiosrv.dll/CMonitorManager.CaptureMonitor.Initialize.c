/*
 * XREFs of ?Initialize@CaptureMonitor@CMonitorManager@@QEAAJPEAUICapabilityUsageSession@Management@CapabilityAccess@Internal@Windows@@@Z
 * Callers:
 *     ?CreateMonitor@CMonitorManager@@AEAAJPEBG0PEAUStreamConnectionSettings@@_NPEAUICapabilityUsageSession@Management@CapabilityAccess@Internal@Windows@@PEAPEAVCaptureMonitor@1@@Z
 *     ?HandleDefaultDeviceChanges@CaptureMonitor@CMonitorManager@@QEAAJXZ
 * Callees:
 *     ??$Make@VCMonitor@@PEAUStreamConnectionSettings@@_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMonitor@@@12@$$QEAPEAUStreamConnectionSettings@@$$QEA_N@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIAudioProcess@@@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?Initialize@CMonitor@@QEAAJPEAUIMMDevice@@0AEA_N@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_dD
 *     WPP_SF_qq
 *     WPP_SF_qqq
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CMonitorManager::CaptureMonitor::Initialize(
        char *pv,
        struct Windows::Internal::CapabilityAccess::Management::ICapabilityUsageSession *a2,
        __int64 a3)
{
  struct Windows::Internal::CapabilityAccess::Management::ICapabilityUsageSession *v3; // r12
  char *v4; // rsi
  __int64 v5; // rax
  int v6; // ebx
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64, __int64, struct IMMDevice **); // r9
  __int64 v11; // r10
  struct IMMDevice *v12; // rbx
  HRESULT (__stdcall *GetId)(IMMDevice *, LPWSTR *); // rdi
  unsigned __int64 v14; // r15
  unsigned __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rax
  __int64 (__fastcall *v21)(__int64, __int64, struct IMMDevice **); // r9
  __int64 v22; // r10
  struct IMMDevice *v23; // rbx
  HRESULT (__stdcall *v24)(IMMDevice *, LPWSTR *); // rdi
  CMonitor **v25; // rax
  CMonitor *v26; // rdx
  __int64 v27; // rcx
  CMonitor *v28; // rcx
  _UNKNOWN **v29; // rcx
  _QWORD *v30; // rdi
  _QWORD *v31; // rdi
  HANDLE *v32; // rbx
  _TP_WAIT *ThreadpoolWait; // rax
  __int64 v35; // rdx
  __int64 v36; // r8
  ATL::CAtlException *v37; // rbx
  char *v38; // [rsp+20h] [rbp-B8h]
  struct IMMDevice *v39; // [rsp+30h] [rbp-A8h] BYREF
  struct IMMDevice *v40; // [rsp+38h] [rbp-A0h] BYREF
  _WORD *v41; // [rsp+40h] [rbp-98h] BYREF
  _WORD *v42; // [rsp+48h] [rbp-90h] BYREF
  HANDLE *v43; // [rsp+50h] [rbp-88h] BYREF
  CMonitor *v44; // [rsp+58h] [rbp-80h] BYREF
  char *v45; // [rsp+60h] [rbp-78h]
  __int64 v46; // [rsp+68h] [rbp-70h] BYREF
  char v47; // [rsp+70h] [rbp-68h] BYREF
  ATL::CAtlException *v48; // [rsp+78h] [rbp-60h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-58h] BYREF
  bool v52; // [rsp+F0h] [rbp+18h] BYREF
  int v53; // [rsp+F8h] [rbp+20h] BYREF

  v3 = a2;
  v4 = pv;
  v45 = pv;
  v40 = 0LL;
  v39 = 0LL;
  v42 = 0LL;
  v41 = 0LL;
  v46 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  v5 = *((_QWORD *)pv + 26);
  if ( v5 && *(_DWORD *)(v5 + 72) != 6 )
  {
    v6 = -2147023649;
    goto LABEL_42;
  }
  v7 = **(_QWORD **)(*((_QWORD *)pv + 25) + 64LL);
  if ( *((_QWORD *)pv + 9) )
  {
    v9 = std::wstring::c_str((__int64)(pv + 56), a2, a3, *(_QWORD *)(v7 + 40));
    v8 = v10(v11, v9, &v40);
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, struct IMMDevice **))(v7 + 32))(
           *(_QWORD *)(*((_QWORD *)pv + 25) + 64LL),
           1LL,
           0LL,
           &v40);
  }
  v6 = v8;
  if ( v8 < 0 )
  {
    goto LABEL_35;
  }
  v12 = v40;
  GetId = v40->lpVtbl->GetId;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v42,
    0LL);
  v6 = ((__int64 (__fastcall *)(struct IMMDevice *, _WORD **))GetId)(v12, &v42);
  if ( v6 < 0 )
  {
    goto LABEL_35;
  }
  v14 = -1LL;
  v15 = -1LL;
  do
  {
    ++v15;
  }
  while ( v42[v15] );
  std::wstring::assign((__int64)(v4 + 136), v42, v15);
  v18 = **(_QWORD **)(*((_QWORD *)v4 + 25) + 64LL);
  if ( *((_QWORD *)v4 + 13) )
  {
    v20 = std::wstring::c_str((__int64)(v4 + 88), v16, v17, *(_QWORD *)(v18 + 40));
    v19 = v21(v22, v20, &v39);
  }
  else
  {
    v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct IMMDevice **))(v18 + 32))(
            *(_QWORD *)(*((_QWORD *)v4 + 25) + 64LL),
            0LL,
            0LL,
            &v39);
  }
  v6 = v19;
  if ( v19 < 0 )
  {
    goto LABEL_35;
  }
  v23 = v39;
  v24 = v39->lpVtbl->GetId;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v41,
    0LL);
  v6 = ((__int64 (__fastcall *)(struct IMMDevice *, _WORD **))v24)(v23, &v41);
  if ( v6 < 0 )
  {
    goto LABEL_35;
  }
  do
  {
    ++v14;
  }
  while ( v41[v14] );
  std::wstring::assign((__int64)(v4 + 168), v41, v14);
  LOBYTE(v53) = v4[49] == 0;
  v43 = (HANDLE *)(v4 + 120);
  v25 = Microsoft::WRL::Details::Make<CMonitor,StreamConnectionSettings *,bool>(
          &v44,
          (struct StreamConnectionSettings **)&v43,
          (char *)&v53);
  v26 = 0LL;
  if ( &v47 != (char *)v25 )
  {
    v26 = *v25;
    *v25 = 0LL;
  }
  v27 = *((_QWORD *)v4 + 26);
  *((_QWORD *)v4 + 26) = v26;
  if ( v27 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  v28 = v44;
  if ( v44 )
  {
    v44 = 0LL;
    (*(void (__fastcall **)(CMonitor *))(*(_QWORD *)v28 + 16LL))(v28);
  }
  if ( !*((_QWORD *)v4 + 26) )
  {
    v6 = -2147024882;
    v29 = (_UNKNOWN **)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
    {
LABEL_40:
      if ( v4[48] )
      {
        (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)v4 + 5) + 32LL))(*((_QWORD *)v4 + 5), v4);
        v4[48] = 0;
      }
      goto LABEL_42;
    }
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_36:
      if ( v29 != &WPP_GLOBAL_Control && (*((_DWORD *)v29 + 7) & 0x800000) != 0 && *((_BYTE *)v29 + 25) >= 2u )
      {
        WPP_SF_d((__int64)v29[2], 0x5Au, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids, v6);
      }
      goto LABEL_40;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x56u, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids);
LABEL_35:
    v29 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_36;
  }
  v38 = v4 + 40;
  v6 = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64))v39->lpVtbl->Activate)(
         v39,
         &GUID_5cdf2c82_841e_4546_9722_0cf74078229a,
         1LL);
  if ( v6 < 0 )
  {
    goto LABEL_35;
  }
  v30 = v4 + 40;
  v6 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v30 + 24LL))(*v30, v4);
  if ( v6 < 0 )
  {
    goto LABEL_35;
  }
  v4[48] = 1;
  try
  {
    v32 = (HANDLE *)(v4 + 32);
    v43 = (HANDLE *)(v4 + 32);
    *((_QWORD *)v4 + 4) = CreateEventW(0LL, 0, 0, 0LL);
    v31 = v4 + 32;
  }
  catch ( ATL::CAtlException *v48 )
  {
    v37 = v48;
    if ( *(_DWORD *)v48 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v53 = *(_DWORD *)v37;
    v6 = v53;
    v4 = pv;
    if ( v53 < 0 )
    {
      goto LABEL_35;
    }
    v31 = v45 + 32;
    v3 = a2;
    v32 = v43;
  }
  ThreadpoolWait = CreateThreadpoolWait(CMonitorManager::OnCaptureMonitorTerminated, v4, 0LL);
  *((_QWORD *)v4 + 2) = ThreadpoolWait;
  if ( !ThreadpoolWait )
  {
    v6 = -2147024882;
    goto LABEL_35;
  }
  SetThreadpoolWait(ThreadpoolWait, *v32, 0LL);
  *(_QWORD *)(*((_QWORD *)v4 + 26) + 192LL) = *v31;
  if ( v3 )
  {
    wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::operator=(
      (__int64 *)(*((_QWORD *)v4 + 26) + 184LL),
      (__int64)v3);
  }
  v52 = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_qq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x57u,
      (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids,
      v4,
      *((_QWORD *)v4 + 26));
  }
  v6 = CMonitor::Initialize(*((CMonitor **)v4 + 26), v40, v39, &v52);
  if ( v6 < 0 )
  {
    v29 = (_UNKNOWN **)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      LODWORD(v38) = v52;
      WPP_SF_dD(*((_QWORD *)WPP_GLOBAL_Control + 2), v35, v36, v6, v38);
      v29 = (_UNKNOWN **)WPP_GLOBAL_Control;
    }
    if ( !v52 )
    {
      v6 = 1;
      goto LABEL_42;
    }
    goto LABEL_36;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_qqq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x59u,
      (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids,
      v4,
      v4,
      *((_QWORD *)v4 + 26));
  }
  *(_QWORD *)(*((_QWORD *)v4 + 25) + 304LL) = 0LL;
  *((_DWORD *)v4 + 6) = 0;
LABEL_42:
  PropVariantClear(&pvar);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v46);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v41);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v42);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v39);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v40);
  return (unsigned int)v6;
}

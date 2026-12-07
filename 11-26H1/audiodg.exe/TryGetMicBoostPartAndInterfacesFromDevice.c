/*
 * XREFs of ?TryGetMicBoostPartAndInterfacesFromDevice@@YAJPEAUIMMDevice@@PEAPEAUIPart@@PEAPEAUIAudioVolumeLevel@@PEAPEAUIAudioMute@@@Z
 * Callers:
 *     ?QueueInitialMicBoostNotification@@YAJAEAUAUDIO_MICROPHONE_BOOST_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 *     ?RuntimeClassInitialize@CMicBoostNotificationsHandler@@QEAAJPEAUIMMDevice@@@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall TryGetMicBoostPartAndInterfacesFromDevice(
        struct IMMDevice *a1,
        struct IPart **a2,
        struct IAudioVolumeLevel **a3,
        struct IAudioMute **a4)
{
  struct IMMDeviceVtbl *lpVtbl; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // esi
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rdi
  HRESULT (__stdcall *GetName)(IPart *, LPWSTR *); // rbx
  int v18; // eax
  __int64 v20; // rbx
  HRESULT (__stdcall *Activate)(IPart *, DWORD, const IID *const, void **); // rdi
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rbx
  HRESULT (__stdcall *v25)(IPart *, DWORD, const IID *const, void **); // rdi
  __int64 v26; // rcx
  int v27; // eax
  struct IPart *v28; // rbx
  struct IAudioVolumeLevel *v29; // rax
  struct IAudioMute *v30; // rax
  struct IPart *v31; // [rsp+30h] [rbp-69h] BYREF
  int v32[2]; // [rsp+38h] [rbp-61h] BYREF
  struct IAudioMute *v33; // [rsp+40h] [rbp-59h] BYREF
  struct IAudioVolumeLevel *v34; // [rsp+48h] [rbp-51h] BYREF
  struct IPart *v35; // [rsp+50h] [rbp-49h] BYREF
  __int64 v36; // [rsp+58h] [rbp-41h] BYREF
  int v37[2]; // [rsp+60h] [rbp-39h] BYREF
  int v38; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v39[28]; // [rsp+74h] [rbp-25h]
  _OWORD v40[6]; // [rsp+90h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  unsigned int v42; // [rsp+100h] [rbp+67h] BYREF

  lpVtbl = a1->lpVtbl;
  *(_QWORD *)v37 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64, _QWORD, int *))lpVtbl->Activate)(
         a1,
         &GUID_2b0711de_dab7_4610_a16f_d3383749b220,
         1LL,
         0LL,
         v37);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      13LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apomicboostnotificationshandler.cpp",
      (const char *)(unsigned int)v8);
LABEL_35:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v37);
    return v9;
  }
  *(_OWORD *)v39 = 0LL;
  v38 = 64;
  *(GUID *)&v39[12] = GUID_73647561_0000_0010_8000_00aa00389b71;
  v40[0] = GUID_00000001_0000_0010_8000_00aa00389b71;
  v40[1] = GUID_05589f81_c356_11ce_bf01_00aa0055595a;
  *(_QWORD *)v32 = 0LL;
  v10 = **(_QWORD **)v37;
  *(_QWORD *)v32 = 0LL;
  v11 = (*(__int64 (__fastcall **)(_QWORD, int *, __int64, _QWORD, int *))(v10 + 24))(
          *(_QWORD *)v37,
          &v38,
          64LL,
          0LL,
          v32);
  v9 = v11;
  if ( v11 < 0 )
  {
    v12 = 22LL;
    goto LABEL_5;
  }
  v42 = 0;
  v11 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v32 + 24LL))(*(_QWORD *)v32, &v42);
  v9 = v11;
  if ( v11 < 0 )
  {
    v12 = 25LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apomicboostnotificationshandler.cpp",
      (const char *)(unsigned int)v11);
LABEL_34:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v32);
    goto LABEL_35;
  }
  v35 = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  v13 = 0;
  if ( !v42 )
  {
LABEL_14:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v33);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v34);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v35);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v32);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v37);
    return 2147500033LL;
  }
  while ( 1 )
  {
    v31 = 0LL;
    v14 = **(_QWORD **)v32;
    v31 = 0LL;
    v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IPart **))(v14 + 32))(*(_QWORD *)v32, v13, &v31);
    v9 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        33LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apomicboostnotificationshandler.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_33;
    }
    v36 = 0LL;
    v16 = (__int64)v31;
    GetName = v31->lpVtbl->GetName;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v36,
      0LL);
    v18 = ((__int64 (__fastcall *)(__int64, __int64 *))GetName)(v16, &v36);
    v9 = v18;
    if ( v18 < 0 )
    {
      v23 = 36LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apomicboostnotificationshandler.cpp",
        (const char *)(unsigned int)v18);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v36);
LABEL_33:
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v31);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v33);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v34);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v35);
      goto LABEL_34;
    }
    if ( v36 && !(unsigned int)_o__wcsicmp((__int64)L"Microphone Boost", v36) )
    {
      break;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v36);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v31);
    if ( ++v13 >= v42 )
    {
      goto LABEL_14;
    }
  }
  v20 = (__int64)v31;
  Activate = v31->lpVtbl->Activate;
  v22 = (__int64)v34;
  v34 = 0LL;
  if ( v22 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  v18 = ((__int64 (__fastcall *)(__int64, __int64, GUID *, struct IAudioVolumeLevel **))Activate)(
          v20,
          23LL,
          &GUID_7fb7b48f_531d_44a2_bcb3_5ad5a134b3dc,
          &v34);
  v9 = v18;
  if ( v18 < 0 )
  {
    v23 = 40LL;
    goto LABEL_19;
  }
  v24 = (__int64)v31;
  v25 = v31->lpVtbl->Activate;
  v26 = (__int64)v33;
  v33 = 0LL;
  if ( v26 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  v27 = ((__int64 (__fastcall *)(__int64, __int64, GUID *, struct IAudioMute **))v25)(
          v24,
          23LL,
          &GUID_df45aeea_b74a_4b6b_afad_2366b6aa012e,
          &v33);
  if ( v27 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      42LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apomicboostnotificationshandler.cpp",
      (const char *)(unsigned int)v27);
  }
  v28 = v31;
  if ( v31 )
  {
    v35 = v31;
    ((void (__fastcall *)(struct IPart *))v31->lpVtbl->AddRef)(v31);
  }
  else
  {
    v35 = 0LL;
    v28 = 0LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v36);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v31);
  if ( !v28 )
  {
    goto LABEL_14;
  }
  if ( a2 )
  {
    v35 = 0LL;
    *a2 = v28;
  }
  v29 = v34;
  v34 = 0LL;
  *a3 = v29;
  v30 = v33;
  v33 = 0LL;
  *a4 = v30;
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v33);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v34);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v35);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v32);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v37);
  return 0LL;
}

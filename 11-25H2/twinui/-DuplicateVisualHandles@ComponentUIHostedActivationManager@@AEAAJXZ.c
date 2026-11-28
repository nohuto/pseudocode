/*
 * XREFs of ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1802998FC
 * Callers:
 *     _lambda_2386dfe53d7820f4d7f574805ed01fea_::operator() @ 0x180298B90 (_lambda_2386dfe53d7820f4d7f574805ed01fea_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025150 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261BC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800B7AF0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180108BAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x180286A58 (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 *     ??$As@UIComponentSite@Private@Foundation@Windows@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSite@Private@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180298094 (--$As@UIComponentSite@Private@Foundation@Windows@@@-$ComPtr@UIComponentSitePicker@Private@Founda.c)
 *     ??$As@UIComponentSitePrivate@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSitePrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802980E4 (--$As@UIComponentSitePrivate@@@-$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@M.c)
 *     ??$As@UIHostPrivate@Core@ApplicationModel@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostPrivate@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180298134 (--$As@UIHostPrivate@Core@ApplicationModel@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall ComponentUIHostedActivationManager::DuplicateVisualHandles(ComponentUIHostedActivationManager *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rbx
  int LastError; // edi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi
  int v5; // eax
  int v6; // eax
  __int64 (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rdi
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  __int64 v12; // rax
  HANDLE v13; // rdi
  HANDLE v14; // rbx
  HANDLE CurrentProcess; // rax
  const char *v16; // r9
  __int64 v17; // rax
  char *v18; // r14
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, __int128 *, _QWORD, __int64, int *, __int64 *); // rdi
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, __int64 *); // rdi
  int v31; // eax
  __int64 v32; // rdi
  __int64 (__fastcall *v33)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  int v34; // eax
  __int64 (__fastcall ***v35)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v36)(_QWORD, GUID *, __int64 *); // rdi
  int v37; // eax
  __int64 v38; // rbx
  __int64 (__fastcall *v39)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, char *)); // rdi
  int v40; // eax
  __int64 v41; // rdx
  __int64 (__fastcall ***v42)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v43)(_QWORD, GUID *, char *); // rdi
  int v44; // eax
  __int64 v45; // rdx
  __int64 v47; // [rsp+40h] [rbp-69h] BYREF
  HANDLE hTargetProcessHandle; // [rsp+48h] [rbp-61h] BYREF
  __int64 v49; // [rsp+50h] [rbp-59h] BYREF
  __int64 v50; // [rsp+58h] [rbp-51h] BYREF
  __int64 v51; // [rsp+60h] [rbp-49h] BYREF
  __int64 v52; // [rsp+68h] [rbp-41h] BYREF
  __int64 (__fastcall ***v53)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-39h] BYREF
  __int64 v54; // [rsp+78h] [rbp-31h] BYREF
  __int64 (__fastcall ***v55)(_QWORD, GUID *, char *); // [rsp+80h] [rbp-29h] BYREF
  __int64 v56; // [rsp+88h] [rbp-21h] BYREF
  __int128 v57; // [rsp+90h] [rbp-19h] BYREF
  HANDLE TargetHandle; // [rsp+A0h] [rbp-9h] BYREF
  HANDLE hSourceHandle; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v60; // [rsp+B0h] [rbp+7h] BYREF
  int v61[2]; // [rsp+B8h] [rbp+Fh] BYREF
  __int64 v62[8]; // [rsp+C0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  unsigned int v64; // [rsp+110h] [rbp+67h] BYREF
  unsigned int v65; // [rsp+118h] [rbp+6Fh] BYREF
  __int64 *v66; // [rsp+120h] [rbp+77h] BYREF
  __int64 *v67; // [rsp+128h] [rbp+7Fh] BYREF

  v62[0] = *((_QWORD *)this + 33);
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v62[0];
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v62);
  if ( v2 )
  {
    v66 = 0LL;
    v4 = **v2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
    v5 = v4(v2, &GUID_9862ca9f_91c6_4d9f_9533_1f4dff2516f8, (__int64 *)&v66);
    LastError = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBB,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_5:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
      goto LABEL_67;
    }
    v67 = 0LL;
    v6 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::ApplicationModel::Core::IHostPrivate>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 32,
           (__int64 *)&v67);
    LastError = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBF,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v6);
LABEL_8:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
      goto LABEL_5;
    }
    v47 = 0LL;
    v7 = **v2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    v8 = v7(v2, &GUID_5524fe34_8da7_40a8_8165_e8b37a8b4a4b, &v47);
    LastError = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC5,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
      goto LABEL_8;
    }
    hTargetProcessHandle = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, HANDLE *))(*(_QWORD *)v47 + 32LL))(
           v47,
           64LL,
           0LL,
           &hTargetProcessHandle);
    LastError = v9;
    if ( v9 < 0 )
    {
      v10 = 200LL;
LABEL_14:
      v11 = (unsigned int)v9;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)v11);
LABEL_16:
      CAutoHandle<void *>::~CAutoHandle<void *>(&hTargetProcessHandle);
      goto LABEL_11;
    }
    hSourceHandle = 0LL;
    v12 = *v67;
    v57 = *(_OWORD *)((char *)this + 204);
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, HANDLE *))(v12 + 48))(v67, &v57, &hSourceHandle);
    LastError = v9;
    if ( v9 < 0 )
    {
      v10 = 203LL;
      goto LABEL_14;
    }
    v13 = hSourceHandle;
    TargetHandle = 0LL;
    v14 = hTargetProcessHandle;
    CurrentProcess = GetCurrentProcess();
    if ( !DuplicateHandle(CurrentProcess, v13, v14, &TargetHandle, 1u, 0, 9u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xD3,
                    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
                    v16);
      goto LABEL_16;
    }
    v17 = *v66;
    v57 = *(_OWORD *)((char *)this + 204);
    LastError = (*(__int64 (__fastcall **)(__int64 *, __int128 *, HANDLE))(v17 + 64))(v66, &v57, TargetHandle);
    DuplicateHandle(hTargetProcessHandle, TargetHandle, hTargetProcessHandle, 0LL, 0, 0, 1u);
    if ( LastError < 0 )
    {
      v11 = (unsigned int)LastError;
      v10 = 225LL;
      goto LABEL_15;
    }
    v65 = 0;
    v60 = 0LL;
    v49 = 0LL;
    v18 = (char *)this + 272;
    v19 = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<IComponentSitePrivate>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 34,
            &v49);
    LastError = v19;
    if ( v19 < 0 )
    {
      v20 = 232LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v19);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
      goto LABEL_16;
    }
    v19 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v49 + 48LL))(v49, &v65);
    LastError = v19;
    if ( v19 < 0 )
    {
      v20 = 233LL;
      goto LABEL_25;
    }
    v19 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v49 + 56LL))(v49, &v60);
    LastError = v19;
    if ( v19 < 0 )
    {
      v20 = 234LL;
      goto LABEL_25;
    }
    v64 = 0;
    v21 = *v66;
    v57 = *(_OWORD *)((char *)this + 204);
    v19 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, unsigned int *))(v21 + 80))(v66, &v57, &v64);
    LastError = v19;
    if ( v19 < 0 )
    {
      v20 = 237LL;
      goto LABEL_25;
    }
    v22 = *v67;
    v57 = *(_OWORD *)((char *)this + 204);
    v19 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD))(v22 + 88))(v67, &v57, v64);
    LastError = v19;
    if ( v19 < 0 )
    {
      v20 = 238LL;
      goto LABEL_25;
    }
    *(_QWORD *)v61 = 0LL;
    v50 = 0LL;
    v23 = (__int64)v66;
    v24 = *(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, __int64, int *, __int64 *))(*v66 + 72);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
    v57 = *(_OWORD *)((char *)this + 204);
    v25 = v24(v23, &v57, v65, v60, v61, &v50);
    LastError = v25;
    if ( v25 < 0 )
    {
      v26 = 243LL;
LABEL_37:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v25);
LABEL_38:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
      goto LABEL_26;
    }
    v27 = *v67;
    v57 = *(_OWORD *)((char *)this + 204);
    v25 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD))(v27 + 80))(v67, &v57, *(_QWORD *)v61);
    LastError = v25;
    if ( v25 < 0 )
    {
      v26 = 244LL;
      goto LABEL_37;
    }
    v52 = 0LL;
    v28 = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<Windows::Foundation::Private::IComponentSite>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 34,
            &v52);
    LastError = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF7,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v28);
LABEL_43:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
      goto LABEL_38;
    }
    v51 = 0LL;
    v29 = v52;
    v30 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v52 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
    v31 = v30(v29, &v51);
    LastError = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFB,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v31);
LABEL_46:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
      goto LABEL_43;
    }
    v53 = 0LL;
    v32 = *(_QWORD *)v18;
    v33 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(**(_QWORD **)v18
                                                                                                  + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
    v34 = v33(v32, &v53);
    LastError = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFE,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v34);
LABEL_49:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
      goto LABEL_46;
    }
    v54 = 0LL;
    v35 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v53;
    v36 = **v53;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
    v37 = v36(v35, &GUID_33f8a013_5341_40c9_86ca_273ac031c7f6, &v54);
    LastError = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x101,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v37);
LABEL_52:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
      goto LABEL_49;
    }
    v55 = 0LL;
    v38 = v54;
    v39 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, char *)))(*(_QWORD *)v54 + 24LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v55);
    v40 = v39(v38, &v55);
    LastError = v40;
    if ( v40 >= 0 )
    {
      v42 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v55;
      v43 = **v55;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 45);
      v40 = v43(v42, &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3, (char *)this + 360);
      LastError = v40;
      if ( v40 >= 0 )
      {
        v40 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 30) + 128LL))(
                *((_QWORD *)this + 30),
                *((_QWORD *)this + 45),
                1LL);
        LastError = v40;
        if ( v40 >= 0 )
        {
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 24LL))(*((_QWORD *)this + 35));
          v56 = 0LL;
          v44 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 49,
                  &v56);
          LastError = v44;
          if ( v44 >= 0 )
          {
            v44 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v56 + 40LL))(v56, v51);
            LastError = v44;
            if ( v44 >= 0 )
            {
              *((_BYTE *)this + 224) = 1;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v55);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v50);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
              CAutoHandle<void *>::~CAutoHandle<void *>(&hTargetProcessHandle);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
              LastError = 0;
              goto LABEL_67;
            }
            v45 = 270LL;
          }
          else
          {
            v45 = 269LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v45,
            (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
            (const char *)(unsigned int)v44);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
          goto LABEL_56;
        }
        v41 = 262LL;
      }
      else
      {
        v41 = 261LL;
      }
    }
    else
    {
      v41 = 260LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v41,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v40);
LABEL_56:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v55);
    goto LABEL_52;
  }
  LastError = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB8,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)0x8000FFFFLL);
LABEL_67:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v62);
  return (unsigned int)LastError;
}

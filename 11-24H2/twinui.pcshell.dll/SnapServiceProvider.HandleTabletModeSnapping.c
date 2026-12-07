/*
 * XREFs of ?HandleTabletModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUtagRECT@@@Z
 * Callers:
 *     ?SnapToLocation@SnapServiceProvider@@UEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SnapServiceProvider::HandleTabletModeSnapping(__int64 a1, GUID *a2, int a3, __int64 a4)
{
  __int64 (__fastcall *v9)(GUID *, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, __int64 *, GUID *, GUID *, int *); // rbx
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, GUID *, GUID *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rdi
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, __int64 *); // rdi
  int v21; // eax
  __int64 v22; // rdx
  __int64 *v23; // r8
  __int64 (__fastcall ***v24)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v25)(_QWORD, GUID *, __int64 *); // rdi
  int v26; // eax
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, __int64 *); // rdi
  int v29; // eax
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, GUID *, __int64 *, _QWORD); // rdi
  int v32; // eax
  __int64 (__fastcall ***v33)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-40h] BYREF
  int v34[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v35; // [rsp+40h] [rbp-30h] BYREF
  __int64 v36; // [rsp+48h] [rbp-28h] BYREF
  __int64 v37; // [rsp+50h] [rbp-20h] BYREF
  __int64 v38; // [rsp+58h] [rbp-18h] BYREF
  __int64 v39; // [rsp+60h] [rbp-10h] BYREF
  __int64 v40; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    return 2147943568LL;
  }
  v39 = 0LL;
  v9 = *(__int64 (__fastcall **)(GUID *, __int64 *))(*(_QWORD *)&a2->Data1 + 80LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
  v10 = v9(a2, &v39);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v40 = 0LL;
    *(_QWORD *)v34 = 0LL;
    v12 = *(_QWORD *)(a1 + 32);
    v13 = *(__int64 (__fastcall **)(__int64, __int64 *, GUID *, GUID *, int *))(*(_QWORD *)v12 + 96LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v34);
    v14 = v13(v12, &v40, &GUID_975d55f5_ce62_42c0_868a_eda817f3871e, &GUID_975d55f5_ce62_42c0_868a_eda817f3871e, v34);
    v11 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        145LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
        (const char *)(unsigned int)v14);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v34);
      goto LABEL_37;
    }
    v33 = 0LL;
    v15 = *(_QWORD *)v34;
    v16 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(**(_QWORD **)v34 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    v17 = v16(
            v15,
            &CLSID_WindowArrangementOperation,
            &GUID_83266822_9e63_4b62_a1b4_75b389df3388,
            (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v33);
    v11 = v17;
    if ( v17 < 0 )
    {
      v18 = 148LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
        (const char *)(unsigned int)v17);
      goto LABEL_35;
    }
    if ( a3 == 2 )
    {
      v17 = (*v33)[5](v33, a2, (__int64 *)5);
      v11 = v17;
      if ( v17 < 0 )
      {
        v18 = 152LL;
        goto LABEL_34;
      }
      goto LABEL_22;
    }
    v35 = 0LL;
    v19 = *(_QWORD *)v34;
    v20 = *(__int64 (__fastcall **)(__int64, __int64 *))(**(_QWORD **)v34 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    v21 = v20(v19, &v35);
    v11 = v21;
    if ( v21 >= 0 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v35 + 80LL))(v35, 1LL) != 2
        || (*(unsigned int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v35 + 184LL))(v35, a2) )
      {
        v23 = (__int64 *)((unsigned int)(a3 != 0) + 1);
      }
      else
      {
        v23 = (__int64 *)((unsigned int)(a3 != 0) + 3);
      }
      v21 = (*v33)[5](v33, a2, v23);
      v11 = v21;
      if ( v21 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
LABEL_22:
        if ( a4 )
        {
          v36 = 0LL;
          v24 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v33;
          v25 = **v33;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v36);
          v26 = v25(v24, &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb, &v36);
          v11 = v26;
          if ( v26 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              175LL,
              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
              (const char *)(unsigned int)v26);
LABEL_25:
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v36);
            goto LABEL_35;
          }
          v37 = 0LL;
          v27 = v36;
          v28 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v36 + 48LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
          v29 = v28(v27, &v37);
          v11 = v29;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              178LL,
              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
              (const char *)(unsigned int)v29);
LABEL_28:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
            goto LABEL_25;
          }
          v38 = 0LL;
          v30 = v37;
          v31 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *, _QWORD))(*(_QWORD *)v37 + 152LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
          v32 = v31(v30, a2, &v38, 0LL);
          v11 = v32;
          if ( v32 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              181LL,
              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
              (const char *)(unsigned int)v32);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
            goto LABEL_28;
          }
          (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v38 + 56LL))(v38, 0LL, a4);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v36);
        }
        v17 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(**(_QWORD **)v34 + 88LL))(
                *(_QWORD *)v34,
                v33);
        v11 = v17;
        if ( v17 < 0 )
        {
          v18 = 186LL;
          goto LABEL_34;
        }
LABEL_35:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
        goto LABEL_36;
      }
      v22 = 169LL;
    }
    else
    {
      v22 = 157LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
      (const char *)(unsigned int)v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    141LL,
    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
    (const char *)(unsigned int)v10);
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
  return v11;
}

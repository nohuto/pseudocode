/*
 * XREFs of ?LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJXZ @ 0x180088034
 * Callers:
 *     ?RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ @ 0x1800765E8 (-RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013604 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004E82C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@235@@Z @ 0x1800572F0 (-CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIUn.c)
 *     ??$?0$0CA@@StringReference@Internal@Windows@@QEAA@AEAY0CA@$$CBG@Z @ 0x1800888B8 (--$-0$0CA@@StringReference@Internal@Windows@@QEAA@AEAY0CA@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180106424 (--$GetActivationFactory@V-$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Fou.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=22
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::LoadJumpList(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rdx
  HSTRING v5; // rcx
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, PCWSTR); // rdi
  PCWSTR StringRawBuffer; // rax
  LPVOID v9; // rbx
  __int64 (__fastcall *v10)(LPVOID, GUID *, __int64 *); // rdi
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  _QWORD *v13; // rax
  int v14; // eax
  __int64 (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v16)(_QWORD, GUID *, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // rcx
  __int64 (__fastcall ***v19)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v20; // rcx
  LPVOID v21; // rcx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, HSTRING, _QWORD); // rdi
  int v24; // eax
  __int64 (__fastcall ***v25)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v26)(_QWORD, GUID *, __int64 *); // rdi
  int v27; // eax
  __int64 v28; // rdx
  unsigned int v29; // r15d
  unsigned int i; // r14d
  int v31; // eax
  void *v32; // rcx
  __int64 v33; // rbx
  __int64 (__fastcall *v34)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 *v35; // rax
  int v36; // eax
  unsigned int k; // esi
  __int64 v38; // rbx
  __int64 (__fastcall *v39)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 *v40; // rax
  int v41; // eax
  int v42; // eax
  __int64 v43; // rdx
  LPVOID v44; // rbx
  __int64 (__fastcall *v45)(LPVOID, int *, GUID *, __int64 *); // rdi
  int v46; // eax
  __int64 v47; // rdx
  unsigned int j; // esi
  __int64 v49; // rbx
  __int64 (__fastcall *v50)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 *v51; // rax
  int v52; // eax
  struct Windows::UI::StartScreen::IJumpListItem *v53; // rbx
  __int64 (__fastcall *v54)(struct Windows::UI::StartScreen::IJumpListItem *, GUID *, __int64 *); // rdi
  int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 (__fastcall ***v58)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v59)(_QWORD, GUID *, __int64 *); // rdi
  int v60; // eax
  __int64 v61; // rdx
  __int64 v62; // rbx
  __int64 (__fastcall *v63)(__int64, char *); // rsi
  __int64 v65; // [rsp+38h] [rbp-89h] BYREF
  __int64 (__fastcall ***v66)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-81h] BYREF
  __int64 v67; // [rsp+48h] [rbp-79h] BYREF
  __int64 (__fastcall ***v68)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-71h] BYREF
  __int64 v69; // [rsp+58h] [rbp-69h] BYREF
  __int64 v70; // [rsp+60h] [rbp-61h] BYREF
  __int64 v71; // [rsp+68h] [rbp-59h] BYREF
  struct Windows::UI::StartScreen::IJumpListItem *v72; // [rsp+70h] [rbp-51h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp-49h] BYREF
  __int64 v74; // [rsp+80h] [rbp-41h] BYREF
  __int64 v75; // [rsp+88h] [rbp-39h] BYREF
  unsigned int v76; // [rsp+90h] [rbp-31h] BYREF
  unsigned int v77; // [rsp+94h] [rbp-2Dh] BYREF
  unsigned int v78; // [rsp+98h] [rbp-29h] BYREF
  struct Windows::UI::StartScreen::IJumpListItem *v79; // [rsp+A0h] [rbp-21h] BYREF
  struct IUnknown *v80; // [rsp+A8h] [rbp-19h] BYREF
  struct IUnknown *v81; // [rsp+B0h] [rbp-11h] BYREF
  char v82; // [rsp+B8h] [rbp-9h]
  int v83; // [rsp+C0h] [rbp-1h] BYREF
  LPVOID pv[2]; // [rsp+C8h] [rbp+7h] BYREF
  __int64 v85; // [rsp+D8h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_DestinationListBoth, 0LL, 3u, &GUID_6332debf_87b5_4670_90c0_5e57b408a49e, &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 545LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_94;
  }
  v5 = (HSTRING)*((_QWORD *)this + 8);
  if ( v5 )
  {
    v6 = ppv;
    v7 = *(__int64 (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)ppv + 24LL);
    StringRawBuffer = WindowsGetStringRawBuffer(v5, 0LL);
    v2 = v7(v6, StringRawBuffer);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 549LL;
      goto LABEL_6;
    }
  }
  v65 = 0LL;
  v9 = ppv;
  v10 = **(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
  v11 = v10(v9, &GUID_507101cd_f6ad_46c8_8e20_eeb9e6bac47f, &v65);
  v3 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x229,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_9;
  }
  v68 = 0LL;
  v13 = (_QWORD *)Windows::Internal::StringReference::StringReference(
                    (HSTRING *)pv,
                    (const unsigned __int16 (*)[32])v12);
  v14 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListStatics>>(
          *v13,
          &v68);
  v3 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22C,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_12;
  }
  v67 = 0LL;
  v15 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v68;
  v16 = **v68;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
  v17 = v16(v15, &GUID_380e5375_4d19_4e0e_979b_c61571fb5f8d, &v67);
  v3 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22F,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v17);
    v18 = v67;
    if ( v67 )
    {
      v67 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v19 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v68;
    if ( v68 )
    {
      v68 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v19)[2])(v19);
    }
    v20 = v65;
    if ( v65 )
    {
      v65 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v21 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v21 + 16LL))(v21);
    }
    return v3;
  }
  v66 = 0LL;
  v22 = v67;
  v23 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v67 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
  v24 = v23(v22, string, &v66);
  v3 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x232,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v24);
    goto LABEL_25;
  }
  v69 = 0LL;
  v25 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v66;
  v26 = (*v66)[6];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
  v27 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), __int64 *))v26)(v25, &v69);
  v3 = v27;
  if ( v27 < 0 )
  {
    v28 = 565LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v27);
    goto LABEL_29;
  }
  v29 = 2;
  v76 = 0;
  v27 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v65 + 48LL))(v65, &v76);
  v3 = v27;
  if ( v27 < 0 )
  {
    v28 = 570LL;
    goto LABEL_28;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= v76 )
    {
      v27 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v66)[8])(v66, v29);
      v3 = v27;
      if ( v27 < 0 )
      {
        v28 = 621LL;
        goto LABEL_28;
      }
      v83 = 0;
      v70 = 0LL;
      v44 = ppv;
      v45 = *(__int64 (__fastcall **)(LPVOID, int *, GUID *, __int64 *))(*(_QWORD *)ppv + 32LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v70);
      v46 = v45(v44, &v83, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v70);
      v3 = v46;
      if ( v46 >= 0 )
      {
        v78 = 0;
        v46 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v70 + 24LL))(v70, &v78);
        v3 = v46;
        if ( v46 >= 0 )
        {
          for ( j = 0; j < v78; ++j )
          {
            v81 = 0LL;
            v49 = v70;
            v50 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v70 + 32LL);
            v51 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)&v81);
            v52 = v50(v49, j, &GUID_00000000_0000_0000_c000_000000000046, v51);
            v3 = v52;
            if ( v52 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x279,
                (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                (const char *)(unsigned int)v52);
              goto LABEL_87;
            }
            v72 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v72);
            if ( (int)Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForShellObject(
                        this,
                        v81,
                        &v72) >= 0 )
            {
              v74 = 0LL;
              v53 = v72;
              v54 = **(__int64 (__fastcall ***)(struct Windows::UI::StartScreen::IJumpListItem *, GUID *, __int64 *))v72;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v74);
              v55 = v54(v53, &GUID_64384f1c_d1b5_43eb_a2b3_2befbde9a7a2, &v74);
              v3 = v55;
              if ( v55 < 0 )
              {
                v57 = 639LL;
LABEL_85:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v57,
                  (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                  (const char *)(unsigned int)v55);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v74);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v72);
LABEL_87:
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v81);
                goto LABEL_70;
              }
              LOBYTE(v56) = 1;
              v55 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v74 + 48LL))(v74, v56);
              v3 = v55;
              if ( v55 < 0 )
              {
                v57 = 641LL;
                goto LABEL_85;
              }
              v55 = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::StartScreen::IJumpListItem *))(*(_QWORD *)v69 + 104LL))(
                      v69,
                      v72);
              v3 = v55;
              if ( v55 < 0 )
              {
                v57 = 643LL;
                goto LABEL_85;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v74);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v72);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v81);
          }
          v75 = 0LL;
          v58 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v66;
          v59 = **v66;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
          v60 = v59(v58, &GUID_fa29c8a5_125f_4162_806b_3a7ffdb40eed, &v75);
          v3 = v60;
          if ( v60 >= 0 )
          {
            v62 = v75;
            v63 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v75 + 48LL);
            WindowsDeleteString(*((HSTRING *)this + 10));
            *((_QWORD *)this + 10) = 0LL;
            v60 = v63(v62, (char *)this + 80);
            v3 = v60;
            if ( v60 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v70);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
              v3 = 0;
              goto LABEL_94;
            }
            v61 = 650LL;
          }
          else
          {
            v61 = 649LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v61,
            (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
            (const char *)(unsigned int)v60);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
LABEL_70:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v70);
          goto LABEL_29;
        }
        v47 = 629LL;
      }
      else
      {
        v47 = 625LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v47,
        (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v46);
      goto LABEL_70;
    }
    *(_OWORD *)pv = 0LL;
    v85 = 0LL;
    v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, LPVOID *))(*(_QWORD *)v65 + 56LL))(v65, i, 1LL, pv);
    v3 = v27;
    if ( v27 < 0 )
    {
      v28 = 574LL;
      goto LABEL_28;
    }
    v81 = (struct IUnknown *)pv;
    v82 = 1;
    v31 = (int)pv[0];
    if ( LODWORD(pv[0]) != 1 )
      break;
    v32 = pv[1];
    switch ( LODWORD(pv[1]) )
    {
      case 2:
        v29 = (unsigned int)pv[1];
        break;
      case 1:
        v29 = 1;
        break;
      case 0xFFFFFFFF:
        v29 = 0;
        break;
    }
LABEL_53:
    v82 = 0;
    if ( !v31 )
      CoTaskMemFree(v32);
  }
  if ( ((__int64)pv[0] & 0xFFFFFFFD) != 0 )
  {
LABEL_52:
    v32 = pv[1];
    goto LABEL_53;
  }
  v71 = 0LL;
  v33 = v65;
  v34 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v65 + 72LL);
  v35 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v71);
  v36 = v34(v33, i, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, v35);
  v3 = v36;
  if ( v36 < 0 )
  {
    v43 = 603LL;
    goto LABEL_61;
  }
  v77 = 0;
  v36 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v71 + 24LL))(v71, &v77);
  v3 = v36;
  if ( v36 < 0 )
  {
    v43 = 606LL;
LABEL_61:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v43,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v36);
    goto LABEL_62;
  }
  for ( k = 0; ; ++k )
  {
    if ( k >= v77 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v71);
      v31 = (int)pv[0];
      goto LABEL_52;
    }
    v80 = 0LL;
    v38 = v71;
    v39 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v71 + 32LL);
    v40 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)&v80);
    v41 = v39(v38, k, &GUID_00000000_0000_0000_c000_000000000046, v40);
    v3 = v41;
    if ( v41 < 0 )
      break;
    v79 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v79);
    if ( (int)Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForShellObject(this, v80, &v79) >= 0 )
    {
      v42 = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::StartScreen::IJumpListItem *))(*(_QWORD *)v69 + 104LL))(
              v69,
              v79);
      v3 = v42;
      if ( v42 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x267,
          (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v42);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v79);
        goto LABEL_58;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v79);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v80);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x262,
    (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v41);
LABEL_58:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v80);
LABEL_62:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v71);
  if ( !LODWORD(pv[0]) )
    CoTaskMemFree(pv[1]);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v67);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
LABEL_94:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v3;
}

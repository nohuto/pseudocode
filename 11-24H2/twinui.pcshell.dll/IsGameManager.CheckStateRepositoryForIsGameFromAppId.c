/*
 * XREFs of ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z
 * Callees:
 *     ??$?0$09@StringReference@Internal@Windows@@QEAA@AEAY09$$CBG@Z
 *     ??$?0$0M@@StringReference@Internal@Windows@@QEAA@AEAY0M@$$CBG@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsCheckStateRepositoryMocked@@YA_NPEA_NPEAE@Z
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SAXJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall IsGameManager::CheckStateRepositoryForIsGameFromAppId(
        IsGameManager *this,
        unsigned __int16 *a2,
        bool *a3,
        struct _GUID *a4,
        unsigned int *a5)
{
  unsigned __int16 *v5; // rsi
  unsigned int v7; // r15d
  void *v8; // r14
  HSTRING v9; // rdi
  struct _GUID *v10; // r9
  unsigned int *v11; // r10
  bool v12; // r12
  HSTRING v13; // rbx
  int ActivationFactory; // eax
  unsigned __int16 **v15; // r8
  unsigned int PackageFullNameFromAppId; // ebx
  unsigned __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, _QWORD, HSTRING, __int64 *); // rsi
  int v25; // eax
  HSTRING v26; // rbx
  int v27; // eax
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, __int64, HSTRING, __int64 *); // rsi
  const unsigned __int16 (*v30)[12]; // rdx
  HSTRING *v31; // rax
  int v32; // eax
  int v33; // eax
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, _QWORD, HSTRING *); // rsi
  int v36; // eax
  int v37; // eax
  int v38; // eax
  const WCHAR *StringRawBuffer; // rax
  HSTRING v40; // rcx
  __int64 v41; // rbx
  __int64 (__fastcall *v42)(__int64, __int64, HSTRING, _QWORD, int *); // rsi
  const unsigned __int16 (*v43)[10]; // rdx
  HSTRING *v44; // rax
  int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // rcx
  bool v48; // zf
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rdx
  HSTRING v73; // rcx
  __int64 v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // rcx
  __int64 v81; // rcx
  int updated; // eax
  HSTRING v83; // rcx
  __int64 v84; // rcx
  __int64 v85; // rcx
  __int64 v86; // rcx
  __int64 v87; // rcx
  HSTRING v88; // rcx
  __int64 v89; // rcx
  __int64 v90; // rcx
  __int64 v91; // rcx
  __int64 v92; // rcx
  int v93; // eax
  __int64 *v94; // rcx
  __int64 v95; // rax
  __int64 *v96; // rcx
  __int64 v97; // rax
  int v98; // eax
  int v99; // ebx
  unsigned __int8 v100; // [rsp+30h] [rbp-D0h] BYREF
  bool v101[7]; // [rsp+31h] [rbp-CFh] BYREF
  __int64 v102; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v103; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v104; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v105; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING v106; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v107; // [rsp+60h] [rbp-A0h] BYREF
  int v108[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v109; // [rsp+70h] [rbp-90h] BYREF
  HSTRING v110; // [rsp+78h] [rbp-88h] BYREF
  struct _GUID *v111[2]; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-70h] BYREF
  __int64 v113; // [rsp+98h] [rbp-68h]
  __int64 v114; // [rsp+A0h] [rbp-60h]
  bool *v115; // [rsp+A8h] [rbp-58h]
  unsigned __int16 *v116; // [rsp+B0h] [rbp-50h]
  unsigned int *v117[2]; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING string; // [rsp+D0h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+D8h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v111[0] = a4;
  v115 = a3;
  v5 = a2;
  v116 = a2;
  v117[0] = a5;
  v7 = 0;
  v104 = 0LL;
  v105 = 0LL;
  v103 = 0LL;
  v102 = 0LL;
  v8 = 0LL;
  pv = 0LL;
  v113 = 0LL;
  v114 = 0LL;
  v9 = 0LL;
  v110 = 0LL;
  v109 = 0;
  v101[0] = 0;
  v100 = 0;
  *a3 = 0;
  if ( IsCheckStateRepositoryMocked(v101, &v100) )
  {
    v12 = v101[0];
    LOBYTE(v46) = v100;
LABEL_51:
    if ( v12 )
    {
      v48 = (_BYTE)v46 == 0;
    }
    else
    {
      v48 = (_BYTE)v46 == 0;
      if ( !(_BYTE)v46 )
      {
        *(_OWORD *)v117 = xmmword_1807EB240;
        if ( (*(int (__fastcall **)(_QWORD, unsigned __int16 *, unsigned int **, struct _GUID *))(**((_QWORD **)this + 2)
                                                                                                + 40LL))(
               *((_QWORD *)this + 2),
               v5,
               v117,
               v10) >= 0 )
        {
          LODWORD(v107) = 0;
          LODWORD(v106) = 4;
          v94 = (__int64 *)*((_QWORD *)this + 2);
          v95 = *v94;
          *(_OWORD *)v111 = *(_OWORD *)v117;
          if ( (*(int (__fastcall **)(__int64 *, struct _GUID **, __int64, HSTRING *, HSTRING *))(v95 + 64))(
                 v94,
                 v111,
                 11LL,
                 &v107,
                 &v106) >= 0 )
          {
            if ( (_DWORD)v107 )
            {
              v96 = (__int64 *)*((_QWORD *)this + 2);
              v97 = *v96;
              *(_OWORD *)v111 = *(_OWORD *)v117;
              v98 = (*(__int64 (__fastcall **)(__int64 *, struct _GUID **))(v97 + 8))(v96, v111);
              v99 = v98;
              if ( v98 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  1364LL,
                  (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                  (const char *)(unsigned int)v98);
                GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError(v99);
              }
            }
          }
        }
LABEL_54:
        if ( v9 )
        {
          WindowsDeleteString(v9);
        }
        if ( v8 )
        {
          CoTaskMemFree(v8);
        }
        v49 = v102;
        if ( v102 )
        {
          v102 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
        }
        v50 = v103;
        if ( v103 )
        {
          v103 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
        }
        v51 = v105;
        if ( v105 )
        {
          v105 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
        }
        v52 = v104;
        if ( v104 )
        {
          v104 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
        }
        return 0LL;
      }
    }
    updated = IsGameManager::UpdateGameConfigStoreForStoreApp(this, v5, !v48, v10, v11);
    if ( updated < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1346LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)updated);
    }
    goto LABEL_54;
  }
  v12 = 0;
  v100 = 0;
  if ( WindowsCreateStringReference(L"Windows.Internal.StateRepository.Package", 0x28u, &hstringHeader, &string) < 0 )
  {
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  v13 = string;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v105);
  ActivationFactory = RoGetActivationFactory(
                        (__int64)v13,
                        (__int64)&GUID_0450ce77_af0d_40ac_93fd_1e5d48c89419,
                        (__int64)&v105);
  PackageFullNameFromAppId = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1283LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)ActivationFactory);
    v53 = v102;
    if ( v102 )
    {
      v102 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
    }
    v54 = v103;
    if ( v103 )
    {
      v103 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
    }
    v55 = v105;
    if ( v105 )
    {
      v105 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
    }
    v56 = v104;
    if ( v104 )
    {
      v104 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
    }
    return PackageFullNameFromAppId;
  }
  v113 = -1LL;
  v114 = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(
                               (CallerIdentity *)v5,
                               (unsigned __int16 *)&pv,
                               v15);
  if ( (PackageFullNameFromAppId & 0x80000000) != 0 )
  {
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    v18 = v102;
    if ( v102 )
    {
      v102 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v19 = v103;
    if ( v103 )
    {
      v103 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v20 = v105;
    if ( v105 )
    {
      v105 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v21 = v104;
    if ( v104 )
    {
      v104 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    return PackageFullNameFromAppId;
  }
  v8 = pv;
  if ( !pv )
  {
    PackageFullNameFromAppId = -2147467261;
LABEL_197:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1287LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)PackageFullNameFromAppId);
    Windows::Internal::String::~String(&v110);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v102);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v103);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v105);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v104);
    return PackageFullNameFromAppId;
  }
  v106 = 0LL;
  v17 = -1LL;
  do
  {
    ++v17;
  }
  while ( *((_WORD *)pv + v17) );
  if ( v17 <= 0xFFFFFFFF )
  {
    PackageFullNameFromAppId = WindowsCreateString((PCNZWCH)pv, v17, &v106);
    if ( (PackageFullNameFromAppId & 0x80000000) == 0 )
    {
      v9 = v106;
      v110 = v106;
      WindowsDeleteString(0LL);
    }
  }
  else
  {
    PackageFullNameFromAppId = -2147024362;
  }
  if ( (PackageFullNameFromAppId & 0x80000000) != 0 )
  {
    goto LABEL_197;
  }
  v23 = v105;
  v24 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v105 + 368LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v104);
  v25 = v24(v23, 0LL, v9, &v104);
  PackageFullNameFromAppId = v25;
  if ( v25 != -2147023728 )
  {
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1290LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v25);
      if ( v9 )
      {
        WindowsDeleteString(v9);
      }
      if ( v8 )
      {
        CoTaskMemFree(v8);
      }
      v61 = v102;
      if ( v102 )
      {
        v102 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
      }
      v62 = v103;
      if ( v103 )
      {
        v103 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
      }
      v63 = v105;
      if ( v105 )
      {
        v105 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
      }
      v64 = v104;
      if ( v104 )
      {
        v104 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
      }
    }
    else
    {
      if ( WindowsCreateStringReference(
             L"Windows.Internal.StateRepository.PackagePolicy",
             0x2Eu,
             &hstringHeader,
             &string) < 0 )
      {
        RaiseException(0xC000000D, 1u, 0, 0LL);
      }
      v26 = string;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v103);
      v27 = RoGetActivationFactory((__int64)v26, (__int64)&GUID_93b105c2_0759_4c56_b8da_6e8f72ac464e, (__int64)&v103);
      PackageFullNameFromAppId = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1293LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v27);
        if ( v9 )
        {
          WindowsDeleteString(v9);
        }
        if ( v8 )
        {
          CoTaskMemFree(v8);
        }
        v65 = v102;
        if ( v102 )
        {
          v102 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
        }
        v66 = v103;
        if ( v103 )
        {
          v103 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
        }
        v67 = v105;
        if ( v105 )
        {
          v105 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
        }
        v68 = v104;
        if ( v104 )
        {
          v104 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
        }
      }
      else
      {
        v28 = v103;
        v29 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING, __int64 *))(*(_QWORD *)v103 + 360LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v102);
        v31 = Windows::Internal::StringReference::StringReference(&string, v30);
        v32 = v29(v28, v104, *v31, &v102);
        PackageFullNameFromAppId = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1295LL,
            (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)v32);
          if ( v9 )
          {
            WindowsDeleteString(v9);
          }
          if ( v8 )
          {
            CoTaskMemFree(v8);
          }
          v57 = v102;
          if ( v102 )
          {
            v102 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
          }
          v58 = v103;
          if ( v103 )
          {
            v103 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
          }
          v59 = v105;
          if ( v105 )
          {
            v105 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
          }
          v60 = v104;
          if ( v104 )
          {
            v104 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
          }
        }
        else
        {
          v33 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v102 + 56LL))(v102, &v109);
          PackageFullNameFromAppId = v33;
          if ( v33 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1296LL,
              (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
              (const char *)(unsigned int)v33);
            if ( v9 )
            {
              WindowsDeleteString(v9);
            }
            if ( v8 )
            {
              CoTaskMemFree(v8);
            }
            v78 = v102;
            if ( v102 )
            {
              v102 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
            }
            v79 = v103;
            if ( v103 )
            {
              v103 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
            }
            v80 = v105;
            if ( v105 )
            {
              v105 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
            }
            v81 = v104;
            if ( v104 )
            {
              v104 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
            }
          }
          else
          {
            while ( 1 )
            {
              if ( v7 >= v109 )
              {
                goto LABEL_43;
              }
              v106 = 0LL;
              v107 = 0LL;
              v101[0] = 1;
              v34 = v102;
              v35 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v102 + 48LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v106);
              v36 = v35(v34, v7, &v106);
              PackageFullNameFromAppId = v36;
              if ( v36 < 0 )
              {
                break;
              }
              v37 = (*(__int64 (__fastcall **)(HSTRING, bool *))(*(_QWORD *)v106 + 176LL))(v106, v101);
              PackageFullNameFromAppId = v37;
              if ( v37 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  1307LL,
                  (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                  (const char *)(unsigned int)v37);
                if ( v107 )
                {
                  WindowsDeleteString(v107);
                }
                v88 = v106;
                if ( v106 )
                {
                  v106 = 0LL;
                  (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v88 + 16LL))(v88);
                }
                if ( v9 )
                {
                  WindowsDeleteString(v9);
                }
                if ( v8 )
                {
                  CoTaskMemFree(v8);
                }
                v89 = v102;
                if ( v102 )
                {
                  v102 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 16LL))(v89);
                }
                v90 = v103;
                if ( v103 )
                {
                  v103 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 16LL))(v90);
                }
                v91 = v105;
                if ( v105 )
                {
                  v105 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v91 + 16LL))(v91);
                }
                v92 = v104;
                if ( v104 )
                {
                  v104 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v92 + 16LL))(v92);
                }
                return PackageFullNameFromAppId;
              }
              if ( !v101[0] )
              {
                v38 = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)v106 + 192LL))(v106, &v107);
                PackageFullNameFromAppId = v38;
                if ( v38 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    1311LL,
                    (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                    (const char *)(unsigned int)v38);
                  if ( v107 )
                  {
                    WindowsDeleteString(v107);
                  }
                  v73 = v106;
                  if ( v106 )
                  {
                    v106 = 0LL;
                    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v73 + 16LL))(v73);
                  }
                  if ( v9 )
                  {
                    WindowsDeleteString(v9);
                  }
                  if ( v8 )
                  {
                    CoTaskMemFree(v8);
                  }
                  v74 = v102;
                  if ( v102 )
                  {
                    v102 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
                  }
                  v75 = v103;
                  if ( v103 )
                  {
                    v103 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v75 + 16LL))(v75);
                  }
                  v76 = v105;
                  if ( v105 )
                  {
                    v105 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
                  }
                  v77 = v104;
                  if ( v104 )
                  {
                    v104 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
                  }
                  return PackageFullNameFromAppId;
                }
                StringRawBuffer = WindowsGetStringRawBuffer(v107, 0LL);
                if ( CompareStringOrdinal(StringRawBuffer, -1, L"game", -1, 1) == 2 )
                {
                  v12 = 1;
                  Windows::Internal::String::~String(&v107);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v106);
LABEL_43:
                  *(_QWORD *)v108 = 0LL;
                  v41 = v103;
                  v42 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING, _QWORD, int *))(*(_QWORD *)v103 + 488LL);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v108);
                  v44 = Windows::Internal::StringReference::StringReference(&string, v43);
                  v45 = v42(v41, v104, *v44, 0LL, v108);
                  if ( v45 < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      1324LL,
                      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                      (const char *)(unsigned int)v45);
                  }
                  v47 = *(_QWORD *)v108;
                  if ( *(_QWORD *)v108 )
                  {
                    v93 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int8 *))(**(_QWORD **)v108 + 264LL))(
                            *(_QWORD *)v108,
                            &v100);
                    if ( v93 < 0 )
                    {
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        1328LL,
                        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                        (const char *)(unsigned int)v93);
                    }
                    v47 = *(_QWORD *)v108;
                  }
                  LOBYTE(v46) = v100;
                  if ( v12 )
                  {
                    *v115 = v100 == 0;
                  }
                  if ( v47 )
                  {
                    *(_QWORD *)v108 = 0LL;
                    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v47 + 16LL))(v47, v46);
                    LOBYTE(v46) = v100;
                  }
                  v5 = v116;
                  v10 = v111[0];
                  v11 = v117[0];
                  goto LABEL_51;
                }
              }
              if ( v107 )
              {
                WindowsDeleteString(v107);
              }
              v40 = v106;
              if ( v106 )
              {
                v106 = 0LL;
                (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v40 + 16LL))(v40);
              }
              ++v7;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1305LL,
              (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
              (const char *)(unsigned int)v36);
            if ( v107 )
            {
              WindowsDeleteString(v107);
            }
            v83 = v106;
            if ( v106 )
            {
              v106 = 0LL;
              (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v83 + 16LL))(v83);
            }
            if ( v9 )
            {
              WindowsDeleteString(v9);
            }
            if ( v8 )
            {
              CoTaskMemFree(v8);
            }
            v84 = v102;
            if ( v102 )
            {
              v102 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
            }
            v85 = v103;
            if ( v103 )
            {
              v103 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
            }
            v86 = v105;
            if ( v105 )
            {
              v105 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
            }
            v87 = v104;
            if ( v104 )
            {
              v104 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 16LL))(v87);
            }
          }
        }
      }
    }
    return PackageFullNameFromAppId;
  }
  if ( v9 )
  {
    WindowsDeleteString(v9);
  }
  if ( v8 )
  {
    CoTaskMemFree(v8);
  }
  v69 = v102;
  if ( v102 )
  {
    v102 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
  }
  v70 = v103;
  if ( v103 )
  {
    v103 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
  }
  v71 = v105;
  if ( v105 )
  {
    v105 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
  }
  v72 = v104;
  if ( v104 )
  {
    v104 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
  }
  return 2147943568LL;
}

/*
 * XREFs of MsixvcUpdatePolicyInternal
 * Callers:
 *     MsixvcUpdatePolicyString
 *     MsixvcUpdatePolicyUInt64
 * Callees:
 *     ??$?0PEB_W@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEB_WUDummy@Details@23@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MsixvcUpdatePolicyInternal(
        const WCHAR *a1,
        const WCHAR *a2,
        unsigned int a3,
        const WCHAR *a4,
        __int64 a5)
{
  HRESULT v7; // eax
  int ActivationFactory; // eax
  unsigned int v9; // ebx
  IUnknown *v10; // rcx
  HRESULT v12; // eax
  IUnknown *v13; // rbx
  ULONG (__cdecl *AddRef)(IUnknown *); // rdi
  HSTRING_HEADER *v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  IUnknown *v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  IUnknown *v21; // rcx
  __int64 v22; // rcx
  IUnknown *v23; // rcx
  HRESULT v24; // eax
  HSTRING v25; // rbx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  IUnknown *v29; // rcx
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, __int64, PVOID, _QWORD, int *); // rdi
  HSTRING_HEADER *v32; // rax
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  IUnknown *v37; // rcx
  int v38; // eax
  const WCHAR *v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  IUnknown *v42; // rcx
  const WCHAR *v43; // rbx
  __int64 (__fastcall *v44)(const WCHAR *, PVOID); // rdi
  HSTRING_HEADER *v45; // rax
  int v46; // eax
  const WCHAR *v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  IUnknown *v50; // rcx
  int v51; // eax
  const WCHAR *v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  IUnknown *v55; // rcx
  int v56; // eax
  const WCHAR *v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  IUnknown *v60; // rcx
  HRESULT v61; // eax
  HSTRING v62; // rbx
  __int64 v63; // rcx
  const WCHAR *v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rcx
  IUnknown *v68; // rcx
  int v69; // eax
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rcx
  IUnknown *v73; // rcx
  __int64 v74; // rbx
  __int64 (__fastcall *v75)(__int64, PVOID); // rdi
  HSTRING_HEADER *v76; // rax
  int v77; // eax
  __int64 v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // rcx
  IUnknown *v81; // rcx
  int v82; // eax
  __int64 v83; // rcx
  __int64 v84; // rcx
  __int64 v85; // rcx
  IUnknown *v86; // rcx
  int v87; // eax
  __int64 v88; // rcx
  __int64 v89; // rcx
  __int64 v90; // rcx
  IUnknown *v91; // rcx
  __int64 v92; // rbx
  __int64 (__fastcall *v93)(__int64, PVOID); // rdi
  HSTRING_HEADER *v94; // rax
  int v95; // eax
  __int64 v96; // rcx
  __int64 v97; // rcx
  __int64 v98; // rcx
  IUnknown *v99; // rcx
  int v100; // eax
  __int64 v101; // rcx
  __int64 v102; // rcx
  __int64 v103; // rcx
  IUnknown *v104; // rcx
  int v105; // eax
  __int64 v106; // rcx
  __int64 v107; // rcx
  __int64 v108; // rcx
  IUnknown *v109; // rcx
  const WCHAR *v110; // rcx
  __int64 v111; // rcx
  __int64 v112; // rcx
  IUnknown *v113; // rcx
  int v114[2]; // [rsp+40h] [rbp-51h] BYREF
  __int64 v115; // [rsp+48h] [rbp-49h] BYREF
  IUnknown *pProxy; // [rsp+50h] [rbp-41h] BYREF
  __int64 v117; // [rsp+58h] [rbp-39h] BYREF
  _BYTE v118[8]; // [rsp+60h] [rbp-31h] BYREF
  const WCHAR *v119; // [rsp+68h] [rbp-29h] BYREF
  int v120; // [rsp+70h] [rbp-21h] BYREF
  const WCHAR *v121; // [rsp+78h] [rbp-19h] BYREF
  const WCHAR *v122; // [rsp+80h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-9h] BYREF
  HSTRING string; // [rsp+A0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v119 = a1;
  v121 = a2;
  v122 = a4;
  pProxy = 0LL;
  v115 = 0LL;
  string = 0LL;
  v7 = WindowsCreateStringReference(L"Windows.Internal.StateRepository.Package", 0x28u, &hstringHeader, &string);
  if ( v7 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7);
    __debugbreak();
  }
  ActivationFactory = RoGetActivationFactory(
                        (__int64)string,
                        (__int64)&GUID_0450ce77_af0d_40ac_93fd_1e5d48c89419,
                        (__int64)&pProxy);
  v9 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      51LL,
      (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
      (const char *)(unsigned int)ActivationFactory);
    v10 = pProxy;
    if ( pProxy )
    {
      pProxy = 0LL;
      ((void (__fastcall *)(IUnknown *))v10->lpVtbl->Release)(v10);
    }
    return v9;
  }
  v12 = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0xFFFFFFFF, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0x40u);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      52LL,
      (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
      (const char *)(unsigned int)v12);
  }
  v13 = pProxy;
  AddRef = pProxy->lpVtbl[15].AddRef;
  v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v119);
  v16 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, PVOID, __int64 *))AddRef)(
          v13,
          0LL,
          v15[1].Reserved.Reserved1,
          &v115);
  v9 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      53LL,
      (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
      (const char *)(unsigned int)v16);
    v17 = v115;
    if ( v115 )
    {
      v115 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v18 = pProxy;
    if ( pProxy )
    {
      pProxy = 0LL;
      ((void (__fastcall *)(IUnknown *))v18->lpVtbl->Release)(v18);
    }
    return v9;
  }
  v120 = 0;
  if ( (int)IsDeveloperModeEnabled((__int64)&v120) < 0 || !v120 )
  {
    v118[0] = 0;
    v19 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v115 + 320LL))(v115, v118);
    v9 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        62LL,
        (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
        (const char *)(unsigned int)v19);
      v20 = v115;
      if ( v115 )
      {
        v115 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      v21 = pProxy;
      if ( pProxy )
      {
        pProxy = 0LL;
        ((void (__fastcall *)(IUnknown *))v21->lpVtbl->Release)(v21);
      }
      return v9;
    }
    if ( !v118[0] )
    {
      v9 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        63LL,
        (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
        (const char *)0x80070057LL);
      v22 = v115;
      if ( v115 )
      {
        v115 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      v23 = pProxy;
      if ( pProxy )
      {
        pProxy = 0LL;
        ((void (__fastcall *)(IUnknown *))v23->lpVtbl->Release)(v23);
      }
      return v9;
    }
  }
  v117 = 0LL;
  *(_QWORD *)v114 = 0LL;
  string = 0LL;
  v24 = WindowsCreateStringReference(L"Windows.Internal.StateRepository.PackagePolicy", 0x2Eu, &hstringHeader, &string);
  if ( v24 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v24);
    JUMPOUT(0x180008358LL);
  }
  v25 = string;
  if ( v117 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v117 + 16LL))(v117);
  }
  v26 = RoGetActivationFactory((__int64)v25, (__int64)&GUID_93b105c2_0759_4c56_b8da_6e8f72ac464e, (__int64)&v117);
  v9 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      68LL,
      (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
      (const char *)(unsigned int)v26);
    v27 = v117;
    if ( v117 )
    {
      v117 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    v28 = v115;
    if ( v115 )
    {
      v115 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    v29 = pProxy;
    if ( pProxy )
    {
      pProxy = 0LL;
      ((void (__fastcall *)(IUnknown *))v29->lpVtbl->Release)(v29);
    }
    return v9;
  }
  v30 = v117;
  v31 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, _QWORD, int *))(*(_QWORD *)v117 + 488LL);
  v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v121);
  v33 = v31(v30, v115, v32[1].Reserved.Reserved1, a3, v114);
  v9 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      69LL,
      (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
      (const char *)(unsigned int)v33);
    v34 = *(_QWORD *)v114;
    if ( *(_QWORD *)v114 )
    {
      *(_QWORD *)v114 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    }
    v35 = v117;
    if ( v117 )
    {
      v117 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
    }
    v36 = v115;
    if ( v115 )
    {
      v115 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
    }
    v37 = pProxy;
    if ( pProxy )
    {
      pProxy = 0LL;
      ((void (__fastcall *)(IUnknown *))v37->lpVtbl->Release)(v37);
    }
    return v9;
  }
  if ( !*(_QWORD *)v114 )
  {
    string = 0LL;
    v61 = WindowsCreateStringReference(
            L"Windows.Internal.StateRepository.PackagePolicy",
            0x2Eu,
            &hstringHeader,
            &string);
    if ( v61 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v61);
      __debugbreak();
    }
    v62 = string;
    v63 = *(_QWORD *)v114;
    if ( *(_QWORD *)v114 )
    {
      *(_QWORD *)v114 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
    }
    *(_QWORD *)v114 = 0LL;
    v119 = 0LL;
    v9 = RoActivateInstance((__int64)v62, (__int64)&v119);
    if ( (v9 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)&GUID_d8cc81b3_171d_4e8b_8663_79cc87408d04.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
        && *(_QWORD *)GUID_d8cc81b3_171d_4e8b_8663_79cc87408d04.Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
      {
        v64 = v119;
        *(_QWORD *)v114 = v119;
LABEL_100:
        if ( (v9 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            73LL,
            (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
            (const char *)v9);
          v65 = *(_QWORD *)v114;
          if ( *(_QWORD *)v114 )
          {
            *(_QWORD *)v114 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
          }
          v66 = v117;
          if ( v117 )
          {
            v117 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
          }
          v67 = v115;
          if ( v115 )
          {
            v115 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
          }
          v68 = pProxy;
          if ( pProxy )
          {
            pProxy = 0LL;
            ((void (__fastcall *)(IUnknown *))v68->lpVtbl->Release)(v68);
          }
          return v9;
        }
        v69 = (*(__int64 (__fastcall **)(const WCHAR *, __int64))(*(_QWORD *)v64 + 136LL))(v64, v115);
        v9 = v69;
        if ( v69 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            74LL,
            (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
            (const char *)(unsigned int)v69);
          v70 = *(_QWORD *)v114;
          if ( *(_QWORD *)v114 )
          {
            *(_QWORD *)v114 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
          }
          v71 = v117;
          if ( v117 )
          {
            v117 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
          }
          v72 = v115;
          if ( v115 )
          {
            v115 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
          }
          v73 = pProxy;
          if ( pProxy )
          {
            pProxy = 0LL;
            ((void (__fastcall *)(IUnknown *))v73->lpVtbl->Release)(v73);
          }
          return v9;
        }
        v74 = *(_QWORD *)v114;
        v75 = *(__int64 (__fastcall **)(__int64, PVOID))(**(_QWORD **)v114 + 152LL);
        v76 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v121);
        v77 = v75(v74, v76[1].Reserved.Reserved1);
        v9 = v77;
        if ( v77 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            75LL,
            (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
            (const char *)(unsigned int)v77);
          v78 = *(_QWORD *)v114;
          if ( *(_QWORD *)v114 )
          {
            *(_QWORD *)v114 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
          }
          v79 = v117;
          if ( v117 )
          {
            v117 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
          }
          v80 = v115;
          if ( v115 )
          {
            v115 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
          }
          v81 = pProxy;
          if ( pProxy )
          {
            pProxy = 0LL;
            ((void (__fastcall *)(IUnknown *))v81->lpVtbl->Release)(v81);
          }
          return v9;
        }
        v82 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v114 + 168LL))(*(_QWORD *)v114, a3);
        v9 = v82;
        if ( v82 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            76LL,
            (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
            (const char *)(unsigned int)v82);
          v83 = *(_QWORD *)v114;
          if ( *(_QWORD *)v114 )
          {
            *(_QWORD *)v114 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 16LL))(v83);
          }
          v84 = v117;
          if ( v117 )
          {
            v117 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
          }
          v85 = v115;
          if ( v115 )
          {
            v115 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
          }
          v86 = pProxy;
          if ( pProxy )
          {
            pProxy = 0LL;
            ((void (__fastcall *)(IUnknown *))v86->lpVtbl->Release)(v86);
          }
          return v9;
        }
        v87 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v114 + 216LL))(*(_QWORD *)v114, a5);
        v9 = v87;
        if ( v87 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            77LL,
            (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
            (const char *)(unsigned int)v87);
          v88 = *(_QWORD *)v114;
          if ( *(_QWORD *)v114 )
          {
            *(_QWORD *)v114 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v88 + 16LL))(v88);
          }
          v89 = v117;
          if ( v117 )
          {
            v117 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 16LL))(v89);
          }
          v90 = v115;
          if ( v115 )
          {
            v115 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 16LL))(v90);
          }
          v91 = pProxy;
          if ( pProxy )
          {
            pProxy = 0LL;
            ((void (__fastcall *)(IUnknown *))v91->lpVtbl->Release)(v91);
          }
          return v9;
        }
        if ( a4 )
        {
          v92 = *(_QWORD *)v114;
          v93 = *(__int64 (__fastcall **)(__int64, PVOID))(**(_QWORD **)v114 + 200LL);
          v94 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v122);
          v95 = v93(v92, v94[1].Reserved.Reserved1);
          v9 = v95;
          if ( v95 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              81LL,
              (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
              (const char *)(unsigned int)v95);
            v96 = *(_QWORD *)v114;
            if ( *(_QWORD *)v114 )
            {
              *(_QWORD *)v114 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v96 + 16LL))(v96);
            }
            v97 = v117;
            if ( v117 )
            {
              v117 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v97 + 16LL))(v97);
            }
            v98 = v115;
            if ( v115 )
            {
              v115 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v98 + 16LL))(v98);
            }
            v99 = pProxy;
            if ( pProxy )
            {
              pProxy = 0LL;
              ((void (__fastcall *)(IUnknown *))v99->lpVtbl->Release)(v99);
            }
            return v9;
          }
        }
        else
        {
          v100 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v114 + 184LL))(*(_QWORD *)v114);
          v9 = v100;
          if ( v100 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              85LL,
              (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
              (const char *)(unsigned int)v100);
            v101 = *(_QWORD *)v114;
            if ( *(_QWORD *)v114 )
            {
              *(_QWORD *)v114 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v101 + 16LL))(v101);
            }
            v102 = v117;
            if ( v117 )
            {
              v117 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v102 + 16LL))(v102);
            }
            v103 = v115;
            if ( v115 )
            {
              v115 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v103 + 16LL))(v103);
            }
            v104 = pProxy;
            if ( pProxy )
            {
              pProxy = 0LL;
              ((void (__fastcall *)(IUnknown *))v104->lpVtbl->Release)(v104);
            }
            return v9;
          }
        }
        v105 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v117 + 48LL))(v117, *(_QWORD *)v114);
        v9 = v105;
        if ( v105 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            88LL,
            (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
            (const char *)(unsigned int)v105);
          v106 = *(_QWORD *)v114;
          if ( *(_QWORD *)v114 )
          {
            *(_QWORD *)v114 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v106 + 16LL))(v106);
          }
          v107 = v117;
          if ( v117 )
          {
            v117 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v107 + 16LL))(v107);
          }
          v108 = v115;
          if ( v115 )
          {
            v115 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v108 + 16LL))(v108);
          }
          v109 = pProxy;
          if ( pProxy )
          {
            pProxy = 0LL;
            ((void (__fastcall *)(IUnknown *))v109->lpVtbl->Release)(v109);
          }
          return v9;
        }
        goto LABEL_181;
      }
      v9 = (**(__int64 (__fastcall ***)(const WCHAR *, GUID *, int *))v119)(
             v119,
             &GUID_d8cc81b3_171d_4e8b_8663_79cc87408d04,
             v114);
      (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v119 + 16LL))(v119);
    }
    v64 = *(const WCHAR **)v114;
    goto LABEL_100;
  }
  v38 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v114 + 216LL))(*(_QWORD *)v114, a5);
  v9 = v38;
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      92LL,
      (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
      (const char *)(unsigned int)v38);
    v39 = *(const WCHAR **)v114;
    if ( *(_QWORD *)v114 )
    {
      *(_QWORD *)v114 = 0LL;
      (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v39 + 16LL))(v39);
    }
    v40 = v117;
    if ( v117 )
    {
      v117 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
    }
    v41 = v115;
    if ( v115 )
    {
      v115 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
    }
    v42 = pProxy;
    if ( pProxy )
    {
      pProxy = 0LL;
      ((void (__fastcall *)(IUnknown *))v42->lpVtbl->Release)(v42);
    }
    return v9;
  }
  if ( a4 )
  {
    v43 = *(const WCHAR **)v114;
    v44 = *(__int64 (__fastcall **)(const WCHAR *, PVOID))(**(_QWORD **)v114 + 200LL);
    v45 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v122);
    v46 = v44(v43, v45[1].Reserved.Reserved1);
    v9 = v46;
    if ( v46 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        96LL,
        (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
        (const char *)(unsigned int)v46);
      v47 = *(const WCHAR **)v114;
      if ( *(_QWORD *)v114 )
      {
        *(_QWORD *)v114 = 0LL;
        (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v47 + 16LL))(v47);
      }
      v48 = v117;
      if ( v117 )
      {
        v117 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
      }
      v49 = v115;
      if ( v115 )
      {
        v115 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
      }
      v50 = pProxy;
      if ( pProxy )
      {
        pProxy = 0LL;
        ((void (__fastcall *)(IUnknown *))v50->lpVtbl->Release)(v50);
      }
      return v9;
    }
  }
  else
  {
    v51 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v114 + 184LL))(*(_QWORD *)v114);
    v9 = v51;
    if ( v51 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        100LL,
        (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
        (const char *)(unsigned int)v51);
      v52 = *(const WCHAR **)v114;
      if ( *(_QWORD *)v114 )
      {
        *(_QWORD *)v114 = 0LL;
        (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v52 + 16LL))(v52);
      }
      v53 = v117;
      if ( v117 )
      {
        v117 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
      }
      v54 = v115;
      if ( v115 )
      {
        v115 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
      }
      v55 = pProxy;
      if ( pProxy )
      {
        pProxy = 0LL;
        ((void (__fastcall *)(IUnknown *))v55->lpVtbl->Release)(v55);
      }
      return v9;
    }
  }
  v56 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v117 + 56LL))(v117, *(_QWORD *)v114);
  v9 = v56;
  if ( v56 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      103LL,
      (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
      (const char *)(unsigned int)v56);
    v57 = *(const WCHAR **)v114;
    if ( *(_QWORD *)v114 )
    {
      *(_QWORD *)v114 = 0LL;
      (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v57 + 16LL))(v57);
    }
    v58 = v117;
    if ( v117 )
    {
      v117 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
    }
    v59 = v115;
    if ( v115 )
    {
      v115 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
    }
    v60 = pProxy;
    if ( pProxy )
    {
      pProxy = 0LL;
      ((void (__fastcall *)(IUnknown *))v60->lpVtbl->Release)(v60);
    }
    return v9;
  }
LABEL_181:
  v110 = *(const WCHAR **)v114;
  if ( *(_QWORD *)v114 )
  {
    *(_QWORD *)v114 = 0LL;
    (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v110 + 16LL))(v110);
  }
  v111 = v117;
  if ( v117 )
  {
    v117 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v111 + 16LL))(v111);
  }
  v112 = v115;
  if ( v115 )
  {
    v115 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v112 + 16LL))(v112);
  }
  v113 = pProxy;
  if ( pProxy )
  {
    pProxy = 0LL;
    ((void (__fastcall *)(IUnknown *))v113->lpVtbl->Release)(v113);
  }
  return 0LL;
}

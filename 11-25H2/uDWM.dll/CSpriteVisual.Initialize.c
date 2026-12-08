/*
 * XREFs of ?Initialize@CSpriteVisual@@UEAAJXZ
 * Callers:
 *     ?Create@CDWriteText@@SAJPEAPEAV1@@Z
 *     ?Create@CSystemBackdropVisual@@SAJW4SYSTEMBACKDROP_TYPE@@PEAPEAV1@@Z
 *     ?Initialize@CCaptureBorderVisual@@MEAAJXZ
 *     ?Initialize@CFindMyMouseVisual@@EEAAJXZ
 * Callees:
 *     ??$As@UIVisual2@Composition@UI@Windows@@@?$ComPtr@UISpriteVisual@Composition@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVisual2@Composition@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIExpCompositionProjectedShadow@Composition@UI@Windows@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIExpCompositionProjectedShadow@Composition@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?InitializeFromSharedHandle@CVisual@@MEAAJPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CSpriteVisual::Initialize(CSpriteVisual *this)
{
  __int64 v2; // rsi
  __int64 (__fastcall *v3)(__int64, GUID *, __int64 *); // rbx
  _QWORD *v4; // r12
  __int64 *v5; // rax
  int v6; // ebx
  __int64 (__fastcall *v7)(__int64, _QWORD, HANDLE *); // rdi
  HANDLE v8; // rbx
  int v9; // eax
  PVOID v10; // rbx
  __int64 (__fastcall *v11)(PVOID, char *); // rdi
  char *v12; // r15
  int v13; // eax
  __int64 (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v15)(_QWORD, GUID *, RTL_SRWLOCK *); // rbx
  int v16; // eax
  __int64 (__fastcall *v17)(__int64, char *); // rbx
  __int64 (__fastcall ***v18)(_QWORD, GUID *, RTL_SRWLOCK *); // rdi
  __int64 (__fastcall *v19)(_QWORD, GUID *, RTL_SRWLOCK *); // rbx
  int v20; // eax
  int v21; // eax
  __int64 (__fastcall ***v22)(_QWORD, GUID *, RTL_SRWLOCK *); // rdi
  __int64 (__fastcall *v23)(_QWORD, GUID *, RTL_SRWLOCK *); // rbx
  int v24; // eax
  PVOID v25; // rbx
  __int64 (__fastcall *v26)(PVOID, RTL_SRWLOCK *); // rdi
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  PVOID v31; // rcx
  PVOID v32; // rcx
  PVOID v33; // rcx
  PVOID v34; // rcx
  PVOID v35; // rcx
  PVOID v36; // rcx
  PVOID v38; // rcx
  PVOID v39; // rcx
  PVOID v40; // rcx
  PVOID v41; // rcx
  PVOID v42; // rcx
  HANDLE v43; // rcx
  bool v44; // cc
  PVOID v45; // rcx
  PVOID v46; // rcx
  PVOID v47; // rcx
  PVOID v48; // rcx
  PVOID v49; // rcx
  PVOID v50; // rcx
  PVOID v51; // rcx
  PVOID v52; // rcx
  PVOID v53; // rcx
  PVOID v54; // rcx
  PVOID v55; // rcx
  PVOID v56; // rcx
  PVOID v57; // rcx
  __int64 v58; // rdx
  PVOID v59; // rcx
  PVOID v60; // rcx
  PVOID v61; // rcx
  PVOID v62; // rcx
  PVOID v63; // rcx
  PVOID v64; // rcx
  PVOID v65; // rcx
  PVOID v66; // rcx
  PVOID v67; // rcx
  PVOID Ptr; // rcx
  __int64 v69; // rdx
  __int64 v70; // rdx
  RTL_SRWLOCK v71; // [rsp+20h] [rbp-38h] BYREF
  RTL_SRWLOCK v72; // [rsp+28h] [rbp-30h] BYREF
  RTL_SRWLOCK v73; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v74[8]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]
  RTL_SRWLOCK v76; // [rsp+A0h] [rbp+48h] BYREF
  RTL_SRWLOCK v77; // [rsp+A8h] [rbp+50h] BYREF
  RTL_SRWLOCK v78; // [rsp+B0h] [rbp+58h] BYREF
  HANDLE hObject; // [rsp+B8h] [rbp+60h] BYREF

  hObject = 0LL;
  v2 = *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 32LL);
  v3 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v2 + 216LL);
  v4 = (_QWORD *)((char *)this + 152);
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<Windows::UI::Composition::IExpCompositionProjectedShadow>>((__int64 *)this + 19);
  v6 = v3(v2, &GUID_eacdd04c_117e_4e17_88f4_d1b12b0e3d89, v5);
  if ( v6 < 0 )
  {
    v58 = 16LL;
    goto LABEL_78;
  }
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, HANDLE *))(*(_QWORD *)v2 + 224LL);
  v8 = hObject;
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)v74);
    CloseHandle(v8);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v74);
  }
  hObject = 0LL;
  v6 = v7(v2, *v4, &hObject);
  if ( v6 < 0 )
  {
    v58 = 17LL;
LABEL_78:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v58,
      (__int64)"clientcore\\windows\\dwm\\udwm\\spritevisual.cpp",
      (const char *)(unsigned int)v6);
    v43 = hObject;
    v44 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
LABEL_44:
    if ( v44 )
    {
      CloseHandle(v43);
    }
    return (unsigned int)v6;
  }
  v6 = CVisual::InitializeFromSharedHandle((CBaseObject **)this, (__int64)hObject);
  if ( v6 < 0 )
  {
    v58 = 22LL;
    goto LABEL_78;
  }
  v76.Ptr = 0LL;
  v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, RTL_SRWLOCK *))v2)(
         v2,
         &GUID_b403ca50_7f8c_4e83_985f_cc45060036d8,
         &v76);
  v6 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      26LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\spritevisual.cpp",
      (const char *)(unsigned int)v9);
    Ptr = v76.Ptr;
    if ( v76.Ptr )
    {
      v76.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
    goto LABEL_43;
  }
  v10 = v76.Ptr;
  v11 = *(__int64 (__fastcall **)(PVOID, char *))(*(_QWORD *)v76.Ptr + 176LL);
  v12 = (char *)this + 144;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 18);
  v13 = v11(v10, (char *)this + 144);
  v6 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      28LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\spritevisual.cpp",
      (const char *)(unsigned int)v13);
    v52 = v76.Ptr;
    if ( v76.Ptr )
    {
      v76.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v52 + 16LL))(v52);
    }
    goto LABEL_43;
  }
  v78.Ptr = 0LL;
  v14 = *(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))v12;
  v15 = ***(__int64 (__fastcall ****)(_QWORD, GUID *, RTL_SRWLOCK *))v12;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v78);
  v16 = v15(v14, &GUID_117e202d_a859_4c89_873b_c2aa566788e3, &v78);
  v6 = v16;
  if ( v16 < 0 )
  {
    v69 = 31LL;
LABEL_106:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v69,
      (__int64)"clientcore\\windows\\dwm\\udwm\\spritevisual.cpp",
      (const char *)(unsigned int)v16);
LABEL_110:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v78);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v76);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
    return (unsigned int)v6;
  }
  v17 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 48LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 20);
  v16 = v17(v2, (char *)this + 160);
  v6 = v16;
  if ( v16 < 0 )
  {
    v69 = 34LL;
    goto LABEL_106;
  }
  v77.Ptr = 0LL;
  v18 = (__int64 (__fastcall ***)(_QWORD, GUID *, RTL_SRWLOCK *))*((_QWORD *)this + 20);
  v19 = **v18;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v77);
  v20 = v19(v18, &GUID_3052b611_56c3_4c3e_8bf3_f6e1ad473f06, &v77);
  v6 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      38LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\spritevisual.cpp",
      (const char *)(unsigned int)v20);
    v45 = v77.Ptr;
    if ( v77.Ptr )
    {
      v77.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v45 + 16LL))(v45);
    }
    v46 = v78.Ptr;
    if ( v78.Ptr )
    {
      v78.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v46 + 16LL))(v46);
    }
    v47 = v76.Ptr;
    if ( v76.Ptr )
    {
      v76.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v47 + 16LL))(v47);
    }
    goto LABEL_43;
  }
  v21 = (*(__int64 (__fastcall **)(PVOID, unsigned __int64))(*(_QWORD *)v77.Ptr + 88LL))(
          v77.Ptr,
          _mm_unpacklo_ps((__m128)LODWORD(FLOAT_1_0), (__m128)LODWORD(FLOAT_1_0)).m128_u64[0]);
  v6 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      39LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\spritevisual.cpp",
      (const char *)(unsigned int)v21);
    v65 = v77.Ptr;
    if ( v77.Ptr )
    {
      v77.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v65 + 16LL))(v65);
    }
    v66 = v78.Ptr;
    if ( v78.Ptr )
    {
      v78.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v66 + 16LL))(v66);
    }
    v67 = v76.Ptr;
    if ( v76.Ptr )
    {
      v76.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v67 + 16LL))(v67);
    }
    goto LABEL_43;
  }
  v71.Ptr = 0LL;
  v22 = (__int64 (__fastcall ***)(_QWORD, GUID *, RTL_SRWLOCK *))*((_QWORD *)this + 20);
  v23 = **v22;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v71);
  v24 = v23(v22, &GUID_fe93b735_e574_4a5d_a21a_f705c21945fa, &v71);
  v6 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      43LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\spritevisual.cpp",
      (const char *)(unsigned int)v24);
    v48 = v71.Ptr;
    if ( v71.Ptr )
    {
      v71.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v48 + 16LL))(v48);
    }
    v49 = v77.Ptr;
    if ( v77.Ptr )
    {
      v77.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v49 + 16LL))(v49);
    }
    v50 = v78.Ptr;
    if ( v78.Ptr )
    {
      v78.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v50 + 16LL))(v50);
    }
    v51 = v76.Ptr;
    if ( v76.Ptr )
    {
      v76.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v51 + 16LL))(v51);
    }
    goto LABEL_43;
  }
  v72.Ptr = 0LL;
  v25 = v71.Ptr;
  v26 = *(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK *))(*(_QWORD *)v71.Ptr + 360LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v72);
  v27 = v26(v25, &v72);
  v6 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      45LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\spritevisual.cpp",
      (const char *)(unsigned int)v27);
    v53 = v72.Ptr;
    if ( v72.Ptr )
    {
      v72.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v53 + 16LL))(v53);
    }
    v54 = v71.Ptr;
    if ( v71.Ptr )
    {
      v71.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v54 + 16LL))(v54);
    }
    v55 = v77.Ptr;
    if ( v77.Ptr )
    {
      v77.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v55 + 16LL))(v55);
    }
    v56 = v78.Ptr;
    if ( v78.Ptr )
    {
      v78.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v56 + 16LL))(v56);
    }
    v57 = v76.Ptr;
    if ( v76.Ptr )
    {
      v76.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v57 + 16LL))(v57);
    }
    goto LABEL_43;
  }
  v28 = (*(__int64 (__fastcall **)(PVOID, PVOID))(*(_QWORD *)v72.Ptr + 72LL))(v72.Ptr, v78.Ptr);
  v6 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      46LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\spritevisual.cpp",
      (const char *)(unsigned int)v28);
    v38 = v72.Ptr;
    if ( v72.Ptr )
    {
      v72.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v38 + 16LL))(v38);
    }
    v39 = v71.Ptr;
    if ( v71.Ptr )
    {
      v71.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v39 + 16LL))(v39);
    }
    v40 = v77.Ptr;
    if ( v77.Ptr )
    {
      v77.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v40 + 16LL))(v40);
    }
    v41 = v78.Ptr;
    if ( v78.Ptr )
    {
      v78.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v41 + 16LL))(v41);
    }
    v42 = v76.Ptr;
    if ( v76.Ptr )
    {
      v76.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v42 + 16LL))(v42);
    }
    goto LABEL_43;
  }
  v73.Ptr = 0LL;
  v29 = Microsoft::WRL::ComPtr<Windows::UI::Composition::ISpriteVisual>::As<Windows::UI::Composition::IVisual2>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 18,
          (__int64 *)&v73);
  v6 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      50LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\spritevisual.cpp",
      (const char *)(unsigned int)v29);
    v59 = v73.Ptr;
    if ( v73.Ptr )
    {
      v73.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v59 + 16LL))(v59);
    }
    v60 = v72.Ptr;
    if ( v72.Ptr )
    {
      v72.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v60 + 16LL))(v60);
    }
    v61 = v71.Ptr;
    if ( v71.Ptr )
    {
      v71.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v61 + 16LL))(v61);
    }
    v62 = v77.Ptr;
    if ( v77.Ptr )
    {
      v77.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v62 + 16LL))(v62);
    }
    v63 = v78.Ptr;
    if ( v78.Ptr )
    {
      v78.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v63 + 16LL))(v63);
    }
    v64 = v76.Ptr;
    if ( v76.Ptr )
    {
      v76.Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v64 + 16LL))(v64);
    }
LABEL_43:
    v43 = hObject;
    v44 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
    goto LABEL_44;
  }
  v30 = (*(__int64 (__fastcall **)(PVOID, unsigned __int64))(*(_QWORD *)v73.Ptr + 88LL))(
          v73.Ptr,
          _mm_unpacklo_ps((__m128)LODWORD(FLOAT_1_0), (__m128)LODWORD(FLOAT_1_0)).m128_u64[0]);
  v6 = v30;
  if ( v30 < 0 )
  {
    v70 = 51LL;
LABEL_109:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v70,
      (__int64)"clientcore\\windows\\dwm\\udwm\\spritevisual.cpp",
      (const char *)(unsigned int)v30);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v73);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v72);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v71);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v77);
    goto LABEL_110;
  }
  v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v4 + 24LL))(*v4, *((_QWORD *)this + 20));
  v6 = v30;
  if ( v30 < 0 )
  {
    v70 = 54LL;
    goto LABEL_109;
  }
  v31 = v73.Ptr;
  if ( v73.Ptr )
  {
    v73.Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v31 + 16LL))(v31);
  }
  v32 = v72.Ptr;
  if ( v72.Ptr )
  {
    v72.Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v32 + 16LL))(v32);
  }
  v33 = v71.Ptr;
  if ( v71.Ptr )
  {
    v71.Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v33 + 16LL))(v33);
  }
  v34 = v77.Ptr;
  if ( v77.Ptr )
  {
    v77.Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v34 + 16LL))(v34);
  }
  v35 = v78.Ptr;
  if ( v78.Ptr )
  {
    v78.Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v35 + 16LL))(v35);
  }
  v36 = v76.Ptr;
  if ( v76.Ptr )
  {
    v76.Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v36 + 16LL))(v36);
  }
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    CloseHandle(hObject);
  }
  return 0LL;
}

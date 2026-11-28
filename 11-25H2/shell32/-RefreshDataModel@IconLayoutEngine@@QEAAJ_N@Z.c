/*
 * XREFs of ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18003BE30
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18000CEC0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x1801933CC (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     _lambda_c52c1d72870ba1217118d1af95a32e4b_::operator() @ 0x180472DF0 (_lambda_c52c1d72870ba1217118d1af95a32e4b_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18002EA40 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180033234 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x18003AC1C (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z @ 0x18003BD30 (-reset@-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18003CB6C (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??1?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180082DF4 (--1-$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 *     ?SetIconsFromView@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEAUIconGridItem@@_K@Z @ 0x1800909E4 (-SetIconsFromView@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEAUIconGridItem@@_K@Z.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180090B70 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180092E20 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180093224 (-reset@-$shared_object@V-$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180094590 (-Destroy@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x18014D8FC (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ @ 0x18022A5DC (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA-AV12@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180233024 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180233520 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802338BC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     floor @ 0x180234064 (floor.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXUtagPOINT@@@Z @ 0x1805B7370 (-ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXUtagPOINT@@@Z.c)
 *     ?ItemsFromViewAreOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXI@Z @ 0x1805B7424 (-ItemsFromViewAreOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall IconLayoutEngine::RefreshDataModel(IconLayoutEngine *this, char a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  unsigned int *v6; // r13
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rbx
  bool v10; // cf
  unsigned __int64 v11; // rbx
  _QWORD *v12; // rax
  _QWORD *v13; // r15
  char *v14; // r15
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v16)(_QWORD, GUID *, __int64 *); // rbx
  int v17; // eax
  __int64 v18; // rdx
  unsigned int v19; // r10d
  int v20; // eax
  int v21; // eax
  unsigned __int64 v22; // r13
  __int64 v23; // rbx
  unsigned __int64 v24; // r12
  char *v25; // rax
  char *v26; // rdi
  char *v27; // rcx
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rax
  unsigned int v30; // ebx
  unsigned __int64 v31; // r13
  LONG *v32; // r10
  POINT v33; // rcx
  LONG y; // r12d
  LONG *v35; // r12
  BOOL v36; // eax
  char v37; // bl
  __m128 v38; // xmm6
  __m128 v39; // xmm7
  unsigned __int64 v40; // xmm6_8
  __int64 v41; // r12
  __int64 v42; // rbx
  __int64 (__fastcall *v43)(__int64, void *, GUID *, IUnknown **); // rdi
  int v44; // eax
  IUnknown *v45; // rdi
  void *v46; // rcx
  void *v47; // rcx
  ULONG (__stdcall *Release)(IUnknown *); // r13
  char *v49; // rbx
  void *v50; // rcx
  int v51; // eax
  IUnknown *v52; // rcx
  __int64 v53; // rcx
  IUnknown *v54; // rcx
  void *v55; // rcx
  IUnknown *v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 (__fastcall *v59)(__int64, __int64, __int64, unsigned int); // rbx
  unsigned int SetIconFlags; // eax
  unsigned int v61; // r10d
  __int64 v62; // r11
  int v63; // eax
  __int64 v64; // rcx
  LONG v65; // r9d
  unsigned int v66; // r9d
  LONG v67; // r8d
  int v68; // r8d
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // rcx
  __int64 v74; // rax
  unsigned int v76; // [rsp+4Ch] [rbp-BCh]
  unsigned int v77; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v78; // [rsp+60h] [rbp-A8h]
  LONG *v79; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v80; // [rsp+70h] [rbp-98h]
  LPITEMIDLIST ppidl; // [rsp+88h] [rbp-80h] BYREF
  char v82; // [rsp+90h] [rbp-78h]
  _BYTE v83[336]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v84; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v85; // [rsp+1F0h] [rbp+E8h] BYREF
  int v86[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  IUnknown *punk; // [rsp+200h] [rbp+F8h] BYREF
  POINT pt; // [rsp+208h] [rbp+100h] BYREF
  LPVOID pv; // [rsp+210h] [rbp+108h]
  unsigned __int64 v90; // [rsp+218h] [rbp+110h] BYREF
  void *v91; // [rsp+220h] [rbp+118h] BYREF
  int v92[4]; // [rsp+228h] [rbp+120h] BYREF
  void **v93; // [rsp+238h] [rbp+130h] BYREF
  int v94; // [rsp+240h] [rbp+138h] BYREF
  char v95; // [rsp+244h] [rbp+13Ch]
  int v96; // [rsp+268h] [rbp+160h] BYREF
  const char *v97; // [rsp+270h] [rbp+168h]
  __int64 v98; // [rsp+278h] [rbp+170h]
  char v99; // [rsp+280h] [rbp+178h]
  int v100; // [rsp+288h] [rbp+180h]
  char v101[152]; // [rsp+290h] [rbp+188h] BYREF
  __int128 v102; // [rsp+328h] [rbp+220h]
  int v103; // [rsp+338h] [rbp+230h]
  __int64 v104; // [rsp+340h] [rbp+238h]
  int *v105; // [rsp+348h] [rbp+240h]
  __int64 v106; // [rsp+350h] [rbp+248h] BYREF
  _QWORD v107[3]; // [rsp+358h] [rbp+250h] BYREF
  int v108; // [rsp+370h] [rbp+268h]
  int *v109; // [rsp+378h] [rbp+270h]
  char v110; // [rsp+380h] [rbp+278h]
  wil::details::in1diag3 *retaddr; // [rsp+400h] [rbp+2F8h]

  if ( !*((_QWORD *)this + 26) )
    return 2147947423LL;
  if ( !*(_QWORD *)this || !*((_QWORD *)this + 1) )
  {
    v3 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D9,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007139FLL);
    return v3;
  }
  v94 = 0;
  v95 = 0;
  v99 = 0;
  v96 = 0;
  v97 = "WorkAreaChangeActivity";
  v98 = 0LL;
  v100 = 0;
  v102 = 0LL;
  memset_0(v101, 0, sizeof(v101));
  v103 = 1;
  v104 = 0LL;
  v105 = &v94;
  v106 = 0LL;
  v107[0] = 0LL;
  v107[1] = &v93;
  v107[2] = 0LL;
  v108 = 0;
  v109 = &v96;
  v110 = 0;
  v93 = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  if ( **((_DWORD **)this + 63) == 1 )
  {
    v74 = DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread((char *)this + 232, v83);
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::operator=(&v93, v74);
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v83);
  }
  LODWORD(v84) = 0;
  v92[0] = 0;
  v6 = (unsigned int *)((char *)this + 216);
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned __int64 *, int *, char *))(**((_QWORD **)this + 26)
                                                                                             + 32LL))(
         *((_QWORD *)this + 26),
         0LL,
         1LL,
         &v84,
         v92,
         (char *)this + 216);
  v3 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E3,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_8;
  }
  v8 = (unsigned int)v84;
  v9 = 32LL * (unsigned int)v84;
  if ( !is_mul_ok((unsigned int)v84, 0x20uLL) )
    v9 = -1LL;
  v10 = __CFADD__(v9, 8LL);
  v11 = v9 + 8;
  if ( v10 )
    v11 = -1LL;
  v12 = operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( v12 )
  {
    memset_0(v12, 0, v11);
    *v13 = v8;
    v14 = (char *)(v13 + 1);
    `eh vector constructor iterator'(
      v14,
      0x20uLL,
      (unsigned int)v8,
      (void (*)(void *))IconGridItem::IconGridItem,
      (void (*)(void *))IconGridItem::~IconGridItem);
  }
  else
  {
    v14 = 0LL;
  }
  v91 = v14;
  if ( !v14 )
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E6,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_7;
  }
  v77 = 0;
  v85 = 0LL;
  v15 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 26);
  v16 = **v15;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v85);
  v17 = v16(v15, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v85);
  v3 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2EC,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v17);
LABEL_6:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v85);
LABEL_7:
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v91);
LABEL_8:
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)&v93);
    return v3;
  }
  v18 = 0LL;
  while ( 1 )
  {
    v76 = v18;
    v19 = v84;
    if ( (unsigned int)v18 >= (unsigned int)v84 )
    {
      if ( *v105 == 1 )
      {
        if ( v77 )
        {
          DesktopIconLayoutTelemetry::WorkAreaChangeActivity::ItemsFromViewAreOffscreen(
            (DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)&v93,
            v77);
          v19 = v84;
        }
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity::SetIconsFromView(
          (DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)&v93,
          (struct IconGridItem *)v14,
          v19);
      }
      v59 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned int))(**((_QWORD **)this + 2) + 40LL);
      LOBYTE(v18) = a2;
      SetIconFlags = IconLayoutEngine::GetSetIconFlags(this, v18);
      if ( v59 == DesktopIconLayoutDataModel::SetIcons )
        v63 = DesktopIconLayoutDataModel::SetIcons(v62, (__int64)v14, v61, SetIconFlags);
      else
        v63 = v59(v62, (__int64)v14, v61, SetIconFlags);
      v3 = v63;
      if ( v63 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x314,
          (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)v63);
        v69 = v85;
        if ( v85 )
        {
          v85 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
        }
        goto LABEL_77;
      }
      *((_DWORD *)this + 50) = 1;
      if ( *v105 == 1 )
      {
        *((_BYTE *)this + 568) = 0;
        wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(&v93);
      }
      v64 = v85;
      if ( v85 )
      {
        v85 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
      }
      `eh vector destructor iterator'(v14, 0x20uLL, *((_QWORD *)v14 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
      operator delete(v14 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v14 - 1) + 8));
      v93 = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v93);
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v107);
      wil::details::shared_object<wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v106);
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>(&v94);
      return 0LL;
    }
    *(_QWORD *)v86 = 0LL;
    v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, int *))(**((_QWORD **)this + 26) + 56LL))(
            *((_QWORD *)this + 26),
            *v6,
            (unsigned int)v18,
            &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
            v86);
    v3 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F0,
        (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v20);
      v70 = *(_QWORD *)v86;
      if ( *(_QWORD *)v86 )
      {
        *(_QWORD *)v86 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
      }
      v71 = v85;
      if ( v85 )
      {
        v85 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
      }
      goto LABEL_77;
    }
    pt = 0LL;
    v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, POINT *))(*(_QWORD *)v85 + 48LL))(v85, *(_QWORD *)v86, &pt);
    v3 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F4,
        (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v21);
      v72 = *(_QWORD *)v86;
      if ( *(_QWORD *)v86 )
      {
        *(_QWORD *)v86 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
      }
      v73 = v85;
      if ( v85 )
      {
        v85 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
      }
      goto LABEL_77;
    }
    if ( !*((_DWORD *)this + 38) || !*((_DWORD *)this + 39) )
    {
      v3 = -2147019873;
      v4 = 970LL;
      goto LABEL_5;
    }
    v22 = *((_QWORD *)this + 1);
    v23 = *(_QWORD *)this;
    v24 = 20 * v22;
    if ( !is_mul_ok(v22, 0x14uLL) )
      v24 = -1LL;
    v25 = (char *)operator new[](v24, (const struct std::nothrow_t *)&std::nothrow);
    v26 = v25;
    if ( !v25 )
    {
      v3 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F,
        (int)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
        (const char *)0x8007000ELL);
      v4 = 973LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)v3);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F7,
        (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)v3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v86);
      goto LABEL_6;
    }
    memset_0(v25, 0, v24);
    if ( v22 )
    {
      v27 = v26;
      do
      {
        *(_OWORD *)v27 = *(_OWORD *)v23;
        *((_DWORD *)v27 + 4) = *(_DWORD *)(v23 + 16);
        v23 += 24LL;
        v27 += 20;
        --v22;
      }
      while ( v22 );
    }
    v28 = *((_QWORD *)this + 1);
    v80 = v28;
    v29 = 0LL;
    v78 = 0LL;
    v30 = 0;
    v90 = 0LL;
    v31 = 0LL;
    v32 = (LONG *)(v26 + 12);
    v33 = pt;
    y = pt.y;
    while ( 1 )
    {
      v79 = v32;
      if ( v31 >= v28 )
        break;
      v35 = v32 - 3;
      v36 = PtInRect((const RECT *)(v32 - 3), v33);
      v33 = pt;
      if ( v36 )
      {
        v37 = 1;
        y = pt.y;
        goto LABEL_38;
      }
      v65 = *v35;
      if ( pt.x < *v35 )
        goto LABEL_92;
      if ( pt.x > *(v79 - 1) )
      {
        v65 = *(v79 - 1);
LABEL_92:
        v66 = v65 - pt.x;
        goto LABEL_93;
      }
      v66 = 0;
LABEL_93:
      v67 = *(v79 - 2);
      y = pt.y;
      if ( pt.y >= v67 )
      {
        if ( pt.y <= *v79 )
        {
          v68 = 0;
          goto LABEL_97;
        }
        v67 = *v79;
      }
      v68 = v67 - pt.y;
LABEL_97:
      if ( v31 && (int)(v66 * v66 + v68 * v68) >= (int)(HIDWORD(v90) * HIDWORD(v90) + v30 * v30) )
      {
        v29 = v78;
      }
      else
      {
        v29 = v31;
        v78 = v31;
        v30 = v66;
        v90 = __PAIR64__(v68, v66);
      }
      ++v31;
      v32 = v79 + 5;
      v28 = v80;
    }
    v31 = v29;
    v37 = 0;
LABEL_38:
    v38 = (__m128)COERCE_UNSIGNED_INT((float)(v33.x
                                            - (*((_DWORD *)this + 38)
                                             * *(_DWORD *)(*(_QWORD *)this + 24 * v31 + 16)
                                             / 96
                                             - *((_DWORD *)this + 43)
                                             * *(_DWORD *)(*(_QWORD *)this + 24 * v31 + 16)
                                             / 96)
                                            / 2
                                            - *(_DWORD *)(*(_QWORD *)this + 24 * v31)));
    v38.m128_f32[0] = v38.m128_f32[0]
                    / (float)(*((_DWORD *)this + 38) * *(_DWORD *)(*(_QWORD *)this + 24 * v31 + 16) / 96);
    v39 = (__m128)COERCE_UNSIGNED_INT((float)(y - *(_DWORD *)(*(_QWORD *)this + 24 * v31 + 4)));
    v39.m128_f32[0] = v39.m128_f32[0]
                    / (float)(*((_DWORD *)this + 39) * *(_DWORD *)(*(_QWORD *)this + 24 * v31 + 16) / 96);
    if ( *((_BYTE *)this + 196) || *((_BYTE *)this + 197) )
    {
      v38 = (__m128)COERCE_UNSIGNED_INT((float)(int)floor(v38.m128_f32[0] + 0.5));
      v39 = (__m128)COERCE_UNSIGNED_INT((float)(int)floor(v39.m128_f32[0] + 0.5));
    }
    v40 = _mm_unpacklo_ps(v38, v39).m128_u64[0];
    if ( v26 )
      CZeroInitNew::operator delete(v26);
    v41 = 32LL * v76;
    *(_QWORD *)&v14[v41] = v40;
    *(_DWORD *)&v14[v41 + 8] = v31;
    if ( !v37 && !a2 && *v105 == 1 )
    {
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::ItemFromViewIsOffscreen(
        (DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)&v93,
        pt);
      ++v77;
    }
    punk = 0LL;
    v42 = *(_QWORD *)v86;
    v43 = *(__int64 (__fastcall **)(__int64, void *, GUID *, IUnknown **))(**(_QWORD **)v86 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    v44 = v43(v42, &unk_180671FC0, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &punk);
    if ( v44 != -2147217662 )
      break;
LABEL_65:
    v54 = punk;
    if ( punk )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v54->lpVtbl->Release)(v54);
    }
LABEL_61:
    v53 = *(_QWORD *)v86;
    if ( *(_QWORD *)v86 )
    {
      *(_QWORD *)v86 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
    }
    v18 = v76 + 1;
    v6 = (unsigned int *)((char *)this + 216);
  }
  if ( v44 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x304,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v44);
    goto LABEL_65;
  }
  v45 = punk;
  *(_DWORD *)&v14[v41 + 24] |= 1u;
  LODWORD(v90) = 0;
  if ( ((int (__fastcall *)(IUnknown *, const PROPERTYKEY *, unsigned __int64 *))v45->lpVtbl[5].AddRef)(
         v45,
         &PKEY_FileAttributes,
         &v90) < 0 )
    goto LABEL_56;
  if ( (v90 & 0x10) != 0 )
    *(_DWORD *)&v14[v41 + 24] |= 2u;
  pv = 0LL;
  ppidl = 0LL;
  v82 = 1;
  v3 = SHGetIDListFromObject(v45, &ppidl);
  if ( v82 )
  {
    v46 = pv;
    pv = ppidl;
    if ( v46 )
      CoTaskMemFree(v46);
  }
  if ( (v3 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13C,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v3);
    v55 = pv;
    pv = 0LL;
    if ( v55 )
      CoTaskMemFree(v55);
  }
  else
  {
    if ( (unsigned int)CFSFolder_IsCommonItem(pv) )
      *(_DWORD *)&v14[v41 + 24] |= 4u;
    v47 = pv;
    pv = 0LL;
    if ( v47 )
      CoTaskMemFree(v47);
LABEL_56:
    Release = v45->lpVtbl[1].Release;
    v49 = &v14[v41];
    v50 = *(void **)&v14[v41 + 16];
    if ( v50 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v50);
    *((_QWORD *)v49 + 2) = 0LL;
    v51 = ((__int64 (__fastcall *)(IUnknown *, __int64, char *))Release)(v45, 2147581953LL, v49 + 16);
    v3 = v51;
    if ( v51 >= 0 )
    {
      v52 = punk;
      if ( punk )
      {
        punk = 0LL;
        ((void (__fastcall *)(IUnknown *))v52->lpVtbl->Release)(v52);
      }
      goto LABEL_61;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x145,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v51);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x309,
    (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)v3);
  v56 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v56->lpVtbl->Release)(v56);
  }
  v57 = *(_QWORD *)v86;
  if ( *(_QWORD *)v86 )
  {
    *(_QWORD *)v86 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
  }
  v58 = v85;
  if ( v85 )
  {
    v85 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
  }
LABEL_77:
  wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&v91);
  v93 = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v93);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v107);
  wil::details::shared_object<wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v106);
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>(&v94);
  return v3;
}

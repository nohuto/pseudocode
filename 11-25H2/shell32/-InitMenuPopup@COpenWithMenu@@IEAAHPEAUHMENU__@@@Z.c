/*
 * XREFs of ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803B7BC0
 * Callers:
 *     ?HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z @ 0x1803B7A60 (-HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z @ 0x180024948 (-EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z.c)
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ @ 0x180063014 (--1-$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ.c)
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     CreateBitmapFromIcon @ 0x1800A08B4 (CreateBitmapFromIcon.c)
 *     ??$OpenWithMenuShowDropdown@AEBHAEAPEAG_N@OpenWithTelemetry@@SAXAEBHAEAPEAG$$QEA_N@Z @ 0x1801249A0 (--$OpenWithMenuShowDropdown@AEBHAEAPEAG_N@OpenWithTelemetry@@SAXAEBHAEAPEAG$$QEA_N@Z.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801C8F60 (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z @ 0x18021FAF0 (-GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?IsStoreAvailable2@@YA_NXZ @ 0x1802A8BCC (-IsStoreAvailable2@@YA_NXZ.c)
 *     ?IsStoreAvailable@@YA_NXZ @ 0x1802A8D28 (-IsStoreAvailable@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsOptimizeStoreDetection@@@details@wil@@QEAA_NXZ @ 0x1802B01E0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsOptimizeS_ea_1802B01E0.c)
 *     ??1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ @ 0x1803B7450 (--1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x1803B74EC (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1803B78D0 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1803B7AEC (-IconIndex@CAppInfo@@QEAAHXZ.c)
 *     ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z @ 0x1803B8A5C (-PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z.c)
 *     ?StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ @ 0x1803B8D10 (-StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803B8EA8 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderTyp.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenWithMenu::InitMenuPopup(COpenWithMenu *this, HMENU a2)
{
  unsigned int v4; // ebx
  HDPA *v5; // r12
  HDPA v6; // rax
  HDPA v7; // rax
  HDPA v9; // r15
  int v10; // r15d
  int i; // r13d
  char *v12; // r14
  char **Ptr; // r12
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned int v18; // eax
  __int64 v19; // r8
  HBITMAP v20; // r12
  UINT MenuItemCount; // eax
  __int64 v22; // rdx
  char IsEnabled; // al
  _WORD *v24; // rcx
  char v25; // al
  UINT v26; // eax
  char v27[4]; // [rsp+30h] [rbp-D0h] BYREF
  struct HBITMAP__ v28; // [rsp+34h] [rbp-CCh] BYREF
  struct tagSIZE v29; // [rsp+38h] [rbp-C8h] BYREF
  int v30[4]; // [rsp+40h] [rbp-C0h] BYREF
  MENUITEMINFOW mi; // [rsp+50h] [rbp-B0h] BYREF
  MENUITEMINFOW v32; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE h; // [rsp+F0h] [rbp-10h] BYREF
  struct tagSIZE v34; // [rsp+F8h] [rbp-8h] BYREF
  MENUINFO v35; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v36[42]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR Buffer[80]; // [rsp+280h] [rbp+180h] BYREF

  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v36,
    (__int64)"OpenWithMenuInitMenuPopup");
  v36[0] = &OpenWithTelemetry::OpenWithMenuInitMenuPopup::`vftable';
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::StartActivity((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v36);
  v4 = 0;
  if ( !*((_DWORD *)this + 16)
    || (v5 = (HDPA *)((char *)this + 72), v6 = DPA_Create(4), (*((_QWORD *)this + 9) = v6) == 0LL)
    || (int)COpenWithArray::FillArray((HDPA *)this + 9, *((const unsigned __int16 **)this + 12)) < 0 )
  {
    v22 = *((_DWORD *)this + 16) != 0 ? 0x80004005 : 0;
LABEL_37:
    wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v36, v22);
    goto LABEL_38;
  }
  v7 = DPA_Create(4);
  *((_QWORD *)this + 14) = v7;
  if ( !v7 )
  {
LABEL_5:
    OpenWithTelemetry::OpenWithMenuInitMenuPopup::~OpenWithMenuInitMenuPopup((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v36);
    return 0LL;
  }
  DeleteMenu(a2, 0, 0x400u);
  v9 = *v5;
  if ( *v5 )
  {
    if ( *(int *)v9 >= 16 )
      v10 = 16;
    else
      v10 = *(_DWORD *)v9;
  }
  else
  {
    v10 = 0;
  }
  v30[0] = v10;
  for ( i = 0; i < v10; ++i )
  {
    v12 = (char *)LocalAlloc(0x40u, 0x228uLL);
    if ( !v12 )
    {
      v22 = 2147942414LL;
      goto LABEL_37;
    }
    Ptr = (char **)DPA_GetPtr(*v5, i);
    EscapeAcceleratorsInName(v12 + 16, v14, Ptr[1]);
    *(_DWORD *)v12 = -1441927155;
    *((_QWORD *)v12 + 1) = v12 + 16;
    *((_DWORD *)v12 + 1) = lstrlenW((LPCWSTR)v12 + 8);
    *((_DWORD *)v12 + 134) = i;
    *((_QWORD *)v12 + 68) = 0LL;
    v29.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v16, v15) + 56);
    v29.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v29.cx, v17) + 60);
    h = 0LL;
    v18 = CAppInfo::IconIndex((CAppInfo *)Ptr);
    if ( (int)CreateBitmapFromIcon(0LL, v18, v19, (LONG *)&v29, &h) >= 0
      && (v28.unused = 0, *Ptr)
      && (int)GetModernAppBackgroundColorFromHandler((struct IAssocHandler *)*Ptr, (unsigned int *)&v28) >= 0 )
    {
      v34 = 0LL;
      v20 = (HBITMAP)h;
      if ( (int)GDIHelpers::AddBackgroundForIcon(h, &v28, (LONG *)&v29, &v29, &v29, &v34) >= 0 )
      {
        v20 = (HBITMAP)v34;
        v34 = 0LL;
        CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>(&h);
      }
      CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>((void **)&v34);
    }
    else
    {
      v20 = (HBITMAP)h;
    }
    h = 0LL;
    *((_QWORD *)v12 + 68) = v20;
    memset_0(&mi, 0, sizeof(mi));
    mi.cbSize = 80;
    *(_QWORD *)&mi.fMask = 482LL;
    mi.wID = i + *((_DWORD *)this + 17) + 2;
    mi.dwItemData = (ULONG_PTR)v12;
    mi.dwTypeData = (LPWSTR)(v12 + 16);
    mi.hbmpItem = v20;
    if ( DPA_InsertPtr(*((HDPA *)this + 14), 0x7FFFFFFF, v12) == -1 )
    {
      LocalFree(v12);
      wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v36, 2147942414LL);
      CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>(&h);
      goto LABEL_5;
    }
    MenuItemCount = GetMenuItemCount(a2);
    InsertMenuItemW(a2, MenuItemCount, 1, &mi);
    CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>(&h);
    v5 = (HDPA *)((char *)this + 72);
  }
  AppendMenuW(a2, 0x800u, 0LL, 0LL);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsOptimizeStoreDetection>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsOptimizeStoreDetection>::GetImpl'::`2'::impl);
  v24 = (_WORD *)*((_QWORD *)this + 12);
  if ( v24 )
  {
    if ( IsEnabled )
    {
      if ( *v24 == 46 && v24[1] )
      {
        v25 = IsStoreAvailable2();
        goto LABEL_33;
      }
    }
    else if ( *v24 == 46 && v24[1] )
    {
      v25 = IsStoreAvailable();
LABEL_33:
      if ( v25 )
        COpenWithMenu::PopulateAndInsertStore(this, a2);
    }
  }
  LoadStringW(g_hinst, 0x1502u, Buffer, 80);
  memset_0(&v32, 0, sizeof(v32));
  v32.cbSize = 80;
  *(_QWORD *)&v32.fMask = 50LL;
  v32.wID = *((_DWORD *)this + 17);
  v32.dwTypeData = Buffer;
  v26 = GetMenuItemCount(a2);
  InsertMenuItemW(a2, v26, 1, &v32);
  *((_DWORD *)this + 16) = 0;
  v35.cbSize = 40;
  memset(&v35.cyMax, 0, 28);
  v35.fMask = 16;
  v35.dwStyle = 0x4000000;
  SetMenuInfo(a2, &v35);
  v27[0] = 1;
  OpenWithTelemetry::OpenWithMenuShowDropdown<int const &,unsigned short * &,bool>(v30, (__int64 *)this + 12, v27);
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v36, 0LL);
  v4 = 1;
LABEL_38:
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::~OpenWithMenuInitMenuPopup((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v36);
  return v4;
}

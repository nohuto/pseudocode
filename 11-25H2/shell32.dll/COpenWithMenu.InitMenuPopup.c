/*
 * XREFs of ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z
 * Callers:
 *     ?HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z
 * Callees:
 *     ??$OpenWithMenuShowDropdown@AEBHAEAPEAG_N@OpenWithTelemetry@@SAXAEBHAEAPEAG$$QEA_N@Z
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ
 *     ??1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsOptimizeStoreDetection@@@details@wil@@QEAA_NXZ
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z
 *     ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z
 *     ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z
 *     ?IconIndex@CAppInfo@@QEAAHXZ
 *     ?IsStoreAvailable2@@YA_NXZ
 *     ?IsStoreAvailable@@YA_NXZ
 *     ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z
 *     ?StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     CreateBitmapFromIcon
 *     DPA_Create
 *     DPA_GetPtr
 *     DPA_InsertPtr
 *     memset_0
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
  __int64 v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // r8
  HBITMAP v18; // r12
  UINT MenuItemCount; // eax
  int v20; // edx
  char IsEnabled; // al
  _WORD *v22; // rcx
  char v23; // al
  UINT v24; // eax
  char v25[4]; // [rsp+30h] [rbp-D0h] BYREF
  struct HBITMAP__ v26; // [rsp+34h] [rbp-CCh] BYREF
  struct tagSIZE v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28[4]; // [rsp+40h] [rbp-C0h] BYREF
  MENUITEMINFOW mi; // [rsp+50h] [rbp-B0h] BYREF
  MENUITEMINFOW v30; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE h; // [rsp+F0h] [rbp-10h] BYREF
  struct tagSIZE v32; // [rsp+F8h] [rbp-8h] BYREF
  MENUINFO v33; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v34[42]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR Buffer[80]; // [rsp+280h] [rbp+180h] BYREF

  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v34,
    (__int64)"OpenWithMenuInitMenuPopup");
  v34[0] = &OpenWithTelemetry::OpenWithMenuInitMenuPopup::`vftable';
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::StartActivity((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v34);
  v4 = 0;
  if ( !*((_DWORD *)this + 16)
    || (v5 = (HDPA *)((char *)this + 72), v6 = DPA_Create(4), (*((_QWORD *)this + 9) = v6) == 0LL)
    || (int)COpenWithArray::FillArray((HDPA *)this + 9, *((const unsigned __int16 **)this + 12)) < 0 )
  {
    v20 = *((_DWORD *)this + 16) != 0 ? 0x80004005 : 0;
LABEL_37:
    wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v34, v20);
    goto LABEL_38;
  }
  v7 = DPA_Create(4);
  *((_QWORD *)this + 14) = v7;
  if ( !v7 )
  {
LABEL_5:
    OpenWithTelemetry::OpenWithMenuInitMenuPopup::~OpenWithMenuInitMenuPopup((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v34);
    return 0LL;
  }
  DeleteMenu(a2, 0, 0x400u);
  v9 = *v5;
  if ( *v5 )
  {
    if ( *(int *)v9 >= 16 )
    {
      v10 = 16;
    }
    else
    {
      v10 = *(_DWORD *)v9;
    }
  }
  else
  {
    v10 = 0;
  }
  v28[0] = v10;
  for ( i = 0; i < v10; ++i )
  {
    v12 = (char *)LocalAlloc(0x40u, 0x228uLL);
    if ( !v12 )
    {
      v20 = -2147024882;
      goto LABEL_37;
    }
    Ptr = (char **)DPA_GetPtr(*v5, i);
    EscapeAcceleratorsInName(v12 + 16, v14, Ptr[1]);
    *(_DWORD *)v12 = -1441927155;
    *((_QWORD *)v12 + 1) = v12 + 16;
    *((_DWORD *)v12 + 1) = lstrlenW((LPCWSTR)v12 + 8);
    *((_DWORD *)v12 + 134) = i;
    *((_QWORD *)v12 + 68) = 0LL;
    v27.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v15) + 56);
    v27.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v27.cx) + 60);
    h = 0LL;
    v16 = CAppInfo::IconIndex((CAppInfo *)Ptr);
    if ( (int)CreateBitmapFromIcon(0LL, v16, v17, (LONG *)&v27, &h) >= 0
      && (v26.unused = 0, *Ptr)
      && (int)GetModernAppBackgroundColorFromHandler((struct IAssocHandler *)*Ptr, (unsigned int *)&v26) >= 0 )
    {
      v32 = 0LL;
      v18 = (HBITMAP)h;
      if ( (int)GDIHelpers::AddBackgroundForIcon(h, &v26, (LONG *)&v27, &v27, &v27, &v32) >= 0 )
      {
        v18 = (HBITMAP)v32;
        v32 = 0LL;
        CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>(&h);
      }
      CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>((void **)&v32);
    }
    else
    {
      v18 = (HBITMAP)h;
    }
    h = 0LL;
    *((_QWORD *)v12 + 68) = v18;
    memset_0(&mi, 0, sizeof(mi));
    mi.cbSize = 80;
    *(_QWORD *)&mi.fMask = 482LL;
    mi.wID = i + *((_DWORD *)this + 17) + 2;
    mi.dwItemData = (ULONG_PTR)v12;
    mi.dwTypeData = (LPWSTR)(v12 + 16);
    mi.hbmpItem = v18;
    if ( DPA_InsertPtr(*((HDPA *)this + 14), 0x7FFFFFFF, v12) == -1 )
    {
      LocalFree(v12);
      wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v34, -2147024882);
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
  v22 = (_WORD *)*((_QWORD *)this + 12);
  if ( v22 )
  {
    if ( IsEnabled )
    {
      if ( *v22 == 46 && v22[1] )
      {
        v23 = IsStoreAvailable2();
        goto LABEL_33;
      }
    }
    else if ( *v22 == 46 && v22[1] )
    {
      v23 = IsStoreAvailable();
LABEL_33:
      if ( v23 )
      {
        COpenWithMenu::PopulateAndInsertStore(this, a2);
      }
    }
  }
  LoadStringW(g_hinst, 0x1502u, Buffer, 80);
  memset_0(&v30, 0, sizeof(v30));
  v30.cbSize = 80;
  *(_QWORD *)&v30.fMask = 50LL;
  v30.wID = *((_DWORD *)this + 17);
  v30.dwTypeData = Buffer;
  v24 = GetMenuItemCount(a2);
  InsertMenuItemW(a2, v24, 1, &v30);
  *((_DWORD *)this + 16) = 0;
  v33.cbSize = 40;
  memset(&v33.cyMax, 0, 28);
  v33.fMask = 16;
  v33.dwStyle = 0x4000000;
  SetMenuInfo(a2, &v33);
  v25[0] = 1;
  OpenWithTelemetry::OpenWithMenuShowDropdown<int const &,unsigned short * &,bool>(v28, (__int64 *)this + 12, v25);
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v34, 0);
  v4 = 1;
LABEL_38:
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::~OpenWithMenuInitMenuPopup((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v34);
  return v4;
}

/*
 * XREFs of ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@PEAJ@Z @ 0x180452C74
 * Callers:
 *     ?Mount@CElevatableDiscImageMount@@UEAAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x180452410 (-Mount@CElevatableDiscImageMount@@UEAAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 *     MountCheckedImages @ 0x18045260C (MountCheckedImages.c)
 *     ?MountThreadProc@@YAKPEAX@Z @ 0x180453020 (-MountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z @ 0x18045153C (-GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z.c)
 *     ?MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z @ 0x1804527C8 (-MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA_NXZ @ 0x180453D68 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall MountDiscImages(struct IShellItemArray *a1, int a2, unsigned int *a3, HWND a4, int *a5)
{
  int v6; // r14d
  int DriveLetterFromVirtualDiskImageFile; // ebx
  unsigned __int16 *v8; // rdi
  unsigned int v9; // esi
  int v10; // r12d
  unsigned __int16 *v11; // r15
  bool v12; // r13
  unsigned __int16 *v13; // rax
  HWND v14; // r15
  unsigned int v15; // eax
  int v16; // r13d
  bool v17; // zf
  int *v18; // r12
  char v19; // si
  char v21; // [rsp+30h] [rbp-D0h]
  bool v22; // [rsp+31h] [rbp-CFh] BYREF
  int v23; // [rsp+34h] [rbp-CCh]
  unsigned __int16 *v24; // [rsp+38h] [rbp-C8h]
  unsigned __int16 *v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h]
  __int64 v27; // [rsp+50h] [rbp-B0h]
  unsigned int *v28; // [rsp+58h] [rbp-A8h]
  HWND hWnd; // [rsp+60h] [rbp-A0h]
  int *v30; // [rsp+68h] [rbp-98h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v32; // [rsp+E0h] [rbp-20h] BYREF
  struct IShellItem *v33; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int16 *v34; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v35; // [rsp+F8h] [rbp-8h]
  __int64 v36; // [rsp+100h] [rbp+0h]

  hWnd = a4;
  v28 = a3;
  v23 = a2;
  v24 = (unsigned __int16 *)a1;
  v30 = a5;
  v6 = 0;
  v32 = 0;
  DriveLetterFromVirtualDiskImageFile = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a1->lpVtbl->GetCount)(
                                          a1,
                                          &v32);
  if ( DriveLetterFromVirtualDiskImageFile >= 0 )
  {
    v8 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v21 = 1;
    SetAppStartingCursor(a4, 1LL);
    v9 = 0;
    v10 = 0;
    v11 = v24;
    do
    {
      if ( v9 >= v32 )
        break;
      v33 = 0LL;
      DriveLetterFromVirtualDiskImageFile = (*(__int64 (__fastcall **)(unsigned __int16 *, _QWORD, struct IShellItem **))(*(_QWORD *)v11 + 64LL))(
                                              v11,
                                              v9,
                                              &v33);
      if ( DriveLetterFromVirtualDiskImageFile >= 0 )
      {
        v6 = MountDiscImage(v33, v23, v28);
        if ( v6 < 0 )
        {
          if ( v6 == -2147023446 )
            DriveLetterFromVirtualDiskImageFile = -2147023446;
        }
        else
        {
          v34 = 0LL;
          v35 = 0LL;
          v36 = 0LL;
          v22 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v34);
          v35 = -1LL;
          v36 = -1LL;
          DriveLetterFromVirtualDiskImageFile = GetDriveLetterFromVirtualDiskImageFile(v33, (char **)&v34, &v22);
          if ( DriveLetterFromVirtualDiskImageFile >= 0 )
          {
            v12 = v22;
            v13 = v34;
            v24 = v34;
            if ( v34 && !v22 )
              ++v10;
            if ( !v9 )
            {
              v34 = 0LL;
              v36 = 0LL;
              v35 = 0LL;
              if ( v8 )
              {
                CoTaskMemFree(v8);
                v13 = v24;
              }
              v8 = v13;
              v25 = v13;
              v27 = -1LL;
              v26 = -1LL;
              v21 = v12;
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v34);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v33);
      ++v9;
    }
    while ( DriveLetterFromVirtualDiskImageFile >= 0 );
    v14 = hWnd;
    SetAppStartingCursor(hWnd, 0LL);
    v15 = v32;
    v16 = v10;
    v17 = v10 == v32;
    v18 = v30;
    if ( v17 )
    {
      if ( DriveLetterFromVirtualDiskImageFile >= 0 )
        goto LABEL_37;
    }
    else
    {
      if ( v16 )
      {
        DriveLetterFromVirtualDiskImageFile = 1;
LABEL_37:
        v19 = v21;
LABEL_38:
        if ( !v23 )
        {
          if ( v15 == 1 )
          {
            if ( v8 && !v19 )
            {
              pExecInfo.cbSize = 112;
              pExecInfo.fMask = 0;
              pExecInfo.hwnd = v14;
              pExecInfo.lpVerb = L"open";
              pExecInfo.lpFile = v8;
              *(_OWORD *)&pExecInfo.lpParameters = 0LL;
              *(_QWORD *)&pExecInfo.nShow = 5LL;
              memset(&pExecInfo.hInstApp, 0, 56);
              ShellExecuteExW(&pExecInfo);
            }
          }
          else if ( v15 )
          {
            ShellExecuteW(v14, 0LL, L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}", 0LL, 0LL, 5);
          }
        }
        goto LABEL_45;
      }
      if ( v32 <= 1 )
      {
        if ( v6 >= 0 )
        {
          if ( DriveLetterFromVirtualDiskImageFile >= 0 )
          {
            v19 = v21;
            if ( v21 )
            {
              if ( v6 != 1 )
                goto LABEL_38;
              ShellMessageBoxW(g_hinst, v14, (LPCWSTR)0x7D3B, (LPCWSTR)0x7D30, 0x10u);
              if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61084166>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61084166>::GetImpl'::`2'::impl)
                && v18 )
              {
                *v18 = -2147024684;
              }
            }
            else
            {
              if ( v8 )
                goto LABEL_38;
              ShellMessageBoxW(g_hinst, v14, (LPCWSTR)0x7D3A, (LPCWSTR)0x7D30, 0x10u);
              if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61084166>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61084166>::GetImpl'::`2'::impl)
                && v18 )
              {
                *v18 = -2147024771;
              }
            }
            v15 = v32;
            goto LABEL_38;
          }
        }
        else
        {
          DriveLetterFromVirtualDiskImageFile = v6;
        }
      }
      else
      {
        DriveLetterFromVirtualDiskImageFile = -2147467259;
      }
    }
LABEL_45:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v25);
  }
  return (unsigned int)DriveLetterFromVirtualDiskImageFile;
}

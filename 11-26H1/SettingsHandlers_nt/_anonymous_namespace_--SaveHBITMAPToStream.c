/*
 * XREFs of _anonymous_namespace_::SaveHBITMAPToStream @ 0x180177B38
 * Callers:
 *     _anonymous_namespace_::LoadPreviewThumbnail @ 0x1801771D8 (_anonymous_namespace_--LoadPreviewThumbnail.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180152CC0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18016C934 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorT.c)
 *     ??1VideoWallpaperSaveStream@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801740C0 (--1VideoWallpaperSaveStream@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@VideoWallpaperSaveStream@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180178068 (-StartActivity@VideoWallpaperSaveStream@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall anonymous_namespace_::SaveHBITMAPToStream(__int64 a1, LPSTREAM *a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rax
  int v7; // eax
  HRESULT v8; // eax
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  LPSTREAM v15; // rax
  int v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v19; // [rsp+40h] [rbp-C0h] BYREF
  LPSTREAM ppstm; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v22; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v23; // [rsp+5Ch] [rbp-A4h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-A0h] BYREF
  GUID v25; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v26[42]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v26,
    (__int64)"VideoWallpaperSaveStream");
  v26[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::VideoWallpaperSaveStream::`vftable';
  PersonalizeSettingsTelemetry::VideoWallpaperSaveStream::StartActivity((PersonalizeSettingsTelemetry::VideoWallpaperSaveStream *)v26);
  if ( !a1 || !a2 )
  {
    v5 = -2147024809;
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v26,
      -2147024809);
    goto LABEL_37;
  }
  *a2 = 0LL;
  ppv = 0LL;
  v4 = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *(_QWORD *)v17 = 0LL;
    v6 = *(_QWORD *)ppv;
    *(_QWORD *)v17 = 0LL;
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, int *))(v6 + 168))(ppv, a1, 0LL, 0LL, v17);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF4,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v7);
LABEL_33:
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)v17);
      goto LABEL_34;
    }
    ppstm = 0LL;
    v8 = CreateStreamOnHGlobal(0LL, 1, &ppstm);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v8);
LABEL_32:
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppstm);
      goto LABEL_33;
    }
    v19 = 0LL;
    v9 = *(_QWORD *)ppv;
    v19 = 0LL;
    v10 = (*(__int64 (__fastcall **)(LPVOID, GUID *, _QWORD, __int64 **))(v9 + 64))(
            ppv,
            &GUID_ContainerFormatPng,
            0LL,
            &v19);
    v5 = v10;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64 *, LPSTREAM, __int64))(*v19 + 24))(v19, ppstm, 2LL);
      v5 = v10;
      if ( v10 >= 0 )
      {
        v18 = 0LL;
        v21 = 0LL;
        v12 = *v19;
        v21 = 0LL;
        v18 = 0LL;
        v13 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, __int64 *))(v12 + 80))(v19, &v18, &v21);
        v5 = v13;
        if ( v13 >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 24LL))(v18, v21);
          v5 = v13;
          if ( v13 >= 0 )
          {
            v23 = 0;
            v22 = 0;
            v13 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, unsigned int *))(**(_QWORD **)v17 + 24LL))(
                    *(_QWORD *)v17,
                    &v23,
                    &v22);
            v5 = v13;
            if ( v13 >= 0 )
            {
              v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, v23, v22);
              v5 = v13;
              if ( v13 >= 0 )
              {
                v25 = GUID_WICPixelFormat32bppBGRA;
                v13 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v18 + 48LL))(v18, &v25);
                v5 = v13;
                if ( v13 >= 0 )
                {
                  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v18 + 88LL))(
                          v18,
                          *(_QWORD *)v17,
                          0LL);
                  v5 = v13;
                  if ( v13 >= 0 )
                  {
                    v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 96LL))(v18);
                    v5 = v13;
                    if ( v13 >= 0 )
                    {
                      v13 = (*(__int64 (__fastcall **)(__int64 *))(*v19 + 88))(v19);
                      v5 = v13;
                      if ( v13 >= 0 )
                      {
                        v15 = ppstm;
                        ppstm = 0LL;
                        *a2 = v15;
                        wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
                          (__int64 *)v26,
                          0);
                        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v21);
                        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v18);
                        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v19);
                        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppstm);
                        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)v17);
                        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
                        PersonalizeSettingsTelemetry::VideoWallpaperSaveStream::~VideoWallpaperSaveStream(v26);
                        return 0LL;
                      }
                      v14 = 283LL;
                    }
                    else
                    {
                      v14 = 280LL;
                    }
                  }
                  else
                  {
                    v14 = 277LL;
                  }
                }
                else
                {
                  v14 = 274LL;
                }
              }
              else
              {
                v14 = 270LL;
              }
            }
            else
            {
              v14 = 267LL;
            }
          }
          else
          {
            v14 = 263LL;
          }
        }
        else
        {
          v14 = 260LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v13);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v21);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v18);
        goto LABEL_31;
      }
      v11 = 255LL;
    }
    else
    {
      v11 = 252LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v10);
LABEL_31:
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v19);
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF0,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
    (const char *)(unsigned int)v4);
LABEL_34:
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
LABEL_37:
  PersonalizeSettingsTelemetry::VideoWallpaperSaveStream::~VideoWallpaperSaveStream(v26);
  return v5;
}

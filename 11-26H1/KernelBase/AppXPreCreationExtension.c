/*
 * XREFs of AppXPreCreationExtension @ 0x180074260
 * Callers:
 *     <none>
 * Callees:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180049170 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180051270 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?get@?$static_lazy@VAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@@details@wil@@QEAAPEAVAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@P6AXXZ@Z @ 0x180053CC8 (-get@-$static_lazy@VAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@@details@w.c)
 *     ?IsEnabled@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SA_NE_K@Z @ 0x180053DFC (-IsEnabled@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SA_NE_K@Z.c)
 *     ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x1800741B8 (-SharedLocalIsEnabled@Policy@@SAJPEAH@Z.c)
 *     ?AppXPreCreationExtension_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ @ 0x1800744F0 (-AppXPreCreationExtension_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions.c)
 *     ?AppXPreCreationExtension_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ @ 0x180074520 (-AppXPreCreationExtension_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtension.c)
 *     ?AutoReleaseAppXContext@ReservedForLocalUse@@YAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180074550 (-AutoReleaseAppXContext@ReservedForLocalUse@@YAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x180074564 (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
 *     ?AppendChars@StringBuilder@Common@@QEAAJPEBGK@Z @ 0x180074B20 (-AppendChars@StringBuilder@Common@@QEAAJPEBGK@Z.c)
 *     IsTokenForChildAppContainer @ 0x1800A1274 (IsTokenForChildAppContainer.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800A1C1C (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 *     IsAppxValidatePackagesPresent @ 0x180134344 (IsAppxValidatePackagesPresent.c)
 *     IsAppxCreateSharedLocalFolderPresent @ 0x1801347D4 (IsAppxCreateSharedLocalFolderPresent.c)
 */

__int64 __fastcall AppXPreCreationExtension(
        HANDLE TokenHandle,
        unsigned __int16 *a2,
        struct _SECURITY_CAPABILITIES *a3,
        __int64 a4,
        char a5,
        ReservedForLocalUse **a6,
        _QWORD *a7)
{
  __int64 v10; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v11; // rcx
  int appended; // ebx
  unsigned __int64 v13; // rdx
  unsigned int v14; // r8d
  const unsigned __int16 *v15; // rdx
  int v16; // eax
  _WORD *v17; // rcx
  char v18; // di
  ReservedForLocalUse *v19; // rcx
  unsigned int v20; // edi
  struct _APPX_PROCESS_CONTEXT *v21; // rdx
  __int64 v22; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v23; // rcx
  __int64 v25; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v26; // rcx
  int v27; // eax
  int IsEnabled; // eax
  char v29; // al
  int v30; // eax
  __int64 v31; // [rsp+30h] [rbp-41h] BYREF
  ReservedForLocalUse *v32; // [rsp+38h] [rbp-39h] BYREF
  __int128 v33; // [rsp+40h] [rbp-31h] BYREF
  void *v34[2]; // [rsp+50h] [rbp-21h] BYREF
  int v35; // [rsp+60h] [rbp-11h]
  _QWORD v36[9]; // [rsp+68h] [rbp-9h] BYREF
  int v37; // [rsp+C8h] [rbp+57h] BYREF

  v32 = 0LL;
  v33 = 0LL;
  v35 = 0;
  *(_OWORD *)v34 = 0LL;
  v31 = 0LL;
  v37 = 0;
  if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled((__int64)TokenHandle) )
  {
    wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
      v10,
      (void (__cdecl *)())_lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
    AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::AppXPreCreationExtension_Start_(v11);
  }
  if ( a2 )
  {
    appended = 0;
    if ( *a2 )
    {
      v13 = *a2;
      if ( v13 + 2 > a2[1] || (v17 = (_WORD *)*((_QWORD *)a2 + 1), v17[v13 >> 1]) )
      {
        v14 = *a2;
        v15 = (const unsigned __int16 *)*((_QWORD *)a2 + 1);
        v36[1] = v34;
        v36[0] = &Common::StringBufferBuilder::`vftable';
        v36[2] = v34;
        appended = Common::StringBuilder::AppendChars((Common::StringBuilder *)v36, v15, v14 >> 1);
        v16 = (int)v34[0];
        DWORD1(v33) = HIDWORD(v34[0]);
        v17 = v34[1];
      }
      else
      {
        v16 = *a2 >> 1;
      }
      *((_QWORD *)&v33 + 1) = v17;
      LODWORD(v33) = v16;
      if ( v16 )
      {
        v18 = 0;
        if ( v17 )
        {
LABEL_12:
          if ( appended >= 0 )
          {
            if ( !v18 )
            {
              v27 = HIDWORD(v31);
              if ( a5 )
                v27 = 100;
              HIDWORD(v31) = v27;
            }
            appended = CreateProcessExtensions::PreCreationExtension(
                         TokenHandle,
                         (struct Common::COMMON_STRING *)&v33,
                         a3,
                         (struct CreateProcessExtensions::ErrorContext *)&v31,
                         &v32);
            if ( appended >= 0 )
            {
              if ( !(unsigned __int8)IsAppxValidatePackagesPresent()
                || v18
                || !v32
                || (HIDWORD(v31) = 700,
                    appended = AppIntegrityExtensions::AppxIntegrityCheck((const unsigned __int16 **)v32),
                    appended >= 0) )
              {
                if ( !(unsigned __int8)IsAppxCreateSharedLocalFolderPresent() || v18 )
                  goto LABEL_42;
                HIDWORD(v31) = 800;
                IsEnabled = Policy::SharedLocalIsEnabled(&v37);
                appended = IsEnabled;
                if ( IsEnabled > 0 )
                  appended = (unsigned __int16)IsEnabled | 0x80070000;
                if ( appended >= 0 )
                {
                  if ( !v37 )
                  {
LABEL_42:
                    v19 = v32;
                    v32 = 0LL;
                    *a6 = v19;
                    goto LABEL_14;
                  }
                  v29 = 0;
                  LOBYTE(v37) = 0;
                  if ( !TokenHandle )
                  {
LABEL_46:
                    if ( !v29 )
                      CreateProcessExtensions::CreateSharedLocalFolder((const struct Common::COMMON_STRING *)&v33);
                    goto LABEL_42;
                  }
                  v30 = IsTokenForChildAppContainer(TokenHandle);
                  appended = v30;
                  if ( v30 == -2147024846 )
                  {
                    v29 = 0;
                    goto LABEL_46;
                  }
                  if ( v30 >= 0 )
                  {
                    v29 = v37;
                    goto LABEL_46;
                  }
                }
              }
            }
          }
          CreateProcessExtensions::ErrorContext::LogError(
            (CreateProcessExtensions::ErrorContext *)&v31,
            appended,
            (struct Common::COMMON_STRING *)&v33);
          if ( appended >= 0 )
          {
LABEL_14:
            v20 = 0;
            *a7 = 0LL;
LABEL_15:
            if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled((__int64)v19) )
            {
              wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                v22,
                (void (__cdecl *)())_lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
              AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::AppXPreCreationExtension_Stop_(v23);
            }
            if ( v34[1] )
              Common::GlobalHeap::Free(v34[1]);
            goto LABEL_19;
          }
          if ( appended > -2147009284 )
          {
            switch ( appended )
            {
              case -2147009280:
                v20 = -1073740695;
                goto LABEL_15;
              case -2147009265:
                v20 = -1073740663;
                goto LABEL_15;
              case -2147009190:
                v20 = -1073740649;
                goto LABEL_15;
            }
            if ( appended != -805264767 && appended != -805264766 && appended != -805264765 && appended != -805264764 )
              goto LABEL_73;
          }
          else if ( appended != -2147009284 )
          {
            switch ( appended )
            {
              case -2147024894:
                v20 = -1073741809;
                goto LABEL_15;
              case -2147024893:
                v20 = -1073741766;
                goto LABEL_15;
              case -2147024891:
                v20 = -1073741790;
                goto LABEL_15;
              case -2147024882:
                v20 = -1073741670;
                goto LABEL_15;
              case -2147024846:
                v20 = -1073741637;
                goto LABEL_15;
              case -2147024809:
                v20 = -1073741811;
                goto LABEL_15;
              case -2147023559:
                v20 = -1073741492;
                goto LABEL_15;
            }
LABEL_73:
            v20 = -1073741499;
            goto LABEL_15;
          }
          v20 = -1073740702;
          goto LABEL_15;
        }
      }
    }
    else
    {
      *((_QWORD *)&v33 + 1) = 0LL;
      LODWORD(v33) = 0;
    }
    v18 = 1;
    goto LABEL_12;
  }
  if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v10) )
  {
    wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
      v25,
      (void (__cdecl *)())_lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
    AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::AppXPreCreationExtension_Stop_(v26);
  }
  if ( v34[1] )
    Common::GlobalHeap::Free(v34[1]);
  v20 = -2147024809;
LABEL_19:
  ReservedForLocalUse::AutoReleaseAppXContext(v32, v21);
  return v20;
}

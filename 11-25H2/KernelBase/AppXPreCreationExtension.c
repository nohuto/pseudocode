/*
 * XREFs of AppXPreCreationExtension @ 0x180004A90
 * Callers:
 *     <none>
 * Callees:
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x180004D40 (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
 *     ?AppXPreCreationExtension_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ @ 0x180005044 (-AppXPreCreationExtension_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtension.c)
 *     ?AutoReleaseAppXContext@ReservedForLocalUse@@YAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180005074 (-AutoReleaseAppXContext@ReservedForLocalUse@@YAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?AppXPreCreationExtension_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ @ 0x180005088 (-AppXPreCreationExtension_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions.c)
 *     ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x1800052E8 (-SharedLocalIsEnabled@Policy@@SAJPEAH@Z.c)
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180028D64 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007A8B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?AppendChars@StringBuilder@Common@@QEAAJPEBGK@Z @ 0x18007E470 (-AppendChars@StringBuilder@Common@@QEAAJPEBGK@Z.c)
 *     IsTokenForChildAppContainer @ 0x1800857F8 (IsTokenForChildAppContainer.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x18009C198 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 *     ?get@?$static_lazy@VAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@@details@wil@@QEAAPEAVAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@P6AXXZ@Z @ 0x1800AE768 (-get@-$static_lazy@VAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@@details@w.c)
 *     ?IsEnabled@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SA_NE_K@Z @ 0x1800AE838 (-IsEnabled@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SA_NE_K@Z.c)
 *     IsAppxValidatePackagesPresent @ 0x18012A654 (IsAppxValidatePackagesPresent.c)
 *     IsAppxCreateSharedLocalFolderPresent @ 0x18012AAE4 (IsAppxCreateSharedLocalFolderPresent.c)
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
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v12; // rcx
  __int64 v13; // r8
  signed int appended; // ebx
  const unsigned __int16 *v15; // rdx
  unsigned int v16; // eax
  unsigned __int64 v17; // rcx
  char v18; // di
  unsigned __int64 v19; // rdx
  ReservedForLocalUse *v20; // rcx
  unsigned int v21; // edi
  struct _APPX_PROCESS_CONTEXT *v22; // rdx
  __int64 v23; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v24; // rcx
  __int64 v26; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v27; // rcx
  int v28; // eax
  int IsEnabled; // eax
  char v30; // al
  int v31; // eax
  __int64 v32; // [rsp+40h] [rbp-29h] BYREF
  ReservedForLocalUse *v33; // [rsp+48h] [rbp-21h] BYREF
  __int128 v34; // [rsp+50h] [rbp-19h] BYREF
  void *v35[2]; // [rsp+60h] [rbp-9h] BYREF
  int v36; // [rsp+70h] [rbp+7h]
  _QWORD v37[4]; // [rsp+78h] [rbp+Fh] BYREF
  int v38; // [rsp+C0h] [rbp+57h] BYREF

  v33 = 0LL;
  v34 = 0LL;
  v36 = 0;
  *(_OWORD *)v35 = 0LL;
  v32 = 0LL;
  v38 = 0;
  if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(
         (unsigned __int8)TokenHandle,
         (unsigned __int64)a2) )
  {
    wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
      v11,
      _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
    AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::AppXPreCreationExtension_Start_(v12);
  }
  if ( a2 )
  {
    v13 = *a2;
    appended = 0;
    if ( !(_WORD)v13 )
      goto LABEL_9;
    if ( v13 + 2 > (unsigned __int64)a2[1]
      || (v17 = *((_QWORD *)a2 + 1), *(_WORD *)(v17 + 2 * ((unsigned __int64)*a2 >> 1))) )
    {
      v15 = (const unsigned __int16 *)*((_QWORD *)a2 + 1);
      v37[1] = v35;
      v37[0] = &Common::StringBufferBuilder::`vftable';
      v37[2] = v35;
      appended = Common::StringBuilder::AppendChars((Common::StringBuilder *)v37, v15, (unsigned int)v13 >> 1);
      v16 = _mm_cvtsi128_si32(*(__m128i *)v35);
      v17 = _mm_srli_si128(*(__m128i *)v35, 8).m128i_u64[0];
      v34 = *(_OWORD *)v35;
    }
    else
    {
      *((_QWORD *)&v34 + 1) = *((_QWORD *)a2 + 1);
      v16 = (unsigned int)v13 >> 1;
      LODWORD(v34) = (unsigned int)v13 >> 1;
    }
    if ( !v16 || (v18 = 0, !v17) )
LABEL_9:
      v18 = 1;
    if ( appended >= 0 )
    {
      if ( !v18 )
      {
        v28 = HIDWORD(v32);
        if ( a5 )
          v28 = 100;
        HIDWORD(v32) = v28;
      }
      appended = CreateProcessExtensions::PreCreationExtension(
                   TokenHandle,
                   (struct Common::COMMON_STRING *)&v34,
                   a3,
                   (struct CreateProcessExtensions::ErrorContext *)&v32,
                   &v33);
      if ( appended >= 0 )
      {
        if ( !(unsigned __int8)IsAppxValidatePackagesPresent()
          || v18
          || !v33
          || (HIDWORD(v32) = 700, appended = AppIntegrityExtensions::AppxIntegrityCheck(v33), appended >= 0) )
        {
          if ( !(unsigned __int8)IsAppxCreateSharedLocalFolderPresent() || v18 )
            goto LABEL_41;
          HIDWORD(v32) = 800;
          IsEnabled = Policy::SharedLocalIsEnabled(&v38);
          appended = IsEnabled;
          if ( IsEnabled > 0 )
            appended = (unsigned __int16)IsEnabled | 0x80070000;
          if ( appended >= 0 )
          {
            if ( !v38 )
            {
LABEL_41:
              v20 = v33;
              v33 = 0LL;
              *a6 = v20;
LABEL_12:
              if ( appended >= 0 )
              {
                v21 = 0;
                *a7 = 0LL;
LABEL_14:
                if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(
                       (unsigned __int8)v20,
                       v19) )
                {
                  wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
                    v23,
                    _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
                  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::AppXPreCreationExtension_Stop_(v24);
                }
                if ( v35[1] )
                  Common::GlobalHeap::Free(v35[1]);
                goto LABEL_18;
              }
              if ( appended > -2147009284 )
              {
                switch ( appended )
                {
                  case -2147009280:
                    v21 = -1073740695;
                    goto LABEL_14;
                  case -2147009265:
                    v21 = -1073740663;
                    goto LABEL_14;
                  case -2147009190:
                    v21 = -1073740649;
                    goto LABEL_14;
                }
                if ( appended != -805264767
                  && appended != -805264766
                  && appended != -805264765
                  && appended != -805264764 )
                {
                  goto LABEL_72;
                }
              }
              else if ( appended != -2147009284 )
              {
                switch ( appended )
                {
                  case -2147024894:
                    v21 = -1073741809;
                    goto LABEL_14;
                  case -2147024893:
                    v21 = -1073741766;
                    goto LABEL_14;
                  case -2147024891:
                    v21 = -1073741790;
                    goto LABEL_14;
                  case -2147024882:
                    v21 = -1073741670;
                    goto LABEL_14;
                  case -2147024846:
                    v21 = -1073741637;
                    goto LABEL_14;
                  case -2147024809:
                    v21 = -1073741811;
                    goto LABEL_14;
                  case -2147023559:
                    v21 = -1073741492;
                    goto LABEL_14;
                }
LABEL_72:
                v21 = -1073741499;
                goto LABEL_14;
              }
              v21 = -1073740702;
              goto LABEL_14;
            }
            v30 = 0;
            LOBYTE(v38) = 0;
            if ( !TokenHandle )
            {
LABEL_45:
              if ( !v30 )
                CreateProcessExtensions::CreateSharedLocalFolder((const struct Common::COMMON_STRING *)&v34);
              goto LABEL_41;
            }
            v31 = IsTokenForChildAppContainer(TokenHandle);
            appended = v31;
            if ( v31 == -2147024846 )
            {
              v30 = 0;
              appended = 0;
              goto LABEL_45;
            }
            if ( v31 >= 0 )
            {
              v30 = v38;
              goto LABEL_45;
            }
          }
        }
      }
    }
    CreateProcessExtensions::ErrorContext::LogError(
      (CreateProcessExtensions::ErrorContext *)&v32,
      appended,
      (struct Common::COMMON_STRING *)&v34);
    goto LABEL_12;
  }
  if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v11, v10) )
  {
    wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
      v26,
      _lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
    AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::AppXPreCreationExtension_Stop_(v27);
  }
  if ( v35[1] )
    Common::GlobalHeap::Free(v35[1]);
  v21 = -2147024809;
LABEL_18:
  ReservedForLocalUse::AutoReleaseAppXContext(v33, v22);
  return v21;
}

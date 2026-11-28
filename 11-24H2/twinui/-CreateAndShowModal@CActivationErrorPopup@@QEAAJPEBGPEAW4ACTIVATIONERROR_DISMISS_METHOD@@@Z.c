/*
 * XREFs of ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180137500
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180140770 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetNormalDisplayNameFromAppId@ImmersiveAppHelpers@@YAJPEBGPEAPEAG@Z @ 0x180104FE4 (-GetNormalDisplayNameFromAppId@ImmersiveAppHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ??$ActivationBlocked@AEBJAEAW4ACTIVATIONERROR_DISMISS_METHOD@@PEBG@ActivationErrorTelemetry@@SAXAEBJAEAW4ACTIVATIONERROR_DISMISS_METHOD@@$$QEAPEBG@Z @ 0x180133424 (--$ActivationBlocked@AEBJAEAW4ACTIVATIONERROR_DISMISS_METHOD@@PEBG@ActivationErrorTelemetry@@SAX.c)
 *     ??$ActivationErrorDialogLaunch@HAEBJPEBG@ActivationErrorTelemetry@@SAX$$QEAHAEBJ$$QEAPEBG@Z @ 0x1801334D0 (--$ActivationErrorDialogLaunch@HAEBJPEBG@ActivationErrorTelemetry@@SAX$$QEAHAEBJ$$QEAPEBG@Z.c)
 *     ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x180136CAC (-CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x18014023C (-IsCodeIntegrityError@@YA_NJ@Z.c)
 *     ?IsNightsWatchDesktopError@@YA_NJ@Z @ 0x18014028C (-IsNightsWatchDesktopError@@YA_NJ@Z.c)
 *     ?IsNightsWatchUIEnabled@@YA_NXZ @ 0x1801402C4 (-IsNightsWatchUIEnabled@@YA_NXZ.c)
 *     ?IsRunningWdagContainer@@YA_NXZ @ 0x1801404E8 (-IsRunningWdagContainer@@YA_NXZ.c)
 *     McTemplateU0zqjq_EventWriteTransfer @ 0x1801458F8 (McTemplateU0zqjq_EventWriteTransfer.c)
 */

__int64 __fastcall CActivationErrorPopup::CreateAndShowModal(
        CActivationErrorPopup *this,
        const WCHAR *a2,
        enum ACTIVATIONERROR_DISMISS_METHOD *a3)
{
  const WCHAR *v3; // rbx
  const WCHAR *FileNameW; // rax
  int *v8; // rdx
  int v9; // ecx
  unsigned __int16 **v10; // r8
  LPWSTR v11; // rax
  __int64 v12; // rdx
  struct _GUID v13; // xmm0
  int v14; // edx
  int v15; // ebp
  __int64 v16; // rax
  int *v17; // rcx
  struct _GUID v19; // [rsp+30h] [rbp-38h] BYREF
  const WCHAR *v20; // [rsp+70h] [rbp+8h] BYREF
  const WCHAR *v21; // [rsp+78h] [rbp+10h] BYREF

  v3 = 0LL;
  *(_DWORD *)a3 = 0;
  FileNameW = 0LL;
  if ( a2 )
  {
    if ( PathIsFileSpecW(a2) )
      FileNameW = a2;
    else
      FileNameW = PathFindFileNameW(a2);
  }
  v8 = (int *)*((_QWORD *)this + 3);
  v21 = FileNameW;
  LODWORD(v20) = v8[29];
  ActivationErrorTelemetry::ActivationErrorDialogLaunch<int,long const &,unsigned short const *>((int *)&v20, v8, &v21);
  if ( a2 )
  {
    if ( IsCodeIntegrityError(**((_DWORD **)this + 3)) || IsNightsWatchDesktopError(v9) )
    {
      if ( IsRunningWdagContainer() )
        v11 = PathFindFileNameW(a2);
      else
        v11 = (LPWSTR)a2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)this + 32,
        (__int64)v11,
        0xFFFFFFFFFFFFFFFFuLL);
      if ( IsCodeIntegrityError(**((_DWORD **)this + 3)) && !IsNightsWatchUIEnabled() )
      {
        v12 = *((_QWORD *)this + 3);
        v13 = *(struct _GUID *)(v12 + 100);
        LODWORD(v12) = *(_DWORD *)v12;
        v19 = v13;
        WldpTraceLoggingWDACBlockDialogShown(
          (const unsigned __int16 *)a2,
          v12,
          &v19,
          (const unsigned __int16 *)&pszDefault);
      }
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
      *((_QWORD *)this + 5) = -1LL;
      *((_QWORD *)this + 6) = -1LL;
      ImmersiveAppHelpers::GetNormalDisplayNameFromAppId(a2, (const unsigned __int16 *)this + 16, v10);
      if ( !*((_QWORD *)this + 4)
        && CompareStringOrdinal(a2, -1, L"Microsoft.GamingServices_8wekyb3d8bbwe!GamingServices", -1, 1) == 2 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)this + 32,
          (__int64)L"GamingServices",
          0xFFFFFFFFFFFFFFFFuLL);
      }
    }
  }
  v15 = CActivationErrorPopup::CreateAndShowAlert(this, (const unsigned __int16 *)a2);
  if ( v15 >= 0 )
  {
    *(_DWORD *)a3 = *((_DWORD *)this + 14);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zqjq_EventWriteTransfer(
        *((_QWORD *)this + 3) + 100,
        v14,
        (_DWORD)a2,
        **((_DWORD **)this + 3),
        *((_QWORD *)this + 3) + 100LL,
        *((_DWORD *)this + 14));
    v16 = *((_QWORD *)this + 3);
    v15 = *(_DWORD *)(v16 + 88);
    if ( !v15 || *((_DWORD *)this + 14) != 2 )
    {
      v15 = *(_DWORD *)(v16 + 92);
      if ( !v15 || *((_DWORD *)this + 14) != 3 )
        v15 = 2556505;
    }
  }
  if ( a2 )
  {
    if ( PathIsFileSpecW(a2) )
      v3 = a2;
    else
      v3 = PathFindFileNameW(a2);
  }
  v17 = (int *)*((_QWORD *)this + 3);
  v20 = v3;
  ActivationErrorTelemetry::ActivationBlocked<long const &,enum ACTIVATIONERROR_DISMISS_METHOD &,unsigned short const *>(
    v17,
    (int *)a3,
    &v20);
  return (unsigned int)v15;
}

/*
 * XREFs of ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802B4890
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180020D90 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     DAD_DragLeave @ 0x1802919D0 (DAD_DragLeave.c)
 *     ?Drop@RunDialogLoggingTelemetry@@SAXXZ @ 0x1802B4C78 (-Drop@RunDialogLoggingTelemetry@@SAXXZ.c)
 *     ?TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z @ 0x1802B989C (-TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z.c)
 *     ?TryDoesUserTrustTextPrompt@MaliciousTextScanning@@YA_NPEAUHWND__@@PEBG1@Z @ 0x1802B9A90 (-TryDoesUserTrustTextPrompt@MaliciousTextScanning@@YA_NPEAUHWND__@@PEBG1@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NXZ @ 0x1802BA9B0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NXZ.c)
 *     EnableOKButtonFromID @ 0x180536438 (EnableOKButtonFromID.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRunDlg::Drop(HWND *this, struct IDataObject *a2, __int64 a3, struct _POINTL a4, unsigned int *a5)
{
  struct IDataObject *v5; // rbx
  unsigned int *v7; // r14
  bool DoesUserTrustTextPrompt; // si
  int v9; // r12d
  int (**v10)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // r15
  int v11; // ebx
  MaliciousTextScanning **v12; // rbx
  const unsigned __int16 *v13; // r9
  char v15; // [rsp+30h] [rbp-758h]
  __int64 v17; // [rsp+48h] [rbp-740h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-738h] BYREF
  __int128 v19; // [rsp+60h] [rbp-728h]
  STGMEDIUM v20; // [rsp+70h] [rbp-718h] BYREF
  int (*v21)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+90h] [rbp-6F8h] BYREF
  _WORD v22[4]; // [rsp+98h] [rbp-6F0h] BYREF
  __int64 v23; // [rsp+A0h] [rbp-6E8h]
  int v24; // [rsp+A8h] [rbp-6E0h]
  int v25; // [rsp+ACh] [rbp-6DCh]
  int v26; // [rsp+B0h] [rbp-6D8h]
  int (*v27)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+B8h] [rbp-6D0h]
  __int16 v28; // [rsp+C0h] [rbp-6C8h]
  __int64 v29; // [rsp+C8h] [rbp-6C0h]
  int v30; // [rsp+D0h] [rbp-6B8h]
  int v31; // [rsp+D4h] [rbp-6B4h]
  int v32; // [rsp+D8h] [rbp-6B0h]
  int (*v33)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+E0h] [rbp-6A8h]
  __int16 v34; // [rsp+E8h] [rbp-6A0h]
  __int64 v35; // [rsp+F0h] [rbp-698h]
  int v36; // [rsp+F8h] [rbp-690h]
  int v37; // [rsp+FCh] [rbp-68Ch]
  int v38; // [rsp+100h] [rbp-688h]
  int (*v39)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+108h] [rbp-680h]
  __int16 v40; // [rsp+110h] [rbp-678h]
  __int64 v41; // [rsp+118h] [rbp-670h]
  int v42; // [rsp+120h] [rbp-668h]
  int v43; // [rsp+124h] [rbp-664h]
  int v44; // [rsp+128h] [rbp-660h]
  WCHAR pszStart[264]; // [rsp+130h] [rbp-658h] BYREF
  struct HWND__ String[260]; // [rsp+340h] [rbp-448h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+788h] [rbp+0h]

  v5 = a2;
  v7 = a5;
  DAD_DragLeave();
  pszStart[0] = 0;
  v21 = _GetHDROPFromData;
  v22[0] = 15;
  v23 = 0LL;
  DoesUserTrustTextPrompt = 1;
  v24 = 1;
  v25 = -1;
  v26 = 1;
  v27 = _GetUnicodeText;
  v28 = 13;
  v29 = 0LL;
  v30 = 1;
  v31 = -1;
  v32 = 1;
  v33 = _GetText;
  v34 = word_180742622;
  v35 = 0LL;
  v36 = 1;
  v37 = -1;
  v38 = 1;
  v39 = _GetText;
  v40 = 1;
  v41 = 0LL;
  v42 = 1;
  v43 = -1;
  v44 = 1;
  v17 = 0LL;
  if ( ((int (__fastcall *)(struct IDataObject *, __int64, __int64 *))v5->lpVtbl->EnumFormatEtc)(v5, 1LL, &v17) >= 0 )
  {
    *(_OWORD *)pv = 0LL;
    v19 = 0LL;
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _QWORD))(*(_QWORD *)v17 + 24LL))(
               v17,
               1LL,
               pv,
               0LL) )
    {
      CoTaskMemFree(pv[1]);
      pv[1] = 0LL;
      v9 = 0;
      v10 = &v21;
      while ( (unsigned __int64)v9 < 4 )
      {
        memset(&v20, 0, sizeof(v20));
        if ( *((_WORD *)v10 + 4) == LOWORD(pv[0])
          && ((int (__fastcall *)(struct IDataObject *, _WORD *, STGMEDIUM *))v5->lpVtbl->GetData)(
               v5,
               &v22[20 * v9],
               &v20) >= 0 )
        {
          v11 = ((__int64 (__fastcall *)(STGMEDIUM *, WCHAR *, __int64))*v10)(&v20, pszStart, 260LL);
          ReleaseStgMedium(&v20);
          if ( v11 >= 0 )
            goto LABEL_11;
          v5 = a2;
        }
        ++v9;
        v10 += 5;
      }
    }
LABEL_11:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  if ( !pszStart[0] )
    goto LABEL_25;
  RunDialogLoggingTelemetry::Drop();
  v12 = (MaliciousTextScanning **)(this + 2);
  GetDlgItemTextW(this[2], 12298, (LPWSTR)String, 260);
  if ( LOWORD(String[0].unused) )
    StringCchCatW((unsigned __int16 *)String, 520LL, (char *)L" ");
  if ( StrChrW(pszStart, 0x20u) )
    PathQuoteSpacesW(pszStart);
  StringCchCatW((unsigned __int16 *)String, 520LL, (char *)pszStart);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl) )
    goto LABEL_22;
  v15 = 1;
  try
  {
    if ( MaliciousTextScanning::Scanner::TryDoesTextContainMaliciousContent(
           (MaliciousTextScanning::Scanner *)(this + 35),
           (const unsigned __int16 *)String,
           L"Microsoft Win32 Run Dialog") )
    {
      *((_BYTE *)this + 336) = 1;
      DoesUserTrustTextPrompt = MaliciousTextScanning::TryDoesUserTrustTextPrompt(*v12, String, 0LL, v13);
      v15 = DoesUserTrustTextPrompt;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x326,
      (int)"shell\\shell32\\rundlg.cpp",
      (const char *)v13);
    DoesUserTrustTextPrompt = v15;
    v7 = a5;
    v12 = (MaliciousTextScanning **)(this + 2);
  }
  if ( DoesUserTrustTextPrompt )
  {
LABEL_22:
    SetDlgItemTextW((HWND)*v12, 12298, (LPCWSTR)String);
    EnableOKButtonFromID((HWND)*v12);
    if ( g_hCheckNow )
      SetEvent(g_hCheckNow);
    *v7 &= 5u;
  }
  else
  {
LABEL_25:
    *v7 = 0;
  }
  return 0LL;
}

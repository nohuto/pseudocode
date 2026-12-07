/*
 * XREFs of ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NXZ
 *     ?Drop@RunDialogLoggingTelemetry@@SAXXZ
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z
 *     ?TryDoesUserTrustTextPrompt@MaliciousTextScanning@@YA_NPEAUHWND__@@PEBG1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DAD_DragLeave
 *     EnableOKButtonFromID
 */

__int64 __fastcall CRunDlg::Drop(
        CRunDlg *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  struct IDataObject *v5; // rbx
  unsigned int *v7; // r14
  bool DoesUserTrustTextPrompt; // si
  __int64 v9; // rcx
  int v10; // r12d
  int (**v11)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // r15
  int v12; // ebx
  MaliciousTextScanning **v13; // rbx
  const unsigned __int16 *v14; // r9
  char v16; // [rsp+30h] [rbp-758h]
  __int64 v18; // [rsp+48h] [rbp-740h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-738h] BYREF
  __int128 v20; // [rsp+60h] [rbp-728h]
  STGMEDIUM v21; // [rsp+70h] [rbp-718h] BYREF
  int (*v22)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+90h] [rbp-6F8h] BYREF
  _WORD v23[4]; // [rsp+98h] [rbp-6F0h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-6E8h]
  int v25; // [rsp+A8h] [rbp-6E0h]
  int v26; // [rsp+ACh] [rbp-6DCh]
  int v27; // [rsp+B0h] [rbp-6D8h]
  int (*v28)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+B8h] [rbp-6D0h]
  __int16 v29; // [rsp+C0h] [rbp-6C8h]
  __int64 v30; // [rsp+C8h] [rbp-6C0h]
  int v31; // [rsp+D0h] [rbp-6B8h]
  int v32; // [rsp+D4h] [rbp-6B4h]
  int v33; // [rsp+D8h] [rbp-6B0h]
  int (*v34)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+E0h] [rbp-6A8h]
  __int16 v35; // [rsp+E8h] [rbp-6A0h]
  __int64 v36; // [rsp+F0h] [rbp-698h]
  int v37; // [rsp+F8h] [rbp-690h]
  int v38; // [rsp+FCh] [rbp-68Ch]
  int v39; // [rsp+100h] [rbp-688h]
  int (*v40)(struct tagSTGMEDIUM *, unsigned __int16 *, unsigned int); // [rsp+108h] [rbp-680h]
  __int16 v41; // [rsp+110h] [rbp-678h]
  __int64 v42; // [rsp+118h] [rbp-670h]
  int v43; // [rsp+120h] [rbp-668h]
  int v44; // [rsp+124h] [rbp-664h]
  int v45; // [rsp+128h] [rbp-660h]
  WCHAR pszStart[264]; // [rsp+130h] [rbp-658h] BYREF
  struct HWND__ String[260]; // [rsp+340h] [rbp-448h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+788h] [rbp+0h]

  v5 = a2;
  v7 = a5;
  DAD_DragLeave();
  pszStart[0] = 0;
  v22 = _GetHDROPFromData;
  v23[0] = 15;
  v24 = 0LL;
  DoesUserTrustTextPrompt = 1;
  v25 = 1;
  v26 = -1;
  v27 = 1;
  v28 = _GetUnicodeText;
  v29 = 13;
  v30 = 0LL;
  v31 = 1;
  v32 = -1;
  v33 = 1;
  v34 = _GetText;
  v35 = word_18075D722;
  v36 = 0LL;
  v37 = 1;
  v38 = -1;
  v39 = 1;
  v40 = _GetText;
  v41 = 1;
  v42 = 0LL;
  v43 = 1;
  v44 = -1;
  v45 = 1;
  v18 = 0LL;
  if ( ((int (__fastcall *)(struct IDataObject *, __int64, __int64 *))v5->lpVtbl->EnumFormatEtc)(v5, 1LL, &v18) >= 0 )
  {
    *(_OWORD *)pv = 0LL;
    v20 = 0LL;
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _QWORD))(*(_QWORD *)v18 + 24LL))(
               v18,
               1LL,
               pv,
               0LL) )
    {
      CoTaskMemFree(pv[1]);
      pv[1] = 0LL;
      v10 = 0;
      v11 = &v22;
      while ( (unsigned __int64)v10 < 4 )
      {
        memset(&v21, 0, sizeof(v21));
        if ( *((_WORD *)v11 + 4) == LOWORD(pv[0])
          && ((int (__fastcall *)(struct IDataObject *, _WORD *, STGMEDIUM *))v5->lpVtbl->GetData)(
               v5,
               &v23[20 * v10],
               &v21) >= 0 )
        {
          v12 = ((__int64 (__fastcall *)(STGMEDIUM *, WCHAR *, __int64))*v11)(&v21, pszStart, 260LL);
          ReleaseStgMedium(&v21);
          if ( v12 >= 0 )
          {
            goto LABEL_11;
          }
          v5 = a2;
        }
        ++v10;
        v11 += 5;
      }
    }
LABEL_11:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  if ( !pszStart[0] )
  {
    goto LABEL_25;
  }
  RunDialogLoggingTelemetry::Drop(v9);
  v13 = (MaliciousTextScanning **)((char *)this + 16);
  GetDlgItemTextW(*((HWND *)this + 2), 12298, (LPWSTR)String, 260);
  if ( LOWORD(String[0].unused) )
  {
    StringCchCatW((unsigned __int16 *)String, 520LL, (char *)L" ");
  }
  if ( StrChrW(pszStart, 0x20u) )
  {
    PathQuoteSpacesW(pszStart);
  }
  StringCchCatW((unsigned __int16 *)String, 520LL, (char *)pszStart);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl) )
  {
    goto LABEL_22;
  }
  v16 = 1;
  try
  {
    if ( MaliciousTextScanning::Scanner::TryDoesTextContainMaliciousContent(
           (volatile signed __int32 **)this + 35,
           (const unsigned __int16 *)String,
           L"Microsoft Win32 Run Dialog") )
    {
      *((_BYTE *)this + 336) = 1;
      DoesUserTrustTextPrompt = MaliciousTextScanning::TryDoesUserTrustTextPrompt(*v13, String, 0LL, v14);
      v16 = DoesUserTrustTextPrompt;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x325,
      (__int64)"shell\\shell32\\rundlg.cpp",
      (const char *)v14);
    DoesUserTrustTextPrompt = v16;
    v7 = a5;
    v13 = (MaliciousTextScanning **)((char *)this + 16);
  }
  if ( DoesUserTrustTextPrompt )
  {
LABEL_22:
    SetDlgItemTextW((HWND)*v13, 12298, (LPCWSTR)String);
    EnableOKButtonFromID((HWND)*v13, 12298);
    if ( g_hCheckNow )
    {
      SetEvent(g_hCheckNow);
    }
    *v7 &= 5u;
  }
  else
  {
LABEL_25:
    *v7 = 0;
  }
  return 0LL;
}

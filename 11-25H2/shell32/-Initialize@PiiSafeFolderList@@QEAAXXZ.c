/*
 * XREFs of ?Initialize@PiiSafeFolderList@@QEAAXXZ @ 0x18026A354
 * Callers:
 *     ??1Completer@?$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAA@XZ @ 0x1802663D8 (--1Completer@-$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180093A44 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??4?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x180189EC4 (--4-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wi.c)
 *     PiiSafeShellitemParsingNameHelpers::TryGetShellFolderPidl @ 0x180230C08 (PiiSafeShellitemParsingNameHelpers--TryGetShellFolderPidl.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64188266@@@details@wil@@QEAA_NXZ @ 0x18026E6B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64188266@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall PiiSafeFolderList::Initialize(PiiSafeFolderList *this)
{
  unsigned int v2; // edi
  _BYTE *v3; // r13
  _QWORD *v4; // r12
  unsigned int v5; // r15d
  PiiSafeFolderList *v6; // r14
  void **v7; // rax
  _BYTE *v8; // r13
  _QWORD *v9; // r12
  unsigned int v10; // r15d
  PiiSafeFolderList *v11; // r14
  void **v12; // rax
  char IsEnabled; // al
  unsigned __int8 *Data4; // rbx
  const WCHAR *v15; // rdx
  void **ShellFolderPidl; // rax
  unsigned __int8 *v17; // rbx
  const WCHAR *v18; // rdx
  void **v19; // rax
  void *v20; // [rsp+28h] [rbp-E0h] BYREF
  GUID v21; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v22[24]; // [rsp+48h] [rbp-C0h] BYREF
  GUID v23; // [rsp+60h] [rbp-A8h]
  char v24; // [rsp+70h] [rbp-98h]
  _BYTE v25[20]; // [rsp+71h] [rbp-97h]
  __int16 v26; // [rsp+85h] [rbp-83h]
  char v27; // [rsp+87h] [rbp-81h]
  GUID v28; // [rsp+88h] [rbp-80h]
  _BYTE v29[24]; // [rsp+98h] [rbp-70h] BYREF
  GUID v30; // [rsp+B0h] [rbp-58h]
  char v31; // [rsp+C0h] [rbp-48h]
  _BYTE v32[20]; // [rsp+C1h] [rbp-47h] BYREF
  __int16 v33; // [rsp+D5h] [rbp-33h]
  char v34; // [rsp+D7h] [rbp-31h]
  GUID v35; // [rsp+D8h] [rbp-30h]
  _BYTE v36[24]; // [rsp+E8h] [rbp-20h]
  GUID v37; // [rsp+100h] [rbp-8h]
  char v38; // [rsp+110h] [rbp+8h]
  _BYTE v39[19]; // [rsp+111h] [rbp+9h]
  char v40; // [rsp+124h] [rbp+1Ch]
  GUID v41; // [rsp+128h] [rbp+20h]
  char v42; // [rsp+138h] [rbp+30h]
  GUID v43; // [rsp+13Ch] [rbp+34h]
  char v44; // [rsp+14Ch] [rbp+44h]
  GUID v45; // [rsp+150h] [rbp+48h]
  char v46; // [rsp+160h] [rbp+58h]
  GUID v47; // [rsp+164h] [rbp+5Ch]
  char v48; // [rsp+174h] [rbp+6Ch]
  GUID v49; // [rsp+178h] [rbp+70h]
  char v50; // [rsp+188h] [rbp+80h]
  GUID v51; // [rsp+18Ch] [rbp+84h]
  char v52; // [rsp+19Ch] [rbp+94h]
  GUID v53; // [rsp+1A0h] [rbp+98h]
  char v54; // [rsp+1B0h] [rbp+A8h]
  GUID v55; // [rsp+1B4h] [rbp+ACh]
  char v56; // [rsp+1C4h] [rbp+BCh]
  GUID v57; // [rsp+1C8h] [rbp+C0h]
  char v58; // [rsp+1D8h] [rbp+D0h]

  v2 = 0;
  v22[0] = 51;
  v22[20] = 52;
  v24 = 53;
  v25[19] = 54;
  v21 = FOLDERID_SkyDriveDocuments;
  *(GUID *)&v22[4] = FOLDERID_SkyDriveCameraRoll;
  v23 = FOLDERID_SkyDrivePictures;
  *(GUID *)&v25[3] = FOLDERID_SkyDriveMusic;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_64188266>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64188266>::GetImpl'::`2'::impl) )
  {
    v29[0] = 113;
    v3 = v22;
    v29[20] = 114;
    v4 = (_QWORD *)((char *)this + 1040);
    v28 = FOLDERID_Fonts;
    v31 = 115;
    v5 = 0;
    v32[19] = 116;
    v6 = this;
    v36[0] = 117;
    *(GUID *)&v29[4] = FOLDERID_ProgramFilesX86;
    v36[20] = 118;
    v38 = 22;
    v40 = 23;
    v30 = FOLDERID_ProgramFilesX64;
    v42 = 24;
    v44 = 25;
    v46 = 26;
    *(GUID *)&v32[3] = FOLDERID_ProgramFiles;
    v48 = 27;
    v50 = 28;
    v52 = 29;
    v35 = FOLDERID_Windows;
    v54 = 30;
    v56 = 50;
    v58 = 11;
    *(GUID *)&v36[4] = FOLDERID_HomeGroup;
    v37 = FOLDERID_Desktop;
    *(GUID *)&v39[3] = FOLDERID_Documents;
    v41 = FOLDERID_Downloads;
    v43 = FOLDERID_CameraRoll;
    v45 = FOLDERID_Pictures;
    v47 = FOLDERID_Music;
    v49 = FOLDERID_Videos;
    v51 = FOLDERID_Objects3D;
    v53 = FOLDERID_Screenshots;
    v55 = FOLDERID_OneDrive;
    *((_DWORD *)this + 360) = 21;
    v57 = FOLDERID_Profile;
    do
    {
      v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)this + (int)v5 + 130);
      if ( SHGetKnownFolderPath((GUID *)((char *)&v21 + 20 * (int)v5), 0x4100u, 0LL, (PWSTR *)v7) >= 0 )
        *(_QWORD *)v6 = *v4;
      ++v5;
      *((_BYTE *)v6 + 8) = *v3;
      ++v4;
      v6 = (PiiSafeFolderList *)((char *)v6 + 16);
      v3 += 20;
    }
    while ( v5 < 0x15 );
  }
  else
  {
    v29[0] = 50;
    v8 = v22;
    v29[20] = 11;
    v9 = (_QWORD *)((char *)this + 1040);
    v28 = FOLDERID_OneDrive;
    v31 = 113;
    v10 = 0;
    v32[19] = 114;
    v11 = this;
    v36[0] = 115;
    *(GUID *)&v29[4] = FOLDERID_Profile;
    v36[20] = 116;
    v38 = 117;
    v40 = 118;
    v30 = FOLDERID_Fonts;
    v42 = 22;
    v44 = 23;
    v46 = 24;
    *(GUID *)&v32[3] = FOLDERID_ProgramFilesX86;
    v48 = 25;
    v50 = 26;
    v52 = 27;
    v35 = FOLDERID_ProgramFilesX64;
    v54 = 28;
    v56 = 29;
    v58 = 30;
    *(GUID *)&v36[4] = FOLDERID_ProgramFiles;
    v37 = FOLDERID_Windows;
    *(GUID *)&v39[3] = FOLDERID_HomeGroup;
    v41 = FOLDERID_Desktop;
    v43 = FOLDERID_Documents;
    v45 = FOLDERID_Downloads;
    v47 = FOLDERID_CameraRoll;
    v49 = FOLDERID_Pictures;
    v51 = FOLDERID_Music;
    v53 = FOLDERID_Videos;
    v55 = FOLDERID_Objects3D;
    *((_DWORD *)this + 360) = 21;
    v57 = FOLDERID_Screenshots;
    do
    {
      v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)this + (int)v10 + 130);
      if ( SHGetKnownFolderPath((GUID *)((char *)&v21 + 20 * (int)v10), 0x4100u, 0LL, (PWSTR *)v12) >= 0 )
        *(_QWORD *)v11 = *v9;
      ++v10;
      *((_BYTE *)v11 + 8) = *v8;
      ++v9;
      v11 = (PiiSafeFolderList *)((char *)v11 + 16);
      v8 += 20;
    }
    while ( v10 < 0x15 );
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_64188266>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64188266>::GetImpl'::`2'::impl);
  v21.Data4[0] = 120;
  v22[8] = 110;
  *(_QWORD *)&v21.Data1 = L"shell:::{f874310e-b6b7-47dc-bc84-b9e6b38f5903}";
  LOBYTE(v23.Data1) = 112;
  v24 = 121;
  v25[15] = 123;
  if ( IsEnabled )
  {
    v28.Data4[0] = 122;
    *(_DWORD *)&v21.Data4[1] = 0;
    *(_WORD *)&v21.Data4[5] = 0;
    v21.Data4[7] = 0;
    *(_QWORD *)v22 = L"shell:::{20D04FE0-3AEA-1069-A2D8-08002B30309D}";
    *(_DWORD *)&v22[9] = 0;
    *(_WORD *)&v22[13] = 0;
    v22[15] = 0;
    *(_QWORD *)&v22[16] = L"shell:::{645FF040-5081-101B-9F08-00AA002F954E}";
    *(unsigned int *)((char *)&v23.Data1 + 1) = 0;
    *(unsigned __int16 *)((char *)&v23.Data2 + 1) = 0;
    HIBYTE(v23.Data3) = 0;
    *(_QWORD *)v23.Data4 = L"shell:::{e88865ea-0e1c-4e20-9aa6-edcd0212c87c}";
    *(_DWORD *)v25 = 0;
    *(_WORD *)&v25[4] = 0;
    v25[6] = 0;
    *(_QWORD *)&v25[7] = L"shell:::{1B3EA5DC-B587-4786-B4EF-BD1DC332AEAE}";
    *(_DWORD *)&v25[16] = 0;
    v26 = 0;
    v27 = 0;
    *(_QWORD *)&v28.Data1 = L"shell:::{031e4825-7b94-4dc3-b131-e946b44c8dd5}";
    *(_DWORD *)&v28.Data4[1] = 0;
    *(_WORD *)&v28.Data4[5] = 0;
    v28.Data4[7] = 0;
    *(_QWORD *)v29 = L"shell:::{26EE0668-A00A-44D7-9371-BEB064C98683}";
    v29[10] = 0;
    *(_WORD *)&v29[11] = 0;
    *(_WORD *)&v29[13] = 0;
    v29[15] = 0;
    *(_QWORD *)&v29[16] = L"shell:::{F02C1A0D-BE21-4350-88B0-7367FC96EF3C}";
    *(unsigned int *)((char *)&v30.Data1 + 1) = 0;
    *(unsigned __int16 *)((char *)&v30.Data2 + 1) = 0;
    HIBYTE(v30.Data3) = 0;
    *(_QWORD *)v30.Data4 = L"shell:::{031E4825-7B94-4DC3-B131-E946B44C8DD5}\\CameraRoll.library-ms";
    *(_DWORD *)v32 = 0;
    *(_WORD *)&v32[4] = 0;
    v32[6] = 0;
    *(_QWORD *)&v32[7] = L"shell:::{031E4825-7B94-4DC3-B131-E946B44C8DD5}\\Documents.library-ms";
    v32[17] = 0;
    *(_WORD *)&v32[18] = 0;
    v33 = 0;
    v34 = 0;
    *(_QWORD *)&v35.Data1 = L"shell:::{031E4825-7B94-4DC3-B131-E946B44C8DD5}\\Music.library-ms";
    *(_DWORD *)&v35.Data4[1] = 0;
    *(_WORD *)&v35.Data4[5] = 0;
    v35.Data4[7] = 0;
    *(_QWORD *)v36 = L"shell:::{031E4825-7B94-4DC3-B131-E946B44C8DD5}\\Pictures.library-ms";
    *(_DWORD *)&v36[9] = 0;
    *(_WORD *)&v36[13] = 0;
    v36[15] = 0;
    *(_QWORD *)&v36[16] = L"shell:::{031E4825-7B94-4DC3-B131-E946B44C8DD5}\\SavedPictures.library-ms";
    strcpy(&v29[8], "o");
    LOBYTE(v30.Data1) = -125;
    v31 = 124;
    strcpy(&v32[15], "}");
    v35.Data4[0] = 126;
    v36[8] = 127;
    LOBYTE(v37.Data1) = 0x80;
    *(unsigned int *)((char *)&v37.Data1 + 1) = 0;
    Data4 = v21.Data4;
    *(unsigned __int16 *)((char *)&v37.Data2 + 1) = 0;
    HIBYTE(v37.Data3) = 0;
    *(_QWORD *)v37.Data4 = L"shell:::{031E4825-7B94-4DC3-B131-E946B44C8DD5}\\Videos.library-ms";
    *(_DWORD *)v39 = 0;
    *(_WORD *)&v39[4] = 0;
    v39[6] = 0;
    v38 = -127;
    do
    {
      v15 = (const WCHAR *)*((_QWORD *)Data4 - 1);
      Data4[this - (PiiSafeFolderList *)v21.Data4 + 800] = *Data4;
      ShellFolderPidl = PiiSafeShellitemParsingNameHelpers::TryGetShellFolderPidl(&v20, v15);
      wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::operator=(
        (void **)this + 2 * (int)v2 + 101,
        ShellFolderPidl);
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v20,
        0LL);
      ++v2;
      Data4 += 16;
    }
    while ( v2 < 0xE );
  }
  else
  {
    v28.Data4[0] = 122;
    *(_DWORD *)&v21.Data4[1] = 0;
    *(_WORD *)&v21.Data4[5] = 0;
    v21.Data4[7] = 0;
    *(_QWORD *)v22 = L"shell:::{20D04FE0-3AEA-1069-A2D8-08002B30309D}";
    *(_DWORD *)&v22[9] = 0;
    *(_WORD *)&v22[13] = 0;
    v22[15] = 0;
    *(_QWORD *)&v22[16] = L"shell:::{645FF040-5081-101B-9F08-00AA002F954E}";
    *(unsigned int *)((char *)&v23.Data1 + 1) = 0;
    *(unsigned __int16 *)((char *)&v23.Data2 + 1) = 0;
    HIBYTE(v23.Data3) = 0;
    *(_QWORD *)v23.Data4 = L"shell:::{e88865ea-0e1c-4e20-9aa6-edcd0212c87c}";
    *(_DWORD *)v25 = 0;
    *(_WORD *)&v25[4] = 0;
    v25[6] = 0;
    *(_QWORD *)&v25[7] = L"shell:::{1B3EA5DC-B587-4786-B4EF-BD1DC332AEAE}";
    *(_DWORD *)&v25[16] = 0;
    v26 = 0;
    v27 = 0;
    *(_QWORD *)&v28.Data1 = L"shell:::{031e4825-7b94-4dc3-b131-e946b44c8dd5}";
    *(_DWORD *)&v28.Data4[1] = 0;
    *(_WORD *)&v28.Data4[5] = 0;
    v28.Data4[7] = 0;
    *(_QWORD *)v29 = L"shell:::{26EE0668-A00A-44D7-9371-BEB064C98683}";
    v29[10] = 0;
    *(_WORD *)&v29[11] = 0;
    *(_WORD *)&v29[13] = 0;
    v29[15] = 0;
    *(_QWORD *)&v29[16] = L"shell:::{031E4825-7B94-4DC3-B131-E946B44C8DD5}\\CameraRoll.library-ms";
    *(unsigned int *)((char *)&v30.Data1 + 1) = 0;
    *(unsigned __int16 *)((char *)&v30.Data2 + 1) = 0;
    HIBYTE(v30.Data3) = 0;
    *(_QWORD *)v30.Data4 = L"shell:::{031E4825-7B94-4DC3-B131-E946B44C8DD5}\\Documents.library-ms";
    *(_DWORD *)v32 = 0;
    *(_WORD *)&v32[4] = 0;
    v32[6] = 0;
    *(_QWORD *)&v32[7] = L"shell:::{031E4825-7B94-4DC3-B131-E946B44C8DD5}\\Music.library-ms";
    v32[17] = 0;
    *(_WORD *)&v32[18] = 0;
    v33 = 0;
    v34 = 0;
    *(_QWORD *)&v35.Data1 = L"shell:::{031E4825-7B94-4DC3-B131-E946B44C8DD5}\\Pictures.library-ms";
    *(_DWORD *)&v35.Data4[1] = 0;
    *(_WORD *)&v35.Data4[5] = 0;
    v35.Data4[7] = 0;
    *(_QWORD *)v36 = L"shell:::{031E4825-7B94-4DC3-B131-E946B44C8DD5}\\SavedPictures.library-ms";
    *(_DWORD *)&v36[9] = 0;
    *(_WORD *)&v36[13] = 0;
    v36[15] = 0;
    *(_QWORD *)&v36[16] = L"shell:::{031E4825-7B94-4DC3-B131-E946B44C8DD5}\\Videos.library-ms";
    strcpy(&v29[8], "o");
    LOBYTE(v30.Data1) = 124;
    v31 = 125;
    strcpy(&v32[15], "~");
    v35.Data4[0] = 127;
    v36[8] = 0x80;
    LOBYTE(v37.Data1) = -127;
    *(unsigned int *)((char *)&v37.Data1 + 1) = 0;
    v17 = v21.Data4;
    *(unsigned __int16 *)((char *)&v37.Data2 + 1) = 0;
    HIBYTE(v37.Data3) = 0;
    do
    {
      v18 = (const WCHAR *)*((_QWORD *)v17 - 1);
      v17[this - (PiiSafeFolderList *)v21.Data4 + 800] = *v17;
      v19 = PiiSafeShellitemParsingNameHelpers::TryGetShellFolderPidl(&v20, v18);
      wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::operator=(
        (void **)this + 2 * (int)v2 + 101,
        v19);
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v20,
        0LL);
      ++v2;
      v17 += 16;
    }
    while ( v2 < 0xD );
  }
}

/*
 * XREFs of DataObj_SaveToFile @ 0x1804612C4
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804B57DC (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18008DC9C (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ResultFromLastError @ 0x180223E78 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?AddZoneIdentifier@@YAJPEBGK0@Z @ 0x180460C1C (-AddZoneIdentifier@@YAJPEBGK0@Z.c)
 *     ?DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z @ 0x180460D70 (-DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804610E0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat@@@de.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat@@@details@wil@@QEAA_NXZ @ 0x180461144 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArr_ea_180461144.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DataObj_SaveToFile(
        struct IDataObject *a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        struct PROGRESSINFO *a5,
        unsigned int a6)
{
  unsigned int v6; // r14d
  struct IDataObjectVtbl *lpVtbl; // rax
  signed int Error; // edi
  HANDLE FirstFileW; // rax
  DWORD FileAttributesW; // eax
  DWORD dwFlagsAndAttributes; // r15d
  int v16; // eax
  int v17; // r14d
  signed int v18; // eax
  HANDLE FileW; // r14
  DWORD v20; // r12d
  const void *v21; // rax
  const unsigned __int16 *v22; // r8
  DWORD dwFileAttributes; // r14d
  HANDLE v24; // rax
  void *v25; // r12
  unsigned int DWORD; // eax
  const unsigned __int16 *v27; // r8
  DWORD dwCreationDisposition[2]; // [rsp+20h] [rbp-E0h]
  LONG wEventId; // [rsp+40h] [rbp-C0h]
  IStorage *ppstgOpen; // [rsp+48h] [rbp-B8h] BYREF
  STGMEDIUM hMem; // [rsp+50h] [rbp-B0h] BYREF
  DWORD NumberOfBytesWritten[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v34; // [rsp+70h] [rbp-90h] BYREF
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+78h] [rbp-88h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+B0h] [rbp-50h] BYREF

  v6 = a6;
  if ( a6 != -1 )
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::GetImpl'::`2'::impl);
  lpVtbl = a1->lpVtbl;
  memset(&hMem, 0, sizeof(hMem));
  Error = ((__int64 (__fastcall *)(struct IDataObject *, __int64, STGMEDIUM *))lpVtbl->GetData)(a1, a2, &hMem);
  if ( Error >= 0 )
  {
    wEventId = 2;
    memset_0(&FindFileData, 0, sizeof(FindFileData));
    FirstFileW = FindFirstFileW(a3, &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      wEventId = 0x2000;
      FindClose(FirstFileW);
    }
    FileAttributesW = GetFileAttributesW(a3);
    if ( FileAttributesW != -1 && (FileAttributesW & 5) != 0 )
      SetFileAttributesW(a3, FileAttributesW & 0xFFFFFFFA);
    dwFlagsAndAttributes = 0;
    if ( (*(_BYTE *)a4 & 4) != 0 )
      dwFlagsAndAttributes = *(_DWORD *)(a4 + 36) & 0xFFFFFFEF;
    if ( hMem.tymed == 1 )
    {
      FileW = CreateFileW(a3, 0xC0000000, 3u, 0LL, 2u, dwFlagsAndAttributes, 0LL);
      if ( FileW != (HANDLE)-1LL )
      {
        NumberOfBytesWritten[0] = 0;
        if ( (*(_BYTE *)a4 & 0x40) != 0 )
          v20 = *(_DWORD *)(a4 + 68);
        else
          v20 = GlobalSize(hMem.hBitmap);
        v21 = GlobalLock(hMem.hBitmap);
        if ( !WriteFile(FileW, v21, v20, NumberOfBytesWritten, 0LL) )
          Error = ResultFromLastError();
        GlobalUnlock(hMem.hBitmap);
        if ( (*(_DWORD *)a4 & 0x38) != 0 )
          SetFileTime(
            FileW,
            (const FILETIME *)((a4 + 40) & -(__int64)((*(_DWORD *)a4 & 8) != 0)),
            (const FILETIME *)((a4 + 48) & -(__int64)((*(_DWORD *)a4 & 0x10) != 0)),
            (const FILETIME *)((a4 + 56) & -(__int64)((*(_DWORD *)a4 & 0x20) != 0)));
        CloseHandle(FileW);
        if ( Error < 0 )
          goto LABEL_38;
        goto LABEL_41;
      }
      Error = ResultFromLastError();
    }
    else
    {
      if ( hMem.tymed != 4 )
      {
        if ( hMem.tymed == 8 )
        {
          ppstgOpen = 0LL;
          Error = StgCreateDocfile(a3, 0x1012u, 0, &ppstgOpen);
          if ( Error < 0 )
          {
LABEL_57:
            ReleaseStgMedium(&hMem);
            return (unsigned int)Error;
          }
          Error = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, _QWORD, _QWORD, IStorage *))(*(_QWORD *)hMem.hBitmap + 56LL))(
                    hMem.hBitmap,
                    0LL,
                    0LL,
                    0LL,
                    ppstgOpen);
          ((void (__fastcall *)(IStorage *, __int64))ppstgOpen->lpVtbl->Commit)(ppstgOpen, 1LL);
          ((void (__fastcall *)(IStorage *))ppstgOpen->lpVtbl->Release)(ppstgOpen);
          if ( Error < 0 )
          {
LABEL_38:
            DeleteFileW(a3);
            goto LABEL_57;
          }
        }
LABEL_42:
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::GetImpl'::`2'::impl)
          && v6 - 1 <= 0xFFFFFFFD )
        {
          AddZoneIdentifier(a3, v6, v22);
        }
        if ( hMem.tymed != 1 )
        {
          dwFileAttributes = 0;
          if ( (*(_BYTE *)a4 & 0x38) != 0 )
          {
            v24 = CreateFileW(a3, 0x40000000u, 1u, 0LL, 3u, 0, 0LL);
            v25 = v24;
            if ( v24 != (HANDLE)-1LL )
            {
              SetFileTime(
                v24,
                (const FILETIME *)((a4 + 40) & -(__int64)((*(_DWORD *)a4 & 8) != 0)),
                (const FILETIME *)((a4 + 48) & -(__int64)((*(_DWORD *)a4 & 0x10) != 0)),
                (const FILETIME *)((a4 + 56) & -(__int64)((*(_DWORD *)a4 & 0x20) != 0)));
              memset(&FileInformation, 0, sizeof(FileInformation));
              if ( GetFileInformationByHandle(v25, &FileInformation) )
                dwFileAttributes = FileInformation.dwFileAttributes;
              CloseHandle(v25);
            }
          }
          if ( dwFlagsAndAttributes )
            SetFileAttributesW(a3, dwFlagsAndAttributes | dwFileAttributes);
        }
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::GetImpl'::`2'::impl) )
        {
          DWORD = DataObj_GetDWORD(a1, word_180742642, 0);
          if ( DWORD )
            AddZoneIdentifier(a3, DWORD, v27);
        }
        SHChangeNotify(wEventId, 5u, a3, 0LL);
        SHChangeNotify(0x40000, 5u, a3, 0LL);
        goto LABEL_57;
      }
      ppstgOpen = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstgOpen);
      Error = SHCreateStreamOnFileW(a3, 0x1021u, (IStream **)&ppstgOpen);
      if ( Error >= 0 )
      {
        v34 = 0LL;
        wEventId = 0x2000;
        *(_QWORD *)NumberOfBytesWritten = 0LL;
        v16 = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, __int64, __int64 *))(*(_QWORD *)hMem.hBitmap + 40LL))(
                hMem.hBitmap,
                0LL,
                1LL,
                &v34);
        Error = -2147024891;
        v17 = v16;
        if ( v16 == -2147024891 )
          goto LABEL_27;
        if ( v16 >= 0 )
          v17 = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, _QWORD, _QWORD))(*(_QWORD *)hMem.hBitmap + 40LL))(
                  hMem.hBitmap,
                  *(_QWORD *)NumberOfBytesWritten,
                  0LL,
                  0LL);
        NumberOfBytesWritten[0] = -1;
        NumberOfBytesWritten[1] = -1;
        if ( (unsigned int)DataObj_ShouldCopyWithProgress(a1, hMem.pstm, a5) )
        {
          *(_QWORD *)dwCreationDisposition = *((_QWORD *)a5 + 1);
          v18 = SHCopyStreamWithProgress(hMem.hBitmap, ppstgOpen, *(_QWORD *)a5);
        }
        else
        {
          v18 = (*(__int64 (__fastcall **)(HBITMAP, IStorage *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)hMem.hBitmap + 56LL))(
                  hMem.hBitmap,
                  ppstgOpen,
                  *(_QWORD *)NumberOfBytesWritten,
                  0LL,
                  0LL);
        }
        Error = v18;
        if ( v17 >= 0 )
        {
          *(_QWORD *)NumberOfBytesWritten = v34;
          (*(void (__fastcall **)(HBITMAP, __int64, _QWORD, _QWORD, DWORD *))(*(_QWORD *)hMem.hBitmap + 40LL))(
            hMem.hBitmap,
            v34,
            0LL,
            0LL,
            *(DWORD **)dwCreationDisposition);
        }
        if ( Error < 0 )
        {
LABEL_27:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstgOpen);
          DeleteFileW(a3);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstgOpen);
    }
    if ( Error < 0 )
      goto LABEL_57;
LABEL_41:
    v6 = a6;
    goto LABEL_42;
  }
  return (unsigned int)Error;
}

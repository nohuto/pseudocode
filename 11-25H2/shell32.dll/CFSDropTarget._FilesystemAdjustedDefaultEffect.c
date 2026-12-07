/*
 * XREFs of ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z
 * Callers:
 *     ?_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z
 *     ?_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1CAppPathReader@@QEAA@XZ
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z
 *     ?GetDefaultAffectForSyncRoot@CFSDropTarget@@AEAAKKPEBG0@Z
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CFSDropTarget::_FilesystemAdjustedDefaultEffect(CFSDropTarget *this, char a2)
{
  unsigned int DefaultAffectForSyncRoot; // edi
  IDataObject *v5; // rbx
  unsigned int *v6; // rax
  unsigned int *v7; // r14
  signed int i; // r15d
  __int64 v9; // r12
  __int64 v10; // rdx
  __int64 v11; // rcx
  const unsigned __int16 **v12; // rdx
  int v13; // esi
  void *v14; // rcx
  __int16 v16; // [rsp+38h] [rbp-D0h] BYREF
  int v17; // [rsp+3Ah] [rbp-CEh]
  __int16 v18; // [rsp+3Eh] [rbp-CAh]
  __int64 v19; // [rsp+40h] [rbp-C8h]
  unsigned __int64 v20; // [rsp+48h] [rbp-C0h]
  STGMEDIUM v21; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+68h] [rbp-A0h]
  void *ppv; // [rsp+70h] [rbp-98h] BYREF
  LPCWSTR pszPath; // [rsp+78h] [rbp-90h] BYREF
  __int64 v25; // [rsp+80h] [rbp-88h]
  __int64 v26; // [rsp+88h] [rbp-80h]
  __int64 v27; // [rsp+90h] [rbp-78h] BYREF
  int v28; // [rsp+98h] [rbp-70h]
  __int64 v29; // [rsp+A0h] [rbp-68h]
  int v30; // [rsp+A8h] [rbp-60h]
  char *v31; // [rsp+B0h] [rbp-58h] BYREF
  WCHAR pszPath2[264]; // [rsp+B8h] [rbp-50h] BYREF

  DefaultAffectForSyncRoot = 0;
  v5 = (IDataObject *)*((_QWORD *)this + 8);
  if ( v5 )
  {
    ((void (__fastcall *)(IDataObject *))v5->lpVtbl->AddRef)(v5);
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( SHGetItemFromDataObject(v5, DOGIF_DEFAULT, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
  {
    goto LABEL_29;
  }
  pszPath = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pszPath);
  v25 = -1LL;
  v26 = -1LL;
  if ( (int)GetFileSystemOrPlaceholderPath((struct IShellItem *)ppv, (unsigned __int16 **)&pszPath) >= 0 )
  {
    v16 = word_18075D736;
    v17 = 0;
    v18 = 0;
    v19 = 0LL;
    v20 = 0xFFFFFFFF00000001uLL;
    *(_QWORD *)&v21.tymed = 1LL;
    *(_OWORD *)&v21.hBitmap = 0LL;
    v22 = 0LL;
    if ( ((int (__fastcall *)(IDataObject *, __int16 *, HBITMAP *))v5->lpVtbl->GetData)(v5, &v16, &v21.hBitmap) < 0 )
    {
      goto LABEL_14;
    }
    v6 = (unsigned int *)GlobalLock(v21.pUnkForRelease);
    v7 = v6;
    if ( v6 )
    {
      DefaultAffectForSyncRoot = *v6;
      for ( i = 0; i < (int)v7[1]; ++i )
      {
        v9 = 131LL * i;
        if ( (unsigned int)PathIsEqualOrSubFolder((__int64)&v7[v9 + 3], (__int64)pszPath) )
        {
          DefaultAffectForSyncRoot = v7[v9 + 2];
          break;
        }
      }
      GlobalUnlock(v21.pUnkForRelease);
    }
    ReleaseStgMedium((LPSTGMEDIUM)&v21.hBitmap);
    if ( !DefaultAffectForSyncRoot )
    {
LABEL_14:
      DefaultAffectForSyncRoot = CFSDropTarget::_EffectFromFolder(this);
      if ( !DefaultAffectForSyncRoot )
      {
        DisplayNameOfFolder(*((IUnknown **)this + 5), 0x8000u, pszPath2);
        v27 = 0LL;
        v28 = -1;
        v29 = 0LL;
        v30 = -1;
        v31 = 0LL;
        if ( PathIsRootW(pszPath)
          || (int)_AllocString<CTCoAllocPolicy>(v11, v10, pszPath, &v31) >= 0
          && (unsigned int)CAppPathReader::PathIsRegisteredProgram((CAppPathReader *)&v27) )
        {
          DefaultAffectForSyncRoot = 4;
        }
        else if ( PathIsSameRootW(pszPath, pszPath2) )
        {
          DefaultAffectForSyncRoot = CFSDropTarget::GetDefaultAffectForSyncRoot(this, v12, pszPath, pszPath2);
        }
        else
        {
          DefaultAffectForSyncRoot = 1;
        }
        CAppPathReader::~CAppPathReader((CAppPathReader *)&v27);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pszPath);
  if ( DefaultAffectForSyncRoot )
  {
    v13 = a2 & 3;
    if ( DefaultAffectForSyncRoot == 2 )
    {
      if ( v13 == 1 )
      {
        DefaultAffectForSyncRoot = 1;
      }
      goto LABEL_32;
    }
    if ( DefaultAffectForSyncRoot != 1 )
    {
      goto LABEL_32;
    }
  }
  else
  {
LABEL_29:
    DefaultAffectForSyncRoot = 1;
    v13 = a2 & 3;
  }
  if ( v13 == 2 )
  {
    DefaultAffectForSyncRoot = 2;
  }
LABEL_32:
  v14 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( v5 )
  {
    ((void (__fastcall *)(IDataObject *))v5->lpVtbl->Release)(v5);
  }
  return DefaultAffectForSyncRoot;
}

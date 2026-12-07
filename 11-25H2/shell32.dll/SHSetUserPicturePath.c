/*
 * XREFs of SHSetUserPicturePath
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_AccountName2PictureName@@YAJPEBGPEAGK@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?NetSetUserPicture@@YAJPEBG00@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     ResultFromLastError
 *     SHConvertImageToUserTile
 *     SHGetUserPicturePathEx
 */

__int64 __fastcall SHSetUserPicturePath(char *a1, int a2, WCHAR *a3)
{
  int Error; // ebx
  char *v8; // rdi
  int v9; // esi
  __int64 v10; // rax
  DWORD v11; // ebx
  DWORD TempPathW; // eax
  int v13; // eax
  LPVOID v14; // rbx
  __int64 (__fastcall *v15)(LPVOID, WCHAR *, int *, void **, void **); // rsi
  void **v16; // rdi
  void **v17; // rax
  WCHAR *p_Buffer; // rdx
  char *v19; // rax
  char *v20; // rdi
  LPVOID *ppv; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v22; // [rsp+30h] [rbp-D0h]
  ULONG nSize; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v24; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+50h] [rbp-B0h] BYREF
  void *v26; // [rsp+58h] [rbp-A8h] BYREF
  void *v27[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v29[526]; // [rsp+72h] [rbp-8Eh] BYREF
  unsigned __int16 v30; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v31[526]; // [rsp+282h] [rbp+182h] BYREF
  char v32[528]; // [rsp+490h] [rbp+390h] BYREF
  WCHAR NameBuffer[520]; // [rsp+6A0h] [rbp+5A0h] BYREF
  char v34; // [rsp+AB0h] [rbp+9B0h] BYREF

  if ( (unsigned int)SHWindowsPolicy((__int64)&POLID_UseDefaultTile) )
  {
    return (unsigned int)-2147023636;
  }
  Buffer = 0;
  memset_0(v29, 0, 0x206uLL);
  nSize = 0;
  if ( a2 )
  {
    return 2147942487LL;
  }
  if ( a1 )
  {
    v8 = (char *)NameBuffer;
  }
  else
  {
    nSize = 513;
    if ( !GetUserNameExW(NameSamCompatible, NameBuffer, &nSize) )
    {
      Error = ResultFromLastError();
      if ( Error < 0 )
      {
        return (unsigned int)Error;
      }
    }
    a1 = (char *)NameBuffer;
    v8 = &v34;
  }
  Error = _AccountName2PictureName(a1, v8, 0x201u);
  v9 = Error;
  if ( Error >= 0 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( *(_WORD *)&a1[2 * v10] );
    v11 = 252 - v10;
    TempPathW = GetTempPathW(252 - v10, &Buffer);
    if ( !TempPathW || TempPathW > v11 )
    {
      return (unsigned int)-2147024894;
    }
    Error = v9;
    if ( !v9 )
    {
      if ( a3 )
      {
        if ( (unsigned int)PathFileExistsAndAttributesW((__int64)a3, 0LL) )
        {
          PathCchAppend(&Buffer, 0x104uLL, (PCWSTR)v8);
          Error = StringCchCatW(&Buffer, 260LL, (char *)L".tmp");
          if ( Error < 0 )
          {
            goto LABEL_26;
          }
          Error = StringCchCatW(&Buffer, 260LL, (char *)L".bmp");
          if ( Error < 0 )
          {
            goto LABEL_26;
          }
          if ( !lstrcmpiW(a3, &Buffer) )
          {
            return 1;
          }
          v13 = SHConvertImageToUserTile((__int64)a3, &Buffer);
        }
        else
        {
          v13 = ResultFromLastError();
        }
        Error = v13;
      }
      else
      {
        Error = 0;
      }
LABEL_26:
      if ( !Error )
      {
        v30 = 0;
        memset_0(v31, 0, 0x206uLL);
        if ( a3 )
        {
          if ( PathIsUNCW(a3)
            || (LODWORD(v22) = 0,
                LODWORD(ppv) = 260,
                (int)SHGetUserPicturePathEx(0LL, 2, 0LL, v32, (unsigned __int64)ppv, 0LL, v22) >= 0)
            && (unsigned int)PathIsEqualOrSubFolder((__int64)v32, (__int64)a3) )
          {
            Error = StringCchCopyW((char *)&v30, 260LL, (char *)a3);
          }
          else
          {
            v24 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
            if ( CoCreateInstance(&CLSID_ShareManager, 0LL, 1u, &GUID_5bb62628_92e7_4f54_81a5_29c579341e13, &v24) < 0 )
            {
              goto LABEL_35;
            }
            v14 = v24;
            v27[0] = 0LL;
            v26 = 0LL;
            v25 = 1179817;
            v15 = *(__int64 (__fastcall **)(LPVOID, WCHAR *, int *, void **, void **))(*(_QWORD *)v24 + 72LL);
            v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v26);
            v17 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v27);
            Error = v15(v14, a3, &v25, v17, v16);
            if ( Error >= 0 )
            {
              Error = StringCchPrintfW(&v30, 260LL, L"\\\\%s\\%s", v27[0], v26);
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v26);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v27);
            if ( Error < 0 )
            {
LABEL_35:
              Error = StringCchCopyW((char *)&v30, 260LL, (char *)a3);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
          }
          if ( Error < 0 )
          {
            goto LABEL_46;
          }
        }
        p_Buffer = &Buffer;
        if ( !a3 )
        {
          p_Buffer = 0LL;
        }
        Error = NetSetUserPicture((unsigned __int16 *)a1, p_Buffer, (char *)&v30);
        if ( Error >= 0 )
        {
          v19 = (char *)operator new(0x208uLL, (const struct std::nothrow_t *)&std::nothrow);
          v20 = v19;
          if ( v19 )
          {
            StringCchCopyW(v19, 260LL, a1);
            if ( !SHCreateThread((LPTHREAD_START_ROUTINE)CNotifyUserPictureChangeTask::s_Notify, v20, 0x28u, 0LL) )
            {
              operator delete(v20, (const struct std::nothrow_t *)0x208);
            }
          }
        }
        if ( a3 )
        {
LABEL_46:
          DeleteFileW(&Buffer);
        }
      }
    }
  }
  return (unsigned int)Error;
}

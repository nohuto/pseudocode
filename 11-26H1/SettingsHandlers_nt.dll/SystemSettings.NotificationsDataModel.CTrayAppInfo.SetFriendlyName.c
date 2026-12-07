/*
 * XREFs of ?SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ
 * Callers:
 *     ?Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DecodeRelativePath
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayAppInfo::SetFriendlyName(
        SystemSettings::NotificationsDataModel::CTrayAppInfo *this,
        __int64 a2)
{
  __int64 v3; // rax
  UINT v4; // edi
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // ebx
  __int64 (__fastcall *v11)(void *, const PROPERTYKEY *, char *); // rbx
  const unsigned __int16 *FileNameW; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  HMODULE Library; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  void *ppv[2]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-D0h] BYREF

  v3 = *((_QWORD *)this + 9) - SCAID_Volume;
  if ( !v3 )
  {
    v3 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
  }
  v4 = 0;
  if ( !v3 )
  {
    goto LABEL_26;
  }
  v5 = *((_QWORD *)this + 9) - SCAID_Network;
  if ( !v5 )
  {
    v5 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
  }
  if ( !v5 )
  {
    goto LABEL_26;
  }
  v6 = *((_QWORD *)this + 9) - SCAID_Power;
  if ( !v6 )
  {
    v6 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
  }
  if ( !v6 )
  {
    goto LABEL_26;
  }
  v7 = *((_QWORD *)this + 9) - SCAID_WindowsUpdate;
  if ( !v7 )
  {
    v7 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
  }
  if ( !v7 )
  {
    goto LABEL_26;
  }
  v8 = *((_QWORD *)this + 9) - SCAID_Microphone;
  if ( !v8 )
  {
    v8 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
  }
  if ( !v8 )
  {
    goto LABEL_26;
  }
  v9 = *((_QWORD *)this + 9) - SCAID_MeetNow;
  if ( !v9 )
  {
    v9 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
  }
  if ( v9 )
  {
    v10 = DecodeRelativePath(pszPath, a2, *((_QWORD *)this + 4));
    if ( v10 >= 0 )
    {
      ppv[0] = 0LL;
      if ( SHCreateItemFromParsingName(pszPath, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppv) < 0
        || (v11 = *(__int64 (__fastcall **)(void *, const PROPERTYKEY *, char *))(*(_QWORD *)ppv[0] + 136LL),
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              (void **)this + 16,
              0LL),
            v10 = v11(ppv[0], &PKEY_FileDescription, (char *)this + 128),
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]),
            ppv[0] = 0LL,
            v10 < 0)
        || !**((_WORD **)this + 16) )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)this + 16,
          0LL);
        FileNameW = PathFindFileNameW(pszPath);
        if ( FileNameW )
        {
          return (unsigned int)_AllocString<CTCoAllocPolicy>(v14, v13, FileNameW, (char **)this + 16);
        }
        else
        {
          *((_QWORD *)this + 16) = 0LL;
          return 0;
        }
      }
    }
  }
  else
  {
LABEL_26:
    Library = LoadLibraryExW(L"taskbarcpl.dll", 0LL, 0x820u);
    ppv[0] = Library;
    memset_0(pszPath, 0, 0x208uLL);
    v16 = *((_QWORD *)this + 9) - SCAID_Volume;
    if ( !v16 )
    {
      v16 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
    }
    if ( v16 )
    {
      v17 = *((_QWORD *)this + 9) - SCAID_Network;
      if ( !v17 )
      {
        v17 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
      }
      if ( v17 )
      {
        v18 = *((_QWORD *)this + 9) - SCAID_Power;
        if ( !v18 )
        {
          v18 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
        }
        if ( v18 )
        {
          v19 = *((_QWORD *)this + 9) - SCAID_WindowsUpdate;
          if ( !v19 )
          {
            v19 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
          }
          if ( v19 )
          {
            v20 = *((_QWORD *)this + 9) - SCAID_Microphone;
            if ( !v20 )
            {
              v20 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
            }
            if ( v20 )
            {
              v21 = *((_QWORD *)this + 9) - SCAID_MeetNow;
              if ( !v21 )
              {
                v21 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
              }
              if ( !v21 )
              {
                v4 = 432;
              }
            }
            else
            {
              v4 = 424;
            }
          }
          else
          {
            v4 = 423;
          }
        }
        else
        {
          v4 = 406;
        }
      }
      else
      {
        v4 = 405;
      }
    }
    else
    {
      v4 = 404;
    }
    LoadStringW(Library, v4, pszPath, 260);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)this + 16,
      0LL);
    v10 = _AllocString<CTCoAllocPolicy>(v23, v22, pszPath, (char **)this + 16);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>((HMODULE *)ppv);
  }
  return (unsigned int)v10;
}

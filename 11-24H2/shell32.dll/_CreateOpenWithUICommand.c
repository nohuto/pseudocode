/*
 * XREFs of ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z
 * Callers:
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z
 * Callees:
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Create_OpenWithUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBGAEBU_GUID@@PEAPEAX@Z
 *     ?Create_OpenWithUICommandWithPackageFullName@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG2AEBU_GUID@@PEAPEAX@Z
 *     ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z
 *     ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z
 *     ?GetPackageFullNameFromAssocHandler@@YAJPEAUIAssocHandler@@PEAPEAG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Release@CSimpleTaskItem@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _CreateOpenWithUICommand(struct IUnknown *a1, struct IUICommand **a2, const unsigned __int16 *a3)
{
  HRESULT (__stdcall *AddRef)(IAssocHandler *, LPWSTR *); // rbx
  void **v7; // rax
  __int64 v8; // rdx
  int StringW; // edi
  HRESULT (__stdcall *Release)(IAssocHandler *, LPWSTR *, int *); // rbx
  void **v11; // rax
  const unsigned __int16 *v12; // rbx
  const unsigned __int16 *v13; // rdx
  __int64 v14; // r8
  struct CSimpleTaskItem *v15; // rsi
  void **v16; // rax
  int OpenWithUICommand; // eax
  unsigned __int16 *v19; // [rsp+20h] [rbp-E0h]
  void **v20; // [rsp+28h] [rbp-D8h]
  unsigned __int16 *v21; // [rsp+40h] [rbp-C0h] BYREF
  const unsigned __int16 *v22; // [rsp+48h] [rbp-B8h] BYREF
  CSimpleTaskItem *v23; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+58h] [rbp-A8h] BYREF
  const unsigned __int16 *v25; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v26; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Buffer[80]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v28[264]; // [rsp+110h] [rbp+10h] BYREF

  *a2 = 0LL;
  v26 = 0LL;
  AddRef = (HRESULT (__stdcall *)(IAssocHandler *, LPWSTR *))a1->lpVtbl[1].AddRef;
  v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v26);
  StringW = ((__int64 (__fastcall *)(struct IUnknown *, void **))AddRef)(a1, v7);
  if ( StringW >= 0 )
  {
    EscapeAcceleratorsInName((char *)v28, v8, (char *)v26);
    v25 = 0LL;
    v24 = 0;
    Release = (HRESULT (__stdcall *)(IAssocHandler *, LPWSTR *, int *))a1->lpVtbl[1].Release;
    v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v25);
    StringW = ((__int64 (__fastcall *)(struct IUnknown *, void **, int *))Release)(a1, v11, &v24);
    if ( StringW >= 0 )
    {
      v12 = 0LL;
      v22 = 0LL;
      if ( v24 )
      {
        StringW = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                    (char *)&v22,
                    L"%s,%d",
                    v25);
        v12 = v22;
      }
      if ( StringW >= 0 )
      {
        StringW = LoadStringW(g_hinst, 0x1504u, Buffer, 80);
        if ( StringW >= 0 )
        {
          v21 = 0LL;
          StringW = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                      (char *)&v21,
                      Buffer,
                      v28);
          if ( StringW >= 0 )
          {
            v23 = 0LL;
            v13 = v25;
            if ( v12 )
            {
              v13 = v12;
            }
            StringW = Create_SimpleTaskItem(v28, v13, v21, (char ***)&v23);
            if ( StringW >= 0 )
            {
              v15 = v23;
              *((_QWORD *)v23 + 4) = OnOpenWithApp;
              *(_OWORD *)v15 = UICID_Open;
              v23 = 0LL;
              if ( v12
                || (v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v23),
                    (int)GetPackageFullNameFromAssocHandler((struct IAssocHandler *)a1, (unsigned __int16 **)v16) < 0)
                || !v23 )
              {
                OpenWithUICommand = Create_OpenWithUICommand(a1, v15, v14, a3, (const struct _GUID *)v19, (void **)a2);
              }
              else
              {
                OpenWithUICommand = Create_OpenWithUICommandWithPackageFullName(
                                      a1,
                                      v15,
                                      v14,
                                      a3,
                                      (unsigned __int16 *)v23,
                                      (const struct _GUID *)v20,
                                      (void **)a2);
              }
              StringW = OpenWithUICommand;
              CSimpleTaskItem::Release(v15);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v23);
            }
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v21);
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v22);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v25);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v26);
  return (unsigned int)StringW;
}

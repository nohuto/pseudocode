/*
 * XREFs of ?Deserialize@IconGridItemWorker@@UEAAJPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ?FillItemFromIndex@IconNameTable@@QEBAJFAEAUIconGridItem@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IconGridItemWorker::Deserialize(IconGridItemWorker *this, struct IStream *a2)
{
  struct IStreamVtbl *lpVtbl; // rax
  int v5; // eax
  unsigned int v6; // esi
  int v8; // eax
  const char *v9; // r9
  unsigned int v10; // edi
  int v11; // ebx
  __int64 v12; // rdx
  void **v13; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v14; // [rsp+38h] [rbp-28h] BYREF
  char v15; // [rsp+40h] [rbp-20h]
  int v16; // [rsp+48h] [rbp-18h] BYREF
  int v17; // [rsp+4Ch] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *((_DWORD *)this + 4) = 0;
  lpVtbl = a2->lpVtbl;
  v16 = 0;
  v5 = ((__int64 (__fastcall *)(struct IStream *, char *, __int64, int *))lpVtbl->Read)(a2, (char *)this + 8, 8LL, &v16);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      60LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v5);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      24LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      (const char *)v6);
    return v6;
  }
  if ( *(_BYTE *)(*((_QWORD *)this + 5) + 16LL) )
  {
    v17 = 0;
    LOWORD(v16) = -1;
    v8 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, int *))a2->lpVtbl->Read)(a2, &v16, 2LL, &v17);
    v10 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        60LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v8);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        30LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        (const char *)v10);
      return v10;
    }
    v11 = IconNameTable::FillItemFromIndex((IconNameTable *)(*((_QWORD *)this + 5) + 8LL), v16, (void **)this + 1, v9);
    if ( v11 >= 0 )
    {
      return 0LL;
    }
    v12 = 31LL;
  }
  else
  {
    v14 = 0LL;
    v13 = (void **)((char *)this + 24);
    v15 = 1;
    v11 = StreamHelper_ReadString(a2, &v14);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v13);
    if ( v11 >= 0 )
    {
      return 0LL;
    }
    v12 = 36LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
    (const char *)(unsigned int)v11);
  return (unsigned int)v11;
}

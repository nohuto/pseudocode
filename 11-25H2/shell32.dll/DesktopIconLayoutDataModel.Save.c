/*
 * XREFs of ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z
 * Callers:
 *     ?SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopIconLayoutDataModel::Save(void **this, struct IStream *a2)
{
  unsigned __int16 *v4; // r8
  __int64 v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  _WORD *v8; // rax
  unsigned __int16 **v9; // r14
  unsigned __int16 *v10; // rbx
  void *v11; // rcx
  LPVOID *DesktopKey; // rax
  int v13; // r12d
  int v14; // esi
  DesktopDictionary *v15; // rcx
  __int64 (__fastcall *v16)(DesktopDictionary *, struct IStream *, unsigned __int16 *); // rax
  int v17; // eax
  __int64 v18; // rdx
  unsigned __int16 *v19; // r8
  __int64 v20; // r9
  int v21; // eax
  __int64 v23; // rdx
  __int64 v24; // r9
  __int64 v25; // rdx
  int v26; // eax
  LPVOID pv[2]; // [rsp+30h] [rbp-39h] BYREF
  _UNKNOWN **v28; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v29[3]; // [rsp+48h] [rbp-21h] BYREF
  int v30; // [rsp+60h] [rbp-9h]
  __int64 v31; // [rsp+68h] [rbp-1h]
  char v32; // [rsp+70h] [rbp+7h]
  void **v33; // [rsp+78h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v28 = &off_1806101D8;
  v29[0] = 0LL;
  v29[1] = &v28;
  v29[2] = 0LL;
  v30 = 0;
  v31 = 0LL;
  v32 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v29);
  v33 = this;
  v6 = DesktopIconLayoutDataModel::ValidateDataModelIntegrity((DesktopIconLayoutDataModel *)this, 1, v4, v5, 0LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    v24 = (unsigned int)v6;
    v25 = 34LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)v24);
    goto LABEL_22;
  }
  v8 = CoTaskMemAlloc(0x1F402uLL);
  if ( v8 )
  {
    *v8 = 0;
    v8[64000] = 0;
  }
  pv[0] = v8;
  v9 = (unsigned __int16 **)(this + 13);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    this + 13,
    pv);
  if ( pv[0] )
  {
    CoTaskMemFree(pv[0]);
  }
  v10 = *v9;
  if ( !*v9 )
  {
    goto LABEL_14;
  }
  if ( !*((_BYTE *)this + 96) )
  {
    v26 = StringCchPrintfW(*v9, 64000LL, L"Current Desktop: <none>\r\n");
    v14 = 0;
    if ( v26 != -2147024774 )
    {
      v14 = v26;
    }
    if ( v14 < 0 )
    {
      v23 = 52LL;
      goto LABEL_24;
    }
    goto LABEL_14;
  }
  v11 = this[11];
  if ( v11 >= this[8] )
  {
    v7 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      82LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      23LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      243LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x80070057LL);
    v24 = 2147942487LL;
    v25 = 45LL;
    goto LABEL_26;
  }
  DesktopKey = DesktopData::GetDesktopKey(*((_QWORD *)this[7] + (_QWORD)v11), pv);
  v13 = StringCchPrintfW(v10, 64000LL, L"Current Desktop: %s\r\n", *DesktopKey);
  if ( pv[0] )
  {
    CoTaskMemFree(pv[0]);
  }
  v14 = 0;
  if ( v13 != -2147024774 )
  {
    v14 = v13;
  }
  if ( v14 < 0 )
  {
    v23 = 47LL;
    goto LABEL_24;
  }
LABEL_14:
  v15 = (DesktopDictionary *)(this + 1);
  v16 = *(__int64 (__fastcall **)(DesktopDictionary *, struct IStream *, unsigned __int16 *))this[1];
  if ( v16 == DesktopDictionary::Serialize )
  {
    v17 = DesktopDictionary::Serialize(v15, a2, v10);
  }
  else
  {
    v17 = v16(v15, a2, v10);
  }
  v14 = v17;
  if ( v17 < 0 )
  {
    v23 = 56LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)(unsigned int)v14);
    v7 = v14;
    goto LABEL_22;
  }
  if ( !a2 && v10 )
  {
    OutputDebugStringW(v10);
  }
  if ( *((_BYTE *)this + 98) )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(this + 13);
  }
  v21 = DesktopIconLayoutDataModel::PostOperationValidate((DesktopIconLayoutDataModel *)this, v18, v19, v20);
  v7 = v21;
  if ( v21 < 0 )
  {
    v24 = (unsigned int)v21;
    v25 = 71LL;
    goto LABEL_26;
  }
  v7 = 0;
LABEL_22:
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v29);
  return v7;
}

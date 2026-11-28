/*
 * XREFs of ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x18002FE30
 * Callers:
 *     ?SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x18002F6A0 (-SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ.c)
 * Callees:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x18002F9E0 (-Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x180030248 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x180031A74 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180031EA0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180033234 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z @ 0x180035C84 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180035CA4 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064DE0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180064DE0.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopIconLayoutDataModel::Save(DesktopIconLayoutDataModel *this, struct IStream *a2)
{
  unsigned __int16 *v4; // r8
  unsigned __int64 v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  _WORD *v8; // rax
  unsigned __int16 **v9; // r14
  unsigned __int16 *v10; // rbx
  unsigned __int64 v11; // rcx
  _QWORD *DesktopKey; // rax
  int v13; // r12d
  int v14; // esi
  DesktopDictionary *v15; // rcx
  __int64 (__fastcall *v16)(DesktopDictionary *, struct IStream *, unsigned __int16 *); // rax
  int v17; // eax
  int v18; // eax
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // eax
  int v24; // [rsp+20h] [rbp-49h]
  int v25; // [rsp+20h] [rbp-49h]
  int v26; // [rsp+20h] [rbp-49h]
  LPVOID pv[2]; // [rsp+30h] [rbp-39h] BYREF
  _UNKNOWN **v28; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v29[3]; // [rsp+48h] [rbp-21h] BYREF
  int v30; // [rsp+60h] [rbp-9h]
  __int64 v31; // [rsp+68h] [rbp-1h]
  char v32; // [rsp+70h] [rbp+7h]
  DesktopIconLayoutDataModel *v33; // [rsp+78h] [rbp+Fh]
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
  v6 = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 1, v4, v5, 0LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    v21 = (unsigned int)v6;
    v22 = 34LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)v21,
      v24);
    goto LABEL_22;
  }
  v8 = CoTaskMemAlloc(0x1F402uLL);
  if ( v8 )
  {
    *v8 = 0;
    v8[64000] = 0;
  }
  pv[0] = v8;
  v9 = (unsigned __int16 **)((char *)this + 104);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (char *)this + 104,
    pv);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  v10 = *v9;
  if ( !*v9 )
    goto LABEL_14;
  if ( !*((_BYTE *)this + 96) )
  {
    v23 = StringCchPrintfW(*v9, 0xFA00uLL, L"Current Desktop: <none>\r\n");
    v14 = 0;
    if ( v23 != -2147024774 )
      v14 = v23;
    if ( v14 < 0 )
    {
      v20 = 52LL;
      goto LABEL_24;
    }
    goto LABEL_14;
  }
  v11 = *((_QWORD *)this + 11);
  if ( v11 >= *((_QWORD *)this + 8) )
  {
    v7 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL,
      v24);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL,
      v25);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF3,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x80070057LL,
      v26);
    v21 = 2147942487LL;
    v22 = 45LL;
    goto LABEL_26;
  }
  DesktopKey = (_QWORD *)DesktopData::GetDesktopKey(*(_QWORD *)(*((_QWORD *)this + 7) + 8 * v11), pv);
  v13 = StringCchPrintfW(v10, 0xFA00uLL, L"Current Desktop: %s\r\n", *DesktopKey);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  v14 = 0;
  if ( v13 != -2147024774 )
    v14 = v13;
  if ( v14 < 0 )
  {
    v20 = 47LL;
    goto LABEL_24;
  }
LABEL_14:
  v15 = (DesktopIconLayoutDataModel *)((char *)this + 8);
  v16 = (__int64 (__fastcall *)(DesktopDictionary *, struct IStream *, unsigned __int16 *))**((_QWORD **)this + 1);
  if ( v16 == DesktopDictionary::Serialize )
    v17 = DesktopDictionary::Serialize(v15, a2, v10);
  else
    v17 = v16(v15, a2, v10);
  v14 = v17;
  if ( v17 < 0 )
  {
    v20 = 56LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)(unsigned int)v14,
      v24);
    v7 = v14;
    goto LABEL_22;
  }
  if ( !a2 && v10 )
    OutputDebugStringW(v10);
  if ( *((_BYTE *)this + 98) )
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=((char *)this + 104);
  v18 = DesktopIconLayoutDataModel::PostOperationValidate(this);
  v7 = v18;
  if ( v18 < 0 )
  {
    v21 = (unsigned int)v18;
    v22 = 71LL;
    goto LABEL_26;
  }
  v7 = 0;
LABEL_22:
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v29);
  return v7;
}

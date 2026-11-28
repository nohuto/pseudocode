/*
 * XREFs of SetProgIdAndHashUCC__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x1805440E4
 * Callers:
 *     _SetUserChoiceAndHashUCCOverlay__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180544F84 (_SetUserChoiceAndHashUCCOverlay__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180081BE0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180126FB4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x18016407C (-IsFileExt@@YAHPEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1802045A8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___ @ 0x180543AA4 (LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___.c)
 *     WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180544CB0 (WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805497AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 *     ?EmitConsumerWriteResult@@YAXPEBG0J@Z @ 0x1805E5BBC (-EmitConsumerWriteResult@@YAXPEBG0J@Z.c)
 *     ?GetMachineID@@YAJPEAPEAG@Z @ 0x1805E5C3C (-GetMachineID@@YAJPEAPEAG@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x1805E693C (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SetProgIdAndHashUCC__lambda_8ae475174ef77ae8879de97baf49958a_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6)
{
  BOOL v8; // eax
  const unsigned __int16 *v9; // rcx
  unsigned int v10; // r9d
  int AssociationPath; // eax
  unsigned int v12; // ebx
  void **v14; // rax
  int MachineID; // eax
  HKEY *phkResult; // rax
  LSTATUS Key; // ebx
  HKEY *v18; // rax
  unsigned int v19; // eax
  unsigned int v20; // edi
  __int64 v21; // rbx
  REGSAM samDesired[2]; // [rsp+28h] [rbp-D8h]
  HKEY v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR SubKey[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9_(
    a6,
    L"[UCC] SetDefault-ProgIdAndHashUCC: Association=%ls, ProgId=%ls",
    a4,
    a5);
  memset_0(SubKey, 0, 0x208uLL);
  v8 = IsFileExt(a4);
  AssociationPath = _GetAssociationPath(v9, v8, SubKey, v10);
  v12 = AssociationPath;
  if ( AssociationPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x191,
      (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)AssociationPath);
    return v12;
  }
  v24 = 0LL;
  v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v24);
  MachineID = GetMachineID((unsigned __int16 **)v14);
  v12 = MachineID;
  if ( MachineID < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19C,
      (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)MachineID);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
    return v12;
  }
  v23 = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v23);
  Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, phkResult, 0LL);
  if ( Key == 1021 )
  {
    v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v23);
    v19 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 1u, 0x2001Bu, 0LL, v18, 0LL);
    if ( v19 )
    {
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x1B7,
              (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
              (const char *)v19);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v23);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
      return v12;
    }
  }
  else if ( Key )
  {
    if ( Key > 0 )
      v20 = (unsigned __int16)Key | 0x80070000;
    else
      v20 = Key;
    samDesired[0] = v20;
    LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9_(
      a6,
      L"[UCC] SetDefault-ProgIdAndHashUCC: assoc key open failed. hkUser=%p, assocPath=%ls, userSid=%ls, status=0x%08X",
      -2147483647LL,
      SubKey,
      a3,
      *(_QWORD *)samDesired);
    EmitConsumerWriteResult(a4, a5, v20);
    v12 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x1C0,
            (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
            (const char *)(unsigned int)Key);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v23);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
    return v12;
  }
  v21 = v24;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  v12 = WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a_(v23, v21, a3, (__int64)a4, a5, a6);
  EmitConsumerWriteResult(a4, a5, v12);
  if ( (v12 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CB,
      (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
      (const char *)v12);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v23);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
    return v12;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v23);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
  return 0LL;
}

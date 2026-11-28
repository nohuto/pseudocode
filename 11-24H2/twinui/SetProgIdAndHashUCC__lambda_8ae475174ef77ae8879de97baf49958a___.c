/*
 * XREFs of SetProgIdAndHashUCC__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18036A8B8
 * Callers:
 *     _SetUserChoiceAndHashUCCOverlay__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18036B5C0 (_SetUserChoiceAndHashUCCOverlay__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180020398 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180076218 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A01C0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A8C48 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180106EE8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18012B7CC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 *     ?EmitConsumerWriteResult@@YAXPEBG0J@Z @ 0x180369570 (-EmitConsumerWriteResult@@YAXPEBG0J@Z.c)
 *     ?GetMachineID@@YAJPEAPEAG@Z @ 0x1803695B0 (-GetMachineID@@YAJPEAPEAG@Z.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x180369CAC (-IsFileExt@@YAHPEBG@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x180369DD8 (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 *     LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___ @ 0x18036A398 (LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___.c)
 *     WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18036B320 (WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 */

__int64 __fastcall SetProgIdAndHashUCC__lambda_8ae475174ef77ae8879de97baf49958a_(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6)
{
  BOOL v8; // eax
  const unsigned __int16 *v9; // rcx
  int AssociationPath; // eax
  unsigned int v11; // ebx
  int MachineID; // eax
  HKEY *phkResult; // rax
  LSTATUS Key; // ebx
  HKEY *v15; // rax
  unsigned __int32 v16; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  unsigned int v19; // edi
  REGSAM samDesired[2]; // [rsp+28h] [rbp-D8h]
  HKEY v22; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v23; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR SubKey[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9_(
    a6,
    L"[UCC] SetDefault-ProgIdAndHashUCC: Association=%ls, ProgId=%ls",
    a4,
    a5);
  memset_0(SubKey, 0, 0x208uLL);
  v8 = IsFileExt(a4);
  AssociationPath = _GetAssociationPath(v9, v8, (unsigned __int16 *)SubKey);
  v11 = AssociationPath;
  if ( AssociationPath >= 0 )
  {
    v23 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v23,
      0LL);
    MachineID = GetMachineID(&v23);
    v11 = MachineID;
    if ( MachineID < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19C,
        (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
        (const char *)(unsigned int)MachineID);
LABEL_18:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v23);
      return v11;
    }
    v22 = 0LL;
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v22);
    Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, phkResult, 0LL);
    if ( Key == 1021 )
    {
      v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v22);
      v16 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 1u, 0x2001Bu, 0LL, v15, 0LL);
      if ( v16 )
      {
        v17 = v16;
        v18 = 439LL;
LABEL_8:
        v11 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)v18,
                (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
                (const char *)v17);
LABEL_9:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v22);
        goto LABEL_18;
      }
    }
    else if ( Key )
    {
      if ( Key > 0 )
        v19 = (unsigned __int16)Key | 0x80070000;
      else
        v19 = Key;
      samDesired[0] = v19;
      LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9_(
        a6,
        L"[UCC] SetDefault-ProgIdAndHashUCC: assoc key open failed. hkUser=%p, assocPath=%ls, userSid=%ls, status=0x%08X",
        -2147483647LL,
        SubKey,
        a3,
        *(_QWORD *)samDesired);
      EmitConsumerWriteResult((const WCHAR *)a4, (const WCHAR *)a5, v19);
      v17 = (unsigned int)Key;
      v18 = 448LL;
      goto LABEL_8;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
    v11 = WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a_(v22, v23, a3, a4, a5, a6);
    EmitConsumerWriteResult((const WCHAR *)a4, (const WCHAR *)a5, v11);
    if ( (v11 & 0x80000000) == 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v22);
      v11 = 0;
      goto LABEL_18;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CB,
      (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
      (const char *)v11);
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x191,
    (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
    (const char *)(unsigned int)AssociationPath);
  return v11;
}

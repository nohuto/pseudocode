/*
 * XREFs of ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x180072FE8
 * Callers:
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180070F28 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800725CC (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180072D74 (-ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180148FC8 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     _lambda_05670c9129f9d98f3f39bbd95ee70915_::operator() @ 0x180149980 (_lambda_05670c9129f9d98f3f39bbd95ee70915_--operator().c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006B9F8 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x180071E10 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F678C (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     _lambda_f8ea6686f021c3d6896bb9c6d40305e8_::_lambda_f8ea6686f021c3d6896bb9c6d40305e8_ @ 0x1801379D0 (_lambda_f8ea6686f021c3d6896bb9c6d40305e8_--_lambda_f8ea6686f021c3d6896bb9c6d40305e8_.c)
 *     _lambda_f8ea6686f021c3d6896bb9c6d40305e8_::operator() @ 0x18014ABC4 (_lambda_f8ea6686f021c3d6896bb9c6d40305e8_--operator().c)
 */

__int64 __fastcall StateSpace::OpenSystemAppDataRoamingSubkey(StateSpace *this, int a2, HKEY *a3)
{
  unsigned int StructuredSystemAppDataPath; // ebx
  __int64 v5; // r8
  __int64 v6; // rax
  int v7; // eax
  WCHAR *v8; // rcx
  char *v10; // [rsp+28h] [rbp-21h]
  struct StateSpace::BucketRootPath *v11; // [rsp+40h] [rbp-9h] BYREF
  HKEY v12; // [rsp+48h] [rbp-1h] BYREF
  char *v13; // [rsp+50h] [rbp+7h] BYREF
  char v14; // [rsp+58h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  int v16; // [rsp+B8h] [rbp+6Fh] BYREF
  HKEY hKey; // [rsp+C0h] [rbp+77h] BYREF
  LPWCH penv; // [rsp+C8h] [rbp+7Fh] BYREF

  v16 = a2;
  v12 = 0LL;
  v11 = 0LL;
  hKey = 0LL;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath(this, &v12, &v11);
  if ( (StructuredSystemAppDataPath & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x4DD,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)StructuredSystemAppDataPath,
      (__int64)"GetStructuredSystemAppDataPath",
      v10);
LABEL_17:
    if ( hKey )
      RegCloseKey(hKey);
    return StructuredSystemAppDataPath;
  }
  v5 = *((unsigned int *)v11 + 2);
  v13 = (char *)(v5 + 5);
  penv = (LPWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v5 + 10);
  if ( !penv )
  {
    StructuredSystemAppDataPath = -2147024882;
    LODWORD(v10) = (_DWORD)v13;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x4E5,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      (__int64)"RtlAllocateHeap %u",
      v10);
    if ( penv )
      FreeEnvironmentStringsW(penv);
    goto LABEL_17;
  }
  v6 = lambda_f8ea6686f021c3d6896bb9c6d40305e8_::_lambda_f8ea6686f021c3d6896bb9c6d40305e8_(
         (unsigned int)&v14,
         (unsigned int)&penv,
         (unsigned int)&v13,
         (unsigned int)&v11,
         (__int64)&v12,
         (__int64)&v16,
         (__int64)&hKey);
  v7 = lambda_f8ea6686f021c3d6896bb9c6d40305e8_::operator()(v6);
  StructuredSystemAppDataPath = v7;
  if ( v7 != -2147024894 )
  {
    if ( v7 >= 0 )
    {
      v8 = penv;
      *a3 = hKey;
      hKey = 0LL;
      if ( v8 )
      {
        FreeEnvironmentStringsW(v8);
        if ( hKey )
          RegCloseKey(hKey);
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x4FC,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v7,
      (__int64)"Key %ws",
      (const char *)penv);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((PVOID *)&penv);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return StructuredSystemAppDataPath;
  }
  if ( penv )
    FreeEnvironmentStringsW(penv);
  if ( hKey )
    RegCloseKey(hKey);
  return 2147942402LL;
}

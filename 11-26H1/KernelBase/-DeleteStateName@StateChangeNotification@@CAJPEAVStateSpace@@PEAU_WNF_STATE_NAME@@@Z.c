/*
 * XREFs of ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180148FC8
 * Callers:
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180149380 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x180072FE8 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180073EB4 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     RegDeleteValueW @ 0x1800E2AB0 (RegDeleteValueW.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800F3080 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F678C (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??0?$unique_any_array_ptr@PEAGU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@Uempty_deleter@2@_K@wil@@QEAA@PEAPEAG_K@Z @ 0x18012F43C (--0-$unique_any_array_ptr@PEAGU-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@wil@@Uemp.c)
 *     wil::ThreadFailureCallback__lambda_0589e553dbdbe3854d0b1de734ee5d2e___ @ 0x180148C7C (wil--ThreadFailureCallback__lambda_0589e553dbdbe3854d0b1de734ee5d2e___.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_0589e553dbdbe3854d0b1de734ee5d2e___::_ThreadFailureCallbackFn__lambda_0589e553dbdbe3854d0b1de734ee5d2e___ @ 0x180148CC8 (wil--details--ThreadFailureCallbackFn__lambda_0589e553dbdbe3854d0b1de734ee5d2e___--_ThreadFailur.c)
 */

__int64 __fastcall StateChangeNotification::DeleteStateName(struct StateSpace *a1, struct _WNF_STATE_NAME *a2)
{
  _QWORD *v2; // rax
  int v3; // ebx
  unsigned int v4; // eax
  const char *v6; // [rsp+30h] [rbp-11h]
  __int64 v7; // [rsp+38h] [rbp-9h] BYREF
  _BYTE v8[80]; // [rsp+48h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  StateSpace *v10; // [rsp+A8h] [rbp+67h] BYREF
  struct _WNF_STATE_NAME *v11; // [rsp+B0h] [rbp+6Fh] BYREF
  HKEY hKey; // [rsp+B8h] [rbp+77h] BYREF

  v11 = a2;
  v10 = a1;
  v2 = wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>::unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>(
         &v7,
         (__int64)&v10,
         (__int64)&v11);
  wil::ThreadFailureCallback__lambda_0589e553dbdbe3854d0b1de734ee5d2e___(
    (struct wil::details::IFailureCallback *)v8,
    v2);
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v3 = StateSpace::OpenSystemAppDataRoamingSubkey(v10, 983103, &hKey);
  if ( v3 >= 0 )
  {
    v4 = RegDeleteValueW(hKey, L"WnfStateName");
    if ( v4 )
      v3 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x251,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)v4,
             (__int64)"RegDeleteValue",
             v6);
    else
      v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x250,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)v3,
      (__int64)"OpenSystemAppDataRoamingSubkey",
      v6);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  wil::details::ThreadFailureCallbackFn__lambda_0589e553dbdbe3854d0b1de734ee5d2e___::_ThreadFailureCallbackFn__lambda_0589e553dbdbe3854d0b1de734ee5d2e___((__int64)v8);
  return (unsigned int)v3;
}

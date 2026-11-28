/*
 * XREFs of ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180140140
 * Callers:
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1801404E8 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800A4E38 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A92E8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     RegDeleteValueW @ 0x1800A96C0 (RegDeleteValueW.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x1800AF418 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F4BE0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??0?$unique_any_array_ptr@PEAGU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@Uempty_deleter@2@_K@wil@@QEAA@PEAPEAG_K@Z @ 0x18013C784 (--0-$unique_any_array_ptr@PEAGU-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@wil@@Uemp.c)
 *     wil::ThreadFailureCallback__lambda_0589e553dbdbe3854d0b1de734ee5d2e___ @ 0x18013FDD8 (wil--ThreadFailureCallback__lambda_0589e553dbdbe3854d0b1de734ee5d2e___.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_0589e553dbdbe3854d0b1de734ee5d2e___::_ThreadFailureCallbackFn__lambda_0589e553dbdbe3854d0b1de734ee5d2e___ @ 0x18013FE24 (wil--details--ThreadFailureCallbackFn__lambda_0589e553dbdbe3854d0b1de734ee5d2e___--_ThreadFailur.c)
 */

__int64 __fastcall StateChangeNotification::DeleteStateName(struct StateSpace *a1, struct _WNF_STATE_NAME *a2)
{
  _QWORD *v2; // rax
  HKEY *v3; // rax
  int v4; // ebx
  unsigned int v5; // eax
  const char *v7; // [rsp+30h] [rbp-11h]
  __int64 v8; // [rsp+38h] [rbp-9h] BYREF
  _BYTE v9[80]; // [rsp+48h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  StateSpace *v11; // [rsp+A8h] [rbp+67h] BYREF
  struct _WNF_STATE_NAME *v12; // [rsp+B0h] [rbp+6Fh] BYREF
  HKEY hKey; // [rsp+B8h] [rbp+77h] BYREF

  v12 = a2;
  v11 = a1;
  v2 = wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>::unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>(
         &v8,
         (__int64)&v11,
         (__int64)&v12);
  wil::ThreadFailureCallback__lambda_0589e553dbdbe3854d0b1de734ee5d2e___(
    (struct wil::details::IFailureCallback *)v9,
    v2);
  hKey = 0LL;
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  v4 = StateSpace::OpenSystemAppDataRoamingSubkey(v11, 983103, v3);
  if ( v4 >= 0 )
  {
    v5 = RegDeleteValueW(hKey, L"WnfStateName");
    if ( v5 )
      v4 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x251,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)v5,
             (unsigned __int64)"RegDeleteValue",
             v7);
    else
      v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x250,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)v4,
      (unsigned __int64)"OpenSystemAppDataRoamingSubkey",
      v7);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  wil::details::ThreadFailureCallbackFn__lambda_0589e553dbdbe3854d0b1de734ee5d2e___::_ThreadFailureCallbackFn__lambda_0589e553dbdbe3854d0b1de734ee5d2e___((__int64)v9);
  return (unsigned int)v4;
}

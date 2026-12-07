/*
 * XREFs of ?Release@CSafeElementProxy@@QEAAKXZ
 * Callers:
 *     ??1?$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ
 *     ??1?$CElementWithProxy@VTouchButton@DirectUI@@@@UEAA@XZ
 *     ??1?$InvokeHelper@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@UEAA@XZ
 *     ??1?$InvokeHelper@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@UEAA@XZ
 *     ??1?$InvokeHelper@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@UEAA@XZ
 *     ?Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z
 *     ?Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z
 *     ?Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z
 *     ?Initialize@PermissionsController@@IEAAJPEAVPermissionsUI@@PEAVAppInfo@@@Z
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_BackgroundLoader@PermissionsController@@CAKPEAX@Z
 *     CSafeElementProxy::InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___::_InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___
 *     CSafeElementProxy::InvokeHelper__lambda_374094020595449f119ac3ad801d117f___::_InvokeHelper__lambda_374094020595449f119ac3ad801d117f___
 *     CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::_InvokeHelper__lambda_547110194625afb30e1346eed892b91c___
 *     CSafeElementProxy::InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___::_InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___
 *     CSafeElementProxy::InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___::_InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___
 *     CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::_InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___
 *     CSafeElementProxy::InvokeHelper__lambda_ff2b7efcee3dc2169785951713126157___::_InvokeHelper__lambda_ff2b7efcee3dc2169785951713126157___
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::InternalResumeRT
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::InternalResumeRT
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSafeElementProxy::Release(CSafeElementProxy *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    (**(void (__fastcall ***)(CSafeElementProxy *, __int64))this)(this, 1LL);
  }
  return v1;
}

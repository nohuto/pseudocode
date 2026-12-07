/*
 * XREFs of ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z
 * Callers:
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z
 *     ?get_ImageLocation@CSplashScreenEvents@@UEAAJPEAURect@Foundation@Windows@@@Z
 *     ?GetCallerWindow@@YAJPEAPEAUHWND__@@@Z
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z
 * Callees:
 *     ?GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CallerIdentity::GetCoreWindowHandleForCallingThread(CallerIdentity *this, HWND *a2)
{
  CallerIdentity *v3; // rcx
  void **v4; // r8
  int CoreWindowForCallingThread; // ebx
  struct _GUID v7; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  *(_QWORD *)&v7.Data1 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  CoreWindowForCallingThread = CallerIdentity::GetCoreWindowForCallingThread(v3, &v7, v4);
  if ( CoreWindowForCallingThread >= 0 )
  {
    CoreWindowForCallingThread = (*(__int64 (__fastcall **)(_QWORD, CallerIdentity *))(**(_QWORD **)&v7.Data1 + 24LL))(
                                   *(_QWORD *)&v7.Data1,
                                   this);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  return (unsigned int)CoreWindowForCallingThread;
}

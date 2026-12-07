/*
 * XREFs of ?GetProfile@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAPEAUIAssignedAccessProfile@245@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProfileFromController@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessProfile@245@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetProfile(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        struct Windows::Internal::AssignedAccess::IAssignedAccessProfile **a2)
{
  __int64 v3; // rax
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v4; // rcx
  int ProfileFromController; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)this;
  v9 = 0;
  ProfileFromController = (*(__int64 (__fastcall **)(Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *, int *))(v3 + 56))(
                            this,
                            &v9);
  if ( ProfileFromController < 0 )
  {
    v6 = 129LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
      (const char *)(unsigned int)ProfileFromController);
    return (unsigned int)ProfileFromController;
  }
  if ( v9 )
  {
    ProfileFromController = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetProfileFromController(
                              v4,
                              a2);
    if ( ProfileFromController < 0 )
    {
      v6 = 132LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}

/*
 * XREFs of ?ShouldCreateComponent@CImmersiveShellCreationBehavior@@UEAAJIPEAHPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsClassAvailable@ComponentCreator@@SA_NAEBUImmersiveComponentInfo@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CImmersiveShellCreationBehavior::ShouldCreateComponent(
        CImmersiveShellCreationBehavior *this,
        unsigned int a2,
        int *a3,
        struct _GUID *a4)
{
  __int64 v6; // rdi
  const struct ImmersiveComponentInfo *v8; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0;
  *a4 = 0LL;
  v6 = a2;
  if ( !*((_DWORD *)this + 8) )
  {
    _InterlockedCompareExchange((volatile signed __int32 *)this + 8, GetCurrentThreadId(), 0);
  }
  if ( *((_DWORD *)this + 8) == GetCurrentThreadId() )
  {
    if ( (unsigned int)v6 < 0x95 )
    {
      v8 = (const struct ImmersiveComponentInfo *)(&off_180781D50 + 4 * v6);
      *a4 = *(struct _GUID *)*(_QWORD *)v8;
      *a3 = (unsigned __int8)ComponentCreator::IsClassAvailable(v8);
      return 0LL;
    }
    v10 = -2147483637;
    v11 = 888LL;
  }
  else
  {
    v10 = -2147417842;
    v11 = 887LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"pcshell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
    (const char *)v10);
  return v10;
}

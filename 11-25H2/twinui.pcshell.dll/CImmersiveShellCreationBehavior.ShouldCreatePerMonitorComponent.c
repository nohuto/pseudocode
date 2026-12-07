/*
 * XREFs of ?ShouldCreatePerMonitorComponent@CImmersiveShellCreationBehavior@@UEAAJHIPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsClassAvailable@ComponentCreator@@SA_NAEBUImmersiveComponentInfo@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateThread@CImmersiveShellCreationBehavior@@AEAAJXZ
 */

__int64 __fastcall CImmersiveShellCreationBehavior::ShouldCreatePerMonitorComponent(
        CImmersiveShellCreationBehavior *this,
        int a2,
        unsigned int a3,
        int *a4)
{
  __int64 v5; // rbx
  int v7; // eax
  unsigned int v8; // edi
  __int64 v10; // rdx
  GUID **v11; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0;
  v5 = a3;
  v7 = CImmersiveShellCreationBehavior::ValidateThread((CImmersiveShellCreationBehavior *)((char *)this - 32));
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      926LL,
      (__int64)"pcshell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  if ( a2 )
  {
    if ( (unsigned int)v5 >= 9 )
    {
      v10 = 930LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"pcshell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
        (const char *)0x8000000BLL);
      return 2147483659LL;
    }
    v11 = &off_180956B20;
  }
  else
  {
    if ( (unsigned int)v5 >= 2 )
    {
      v10 = 935LL;
      goto LABEL_6;
    }
    v11 = &off_180956FF0;
  }
  *a4 = (unsigned __int8)ComponentCreator::IsClassAvailable((const struct ImmersiveComponentInfo *)&v11[4 * v5]);
  return 0LL;
}

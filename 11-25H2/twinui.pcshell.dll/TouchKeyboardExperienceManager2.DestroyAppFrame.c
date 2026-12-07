/*
 * XREFs of ?DestroyAppFrame@TouchKeyboardExperienceManager2@@EEAAJPEAUIApplicationFrameWrapper@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall TouchKeyboardExperienceManager2::DestroyAppFrame(
        TouchKeyboardExperienceManager2 *this,
        struct IApplicationFrameWrapper *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  int v4; // eax
  const char *v5; // r9
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v3 = *((_QWORD *)this + 6);
    if ( v3 )
    {
      try
      {
        v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
        v6 = v4;
        if ( v4 >= 0 )
        {
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1694LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
            (const char *)(unsigned int)v4);
          result = v6;
        }
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x6A1,
                               (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
                               v5);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1693LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)0x8007139FLL);
      return 2147947423LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1692LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  return result;
}

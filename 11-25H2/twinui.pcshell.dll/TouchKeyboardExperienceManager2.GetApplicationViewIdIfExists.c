/*
 * XREFs of ?GetApplicationViewIdIfExists@TouchKeyboardExperienceManager2@@UEAAJIIPEAIPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetApplicationViewIdIfExists@TextUIViewRegistry@KeyboardHosting@@QEAA_NW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@IAEAI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager2::GetApplicationViewIdIfExists(
        RTL_SRWLOCK **this,
        int a2,
        int a3,
        unsigned int *a4,
        unsigned __int8 *a5)
{
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a4 )
  {
    v5 = 839LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  if ( !a5 )
  {
    v5 = 840LL;
    goto LABEL_3;
  }
  *a4 = 0;
  *a5 = KeyboardHosting::TextUIViewRegistry::GetApplicationViewIdIfExists(this[33], a2, a3, (int *)a4);
  return 0LL;
}

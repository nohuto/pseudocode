/*
 * XREFs of ?IsViewFullScreen@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ContainView@GamingApplicationViewCollection@@QEAA_NPEAUIApplicationView@@@Z
 */

__int64 __fastcall GamingPosturePositioner::IsViewFullScreen(
        GamingPosturePositioner *this,
        struct IUnknown *a2,
        int *a3)
{
  RTL_SRWLOCK *v3; // rcx
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (RTL_SRWLOCK *)((char *)this + 768);
  try
  {
    *a3 = GamingApplicationViewCollection::ContainView(v3, a2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x67D,
                           (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
                           v4);
  }
  return result;
}

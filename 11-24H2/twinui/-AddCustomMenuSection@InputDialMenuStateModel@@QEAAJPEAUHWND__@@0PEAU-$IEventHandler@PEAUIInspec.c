/*
 * XREFs of ?AddCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x180234DC4
 * Callers:
 *     ?Register@CInputDialExperienceManager@@UEAAJ_K0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAIPEAUEventRegistrationToken@@@Z @ 0x1802311A0 (-Register@CInputDialExperienceManager@@UEAAJ_K0PEAU-$IEventHandler@PEAUIInspectable@@@Foundation.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x18008F248 (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x180241D04 (-AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspectable@@@F.c)
 */

__int64 __fastcall InputDialMenuStateModel::AddCustomMenuSection(
        RTL_SRWLOCK *a1,
        unsigned __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0xEBu,
    "AddCustomMenuSection: View window hwnd=0x%08x, input sink = hwnd=0x%08x",
    a2,
    a3);
  v10 = AppCustomizedMenuMap::EnsureGlobalToolsEntry(a1 + 3, a2);
  if ( v10 < 0 )
  {
    v11 = 236LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  v10 = AppCustomizedMenuMap::AddMenuSection((int)a1 + 24, a2, a3, a4, a5, a6);
  if ( v10 < 0 )
  {
    v11 = 237LL;
    goto LABEL_3;
  }
  return 0LL;
}

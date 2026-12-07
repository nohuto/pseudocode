/*
 * XREFs of ?Register@DetailsPaneHwndHost@@SAJXZ
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ
 * Callees:
 *     ?Register@?$ClassInfo@VDetailsPaneHwndHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VDetailsPaneHwndHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 DetailsPaneHwndHost::Register(void)
{
  int v0; // ebx
  __int64 v1; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v0 = DirectUI::HWNDHost::Register();
  if ( v0 < 0 )
  {
    v1 = 27LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v1,
      (__int64)"shell\\shell32\\detailspanehwndhost.cpp",
      (const char *)(unsigned int)v0);
    return (unsigned int)v0;
  }
  v0 = DirectUI::ClassInfo<DetailsPaneHwndHost,DirectUI::HWNDHost,DirectUI::StandardCreator<DetailsPaneHwndHost>>::Register();
  if ( v0 < 0 )
  {
    v1 = 29LL;
    goto LABEL_3;
  }
  return 0LL;
}

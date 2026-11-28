/*
 * XREFs of ?DeleteInputMethodOverride@CSelectedInputMethodsData@@SAJXZ @ 0x18024658C
 * Callers:
 *     ?SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z @ 0x1800C9AD0 (-SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z.c)
 *     ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z @ 0x1802477B8 (-CheckAndResetOverrideInputMethod@@YAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 CSelectedInputMethodsData::DeleteInputMethodOverride(void)
{
  int v0; // eax
  unsigned int v1; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = SetInputMethodOverride(0LL);
  v1 = v0;
  if ( v0 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB3,
    (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
    (const char *)(unsigned int)v0);
  return v1;
}

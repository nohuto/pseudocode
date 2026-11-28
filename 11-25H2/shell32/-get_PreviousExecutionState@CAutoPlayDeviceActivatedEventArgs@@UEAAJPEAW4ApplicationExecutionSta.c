/*
 * XREFs of ?get_PreviousExecutionState@CAutoPlayDeviceActivatedEventArgs@@UEAAJPEAW4ApplicationExecutionState@Activation@ApplicationModel@Windows@@@Z @ 0x180404650
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAutoPlayDeviceActivatedEventArgs::get_PreviousExecutionState(
        CAutoPlayDeviceActivatedEventArgs *this,
        enum Windows::ApplicationModel::Activation::ApplicationExecutionState *a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    *(_DWORD *)a2 = 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41,
      (int)"shell\\shell32\\autoplayhandler.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}

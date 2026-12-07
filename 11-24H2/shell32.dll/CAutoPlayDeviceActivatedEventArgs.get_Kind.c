/*
 * XREFs of ?get_Kind@CAutoPlayDeviceActivatedEventArgs@@UEAAJPEAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAutoPlayDeviceActivatedEventArgs::get_Kind(
        CAutoPlayDeviceActivatedEventArgs *this,
        enum Windows::ApplicationModel::Activation::ActivationKind *a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    *(_DWORD *)a2 = 9;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      58LL,
      (__int64)"shell\\shell32\\autoplayhandler.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}

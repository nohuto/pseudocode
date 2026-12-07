/*
 * XREFs of ?RuntimeClassInitialize@CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAAJUhstring@winrt@@000@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CopilotHWKeyAppItem::RuntimeClassInitialize(
        volatile signed __int32 **a1,
        winrt::impl **a2,
        winrt::impl **a3,
        winrt::impl **a4,
        winrt::impl **a5)
{
  volatile signed __int32 **v9; // rcx
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v13; // [rsp+50h] [rbp+8h]

  v9 = a1 + 20;
  try
  {
    winrt::hstring::operator=(v9, a2);
    winrt::hstring::operator=(a1 + 21, a3);
    winrt::hstring::operator=(a1 + 22, a4);
    winrt::hstring::operator=(a1 + 23, a5);
  }
  catch ( ... )
  {
    v13 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x1C,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\copilothwkeyappitem.cpp",
            v10);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a2);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a3);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a4);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a5);
    return v13;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a2);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a3);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a4);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a5);
  return 0LL;
}

/*
 * XREFs of ??$make_shared@USwitchUserInputNeededState@implementation@Shell@Internal@Windows@winrt@@AEBV?$shared_ptr@URemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@YA?AV?$shared_ptr@USwitchUserInputNeededState@implementation@Shell@Internal@Windows@winrt@@@0@AEBV?$shared_ptr@URemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@@0@@Z
 * Callers:
 *     ??0SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@QEAA@AEBV?$shared_ptr@URemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 * Callees:
 *     ??0SwitchConnectStateBase@implementation@Shell@Internal@Windows@winrt@@IEAA@AEBV?$shared_ptr@URemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall std::make_shared<winrt::Windows::Internal::Shell::implementation::SwitchUserInputNeededState,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection> const &>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // r9
  _QWORD *result; // rax
  __int64 v6; // r10
  _DWORD *v7; // [rsp+40h] [rbp+8h]

  v7 = operator new(56LL);
  *(_OWORD *)v7 = 0LL;
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<winrt::Windows::Internal::Shell::implementation::SwitchUserInputNeededState>::`vftable';
  *((_QWORD *)v7 + 2) = &winrt::Windows::Internal::Shell::implementation::ConnectedState::`vftable';
  winrt::Windows::Internal::Shell::implementation::SwitchConnectStateBase::SwitchConnectStateBase((_QWORD *)v7 + 3, a2);
  *v4 = &winrt::Windows::Internal::Shell::implementation::SwitchUserInputNeededState::`vftable';
  result = a1;
  *a1 = v4;
  a1[1] = v6;
  return result;
}

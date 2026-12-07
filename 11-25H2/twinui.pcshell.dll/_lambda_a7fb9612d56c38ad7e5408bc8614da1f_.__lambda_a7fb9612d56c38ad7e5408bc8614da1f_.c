/*
 * XREFs of _lambda_a7fb9612d56c38ad7e5408bc8614da1f_::__lambda_a7fb9612d56c38ad7e5408bc8614da1f_
 * Callers:
 *     ?LaunchPeoplePane@PeoplePaneViewManager@@UEAAJPEBG0@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7fb9612d56c38ad7e5408bc8614da1f___::_CTaskWrapper__lambda_a7fb9612d56c38ad7e5408bc8614da1f___
 * Callees:
 *     ??1PeoplePaneAppLaunch@CommonPeopleTelemetry@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall lambda_a7fb9612d56c38ad7e5408bc8614da1f_::__lambda_a7fb9612d56c38ad7e5408bc8614da1f_(__int64 a1)
{
  CommonPeopleTelemetry::PeoplePaneAppLaunch::~PeoplePaneAppLaunch((volatile signed __int32 **)(a1 + 72));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 40);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 8);
}

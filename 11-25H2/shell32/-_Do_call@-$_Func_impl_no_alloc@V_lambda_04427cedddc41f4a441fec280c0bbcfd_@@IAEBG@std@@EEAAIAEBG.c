/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_04427cedddc41f4a441fec280c0bbcfd_@@IAEBG@std@@EEAAIAEBG@Z @ 0x1802F5080
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

UINT __fastcall std::_Func_impl_no_alloc<_lambda_04427cedddc41f4a441fec280c0bbcfd_,unsigned int,unsigned short const &>::_Do_call(
        __int64 a1,
        WCHAR *a2)
{
  WCHAR RootPathName; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+22h] [rbp-16h]
  __int16 v5; // [rsp+26h] [rbp-12h]

  RootPathName = *a2;
  v5 = 0;
  v4 = 6029370;
  return GetDriveTypeW(&RootPathName);
}

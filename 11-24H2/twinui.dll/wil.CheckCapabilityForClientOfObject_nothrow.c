/*
 * XREFs of ?CheckCapabilityForClientOfObject_nothrow@wil@@YAJPEAUIUnknown@@PEBGPEA_N@Z
 * Callers:
 *     ?Initialize@CFilePicker@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ
 *     ?GetImpersonationTokenForClientOfObject_nothrow@wil@@YAJPEAUIUnknown@@KAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 */

__int64 __fastcall wil::CheckCapabilityForClientOfObject_nothrow(
        wil *this,
        struct IUnknown *a2,
        unsigned __int16 *a3,
        bool *a4)
{
  int ImpersonationTokenForClientOfObject_nothrow; // eax
  unsigned int v6; // ebx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IUnknown *v10; // [rsp+38h] [rbp+10h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v10 = a2;
  v11 = 0LL;
  *(_BYTE *)a3 = 0;
  ImpersonationTokenForClientOfObject_nothrow = wil::GetImpersonationTokenForClientOfObject_nothrow(
                                                  (__int64)this,
                                                  (__int64)a2,
                                                  (void **)&v11);
  v6 = ImpersonationTokenForClientOfObject_nothrow;
  if ( ImpersonationTokenForClientOfObject_nothrow >= 0 )
  {
    LOBYTE(v10) = 0;
    v7 = CapabilityCheck(v11, (__int64)L"windowManagementSystem", (__int64)&v10);
    if ( v7 >= 0 )
    {
      v6 = 0;
      *(_BYTE *)a3 = (_BYTE)v10 != 0;
    }
    else
    {
      v6 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x1EB,
             (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
             (const char *)(unsigned int)v7);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      489LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)ImpersonationTokenForClientOfObject_nothrow);
  }
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((void **)&v11);
  return v6;
}

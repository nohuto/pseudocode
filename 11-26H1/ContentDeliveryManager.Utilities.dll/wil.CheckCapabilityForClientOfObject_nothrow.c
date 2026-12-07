/*
 * XREFs of ?CheckCapabilityForClientOfObject_nothrow@wil@@YAJPEAUIUnknown@@PEBGPEA_N@Z
 * Callers:
 *     ?ActivateInstance@?$ActivationFactoryWithCapabilityCheck@VAppInstallInfoRecordImpl@ContentManagement@@@ContentManagement@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?CreateAction@TargetedContentActionStatics@Internal@TargetedContent@Services@Windows@@UEAAJPEAUHSTRING__@@PEAU?$IMapView@PEAUHSTRING__@@PEAU1@@Collections@Foundation@5@PEAPEAUITargetedContentActionInternal@2345@@Z
 * Callees:
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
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
  unsigned int v7; // ebx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v11; // [rsp+40h] [rbp+18h] BYREF
  __int64 v12; // [rsp+48h] [rbp+20h] BYREF

  *(_BYTE *)a3 = 0;
  v12 = 0LL;
  ImpersonationTokenForClientOfObject_nothrow = wil::GetImpersonationTokenForClientOfObject_nothrow(
                                                  (__int64)this,
                                                  (__int64)a2,
                                                  (void **)&v12);
  v7 = ImpersonationTokenForClientOfObject_nothrow;
  if ( ImpersonationTokenForClientOfObject_nothrow >= 0 )
  {
    v11 = 0;
    v8 = CapabilityCheck(v12, (__int64)a2, (__int64)&v11);
    if ( v8 >= 0 )
    {
      v7 = 0;
      *(_BYTE *)a3 = v11 != 0;
    }
    else
    {
      v7 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x1EB,
             (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
             (const char *)(unsigned int)v8);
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
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v12);
  return v7;
}

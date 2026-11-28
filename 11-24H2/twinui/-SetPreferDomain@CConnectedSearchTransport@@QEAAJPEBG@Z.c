/*
 * XREFs of ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x180196B14
 * Callers:
 *     ?ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x18018ADD0 (-ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801975D4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x180166300 (McTemplateU0zq_EventWriteTransfer.c)
 *     ?_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z @ 0x180196CC8 (-_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::SetPreferDomain(
        CConnectedSearchTransport *this,
        const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rbp
  char *v8; // rdi
  RTL_SRWLOCK *v10; // [rsp+50h] [rbp+18h] BYREF
  RTL_SRWLOCK *v11; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  if ( (int)CConnectedSearchTransport::_CheckPreferDomain(this, a2) >= 0 )
  {
    wil::AcquireSRWLockExclusive(&v10, (RTL_SRWLOCK *)this + 14);
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 120,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
    v7 = 8LL;
    v4 = v5;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zq_EventWriteTransfer(v6, &ConnectedSearch_DomainUpdated, *((const wchar_t **)this + 15), v5);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
    v8 = &byte_1804CA9C0;
    do
    {
      wil::AcquireSRWLockExclusive(&v11, (RTL_SRWLOCK *)v8 - 1);
      *v8 = 0;
      wil::AcquireSRWLockExclusive(&v10, (RTL_SRWLOCK *)v8 + 1);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)(v8 + 112),
        (__int64)a2,
        0xFFFFFFFFFFFFFFFFuLL);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
      v8 += 200;
      --v7;
    }
    while ( v7 );
  }
  return v4;
}

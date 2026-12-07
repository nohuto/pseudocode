/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_374094020595449f119ac3ad801d117f___
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_70641c2394a5e038d9eee1f3cbf14263___1_::Invoke
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_374094020595449f119ac3ad801d117f___(__int64 a1)
{
  int inited; // ebx
  _QWORD *v3; // rax
  CSafeElementProxy *v4; // rcx
  _QWORD *v5; // rdi
  __int64 v6; // rax
  struct HDCONTEXT__ *v8; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v9[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v10; // [rsp+30h] [rbp-28h]
  int v11; // [rsp+38h] [rbp-20h]
  int v12; // [rsp+3Ch] [rbp-1Ch]
  _QWORD *v13; // [rsp+40h] [rbp-18h]

  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v3 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v3;
    if ( v3 )
    {
      v3[3] = 0LL;
      *v3 = &off_1803FCEF8;
      v3[2] = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
      v8 = 0LL;
      inited = CSafeElementProxy::_InitDUserContext(v4, &v8);
      if ( inited >= 0 )
      {
        v6 = *(_QWORD *)(a1 + 24);
        v12 = 0;
        v11 = 0;
        v10 = v6;
        v9[0] = 32;
        v9[1] = 33793;
        v13 = v5;
        inited = DUserPostEvent((__int64)v9, 2LL);
        if ( inited < 0 )
        {
          (*(void (__fastcall **)(_QWORD *, __int64))(*v5 + 8LL))(v5, 1LL);
        }
        DeleteHandle((__int64)v8);
      }
    }
    else
    {
      inited = -2147024882;
    }
  }
  else
  {
    inited = -2147467259;
  }
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 40));
  return (unsigned int)inited;
}

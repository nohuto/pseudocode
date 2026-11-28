/*
 * XREFs of ?IUnknown_ActivateBrowserProgressSession@@YAJPEAUIUnknown@@K@Z @ 0x1800809E4
 * Callers:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x180082634 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800A6DB0 (-ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IUnknown_ActivateBrowserProgressSession(struct IUnknown *a1, unsigned int a2)
{
  HRESULT v3; // ebx
  __int64 (__fastcall *v4)(CBrowserProgressAggregator *__hidden, unsigned int); // rax
  HRESULT v5; // eax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  v3 = IUnknown_QueryService(a1, &IID_IBrowserProgressAggregator, &GUID_18140cbd_aa23_4384_a38d_6a8d3e2be505, &ppvOut);
  if ( v3 >= 0 )
  {
    v4 = *(__int64 (__fastcall **)(CBrowserProgressAggregator *__hidden, unsigned int))(*(_QWORD *)ppvOut + 48LL);
    if ( v4 == CBrowserProgressAggregator::ActivateSession )
      v5 = CBrowserProgressAggregator::ActivateSession((CBrowserProgressAggregator *)ppvOut, a2);
    else
      v5 = v4((CBrowserProgressAggregator *)ppvOut, a2);
    v3 = v5;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}

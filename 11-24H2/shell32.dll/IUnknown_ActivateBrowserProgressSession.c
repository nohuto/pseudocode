/*
 * XREFs of ?IUnknown_ActivateBrowserProgressSession@@YAJPEAUIUnknown@@K@Z
 * Callers:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ
 * Callees:
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IUnknown_ActivateBrowserProgressSession(struct IUnknown *a1, unsigned int a2)
{
  HRESULT v3; // ebx
  __int64 (__fastcall *v4)(CBrowserProgressAggregator *, int); // rax
  HRESULT v5; // eax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  v3 = IUnknown_QueryService(a1, &IID_IBrowserProgressAggregator, &GUID_18140cbd_aa23_4384_a38d_6a8d3e2be505, &ppvOut);
  if ( v3 >= 0 )
  {
    v4 = *(__int64 (__fastcall **)(CBrowserProgressAggregator *, int))(*(_QWORD *)ppvOut + 48LL);
    if ( v4 == CBrowserProgressAggregator::ActivateSession )
    {
      v5 = CBrowserProgressAggregator::ActivateSession((CBrowserProgressAggregator *)ppvOut, a2);
    }
    else
    {
      v5 = v4((CBrowserProgressAggregator *)ppvOut, a2);
    }
    v3 = v5;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}

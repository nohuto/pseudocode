/*
 * XREFs of AlepReferenceLocalAddress
 * Callers:
 *     WfpAleAuthorizeAccept
 *     WfpAleCompleteOperation
 *     WfpAlePendOperation
 *     WfpAleSetBoundLocalAddress
 * Callees:
 *     IppDereferenceCompartment
 *     IppFindCompartmentById
 *     IppFindLocalAddress
 */

void __fastcall AlepReferenceLocalAddress(__int64 a1)
{
  __int64 v1; // r8
  _QWORD *CompartmentById; // rax
  void *v3; // rbx
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int128 v5; // [rsp+28h] [rbp-20h]

  v4 = a1;
  v5 = 0LL;
  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v1
                                      + (unsigned int)(*(_DWORD *)(v1 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v1 + 20)))),
            2uLL) & 1) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v1 + 24), 2uLL);
    }
  }
  else
  {
    CompartmentById = IppFindCompartmentById((__int64)&Ipv4Global, 0);
    v3 = CompartmentById;
    if ( CompartmentById )
    {
      IppFindLocalAddress((__int64)CompartmentById, &v4);
      IppDereferenceCompartment(v3);
    }
  }
}

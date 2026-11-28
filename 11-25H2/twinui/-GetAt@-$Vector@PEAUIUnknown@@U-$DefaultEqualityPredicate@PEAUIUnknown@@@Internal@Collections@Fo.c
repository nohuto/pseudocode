/*
 * XREFs of ?GetAt@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIUnknown@@@Z @ 0x180084470
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::GetAt(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3)
{
  __int64 v4; // r12
  __int64 v6; // rdi
  int v7; // ebp
  _DWORD *v8; // rbx
  RTL_SRWLOCK *v9; // r14
  __int64 v10; // rax
  int v11; // esi

  v4 = a2;
  *a3 = 0LL;
  v6 = 0LL;
  LOBYTE(v7) = 0;
  v8 = (_DWORD *)(a1 + 112);
  v9 = (RTL_SRWLOCK *)(a1 + 120);
  if ( *(_DWORD *)(a1 + 112) == 1 )
  {
    if ( SLODWORD(v9->Ptr) >= 0 )
      ++LODWORD(v9->Ptr);
  }
  else
  {
    AcquireSRWLockShared((PSRWLOCK)(a1 + 120));
  }
  if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 80) )
  {
    v11 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
  }
  else
  {
    if ( *a3 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 16LL))(*a3);
      *a3 = 0LL;
    }
    v10 = *(_QWORD *)(a1 + 96);
    v7 = *(_DWORD *)(v10 + 16 * v4 + 8);
    v6 = *(_QWORD *)(v10 + 16 * v4);
    if ( (_BYTE)v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v6);
    }
    else if ( v6 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*(_QWORD *)(v10 + 16 * v4));
    }
    v11 = 0;
  }
  if ( v8 )
  {
    if ( *v8 == 1 )
      --LODWORD(v9->Ptr);
    else
      ReleaseSRWLockShared(v9);
  }
  if ( v11 >= 0 )
  {
    v11 = 0;
    if ( (_BYTE)v7 )
    {
      *a3 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _QWORD *))(*(_QWORD *)qword_1804D3D48 + 40LL))(
              qword_1804D3D48,
              *(unsigned int *)(v6 + 4),
              &GUID_00000000_0000_0000_c000_000000000046,
              a3);
      if ( v11 >= 0 && _InterlockedExchangeAdd((volatile signed __int32 *)v6, 0xFFFFFFFF) == 1 )
      {
        if ( *(_DWORD *)(v6 + 4) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1804D3D48 + 32LL))(qword_1804D3D48);
        operator delete((void *)v6, (const struct std::nothrow_t *)8);
      }
    }
    else
    {
      *a3 = v6;
    }
  }
  return (unsigned int)v11;
}

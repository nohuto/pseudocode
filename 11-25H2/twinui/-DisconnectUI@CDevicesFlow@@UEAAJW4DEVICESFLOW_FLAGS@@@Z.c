/*
 * XREFs of ?DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1802F5D40
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAUPlaytoFlow@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1802F63BC (-Release@-$CTSmartObj@PEAUPlaytoFlow@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@.c)
 *     ?Release@?$CTSmartObj@PEAUPrintFlow@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1802F63F4 (-Release@-$CTSmartObj@PEAUPrintFlow@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@.c)
 */

__int64 __fastcall CDevicesFlow::DisconnectUI(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // edx
  int v5; // edx
  _BYTE *v6; // rax
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v4 = a2 - 1;
  if ( !v4 )
  {
    wil::AcquireSRWLockExclusive(&v8, (RTL_SRWLOCK *)(a1 + 288));
    v6 = *(_BYTE **)(a1 + 216);
    if ( v6[12] && *v6 && !v6[1] )
    {
      *(_BYTE *)(a1 + 184) = 0;
      CTSmartObj<PrintFlow *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 216);
      goto LABEL_18;
    }
    goto LABEL_17;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    wil::AcquireSRWLockExclusive(&v8, (RTL_SRWLOCK *)(a1 + 288));
    v6 = *(_BYTE **)(a1 + 168);
    if ( v6[12] && *v6 && !v6[1] )
    {
      *(_BYTE *)(a1 + 136) = 0;
      CTSmartObj<PlaytoFlow *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1 + 168);
      goto LABEL_18;
    }
LABEL_17:
    *((_QWORD *)v6 + 3) = 0LL;
    goto LABEL_18;
  }
  if ( v5 == 6 )
  {
    wil::AcquireSRWLockExclusive(&v8, (RTL_SRWLOCK *)(a1 + 288));
    v6 = *(_BYTE **)(a1 + 120);
    if ( v6[12] && *v6 && !v6[1] )
    {
      *(_BYTE *)(a1 + 104) = 0;
      *(_QWORD *)(a1 + 120) = 0LL;
      operator delete(v6, (const struct std::nothrow_t *)0x20);
LABEL_18:
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
      return v2;
    }
    goto LABEL_17;
  }
  return (unsigned int)-2147418113;
}

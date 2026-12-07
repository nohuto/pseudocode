/*
 * XREFs of MiUpdateUserMappings
 * Callers:
 *     PopInvokeSystemStateHandler
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiGetPteAddress
 *     MiMakeQuasiPte
 *     MiPteInShadowRange
 *     MiRevertQuasiPte
 *     MiSanitizeShadowPxe
 *     MiWritePteShadow
 */

unsigned __int64 MiUpdateUserMappings()
{
  ULONG_PTR *i; // rdi
  __int64 v1; // rax
  unsigned __int64 result; // rax
  ULONG_PTR v3; // rbx
  int v4; // esi
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  unsigned __int64 QuasiPte; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  for ( i = (ULONG_PTR *)0xFFFFF6FB7DBED000LL; (unsigned __int64)i <= 0xFFFFF6FB7DBED7F8uLL; ++i )
  {
    v1 = MI_READ_PTE_LOCK_FREE((unsigned __int64)i);
    if ( (v1 & 1) != 0 )
    {
      QuasiPte = MiMakeQuasiPte(v1);
      v3 = QuasiPte;
      v4 = 0;
      if ( MiPteInShadowRange((unsigned __int64)i) )
      {
        v6 = MiSanitizeShadowPxe(v5, (__int64)&QuasiPte);
        v3 = QuasiPte;
        v4 = v6;
      }
    }
    else
    {
      if ( (v1 & 0x400) == 0 )
      {
        goto LABEL_4;
      }
      v10 = MiRevertQuasiPte(v1);
      v3 = v10;
      v4 = 0;
      if ( MiPteInShadowRange((unsigned __int64)i) )
      {
        v8 = MiSanitizeShadowPxe(v7, (__int64)&v10);
        v3 = v10;
        v4 = v8;
      }
      if ( _bittest64(&MiFlags, 0x24u)
        && (v3 & 0x20) == 0
        && (unsigned __int64)i >= MiGetPteAddress(0xFFFF800000000000uLL) )
      {
        MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)i, v3, 128);
      }
    }
    *i = v3;
    if ( v4 )
    {
      MiWritePteShadow((__int64)i, v3);
    }
LABEL_4:
    result = 0xFFFFF6FB7DBED7F8uLL;
  }
  return result;
}

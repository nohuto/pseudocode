/*
 * XREFs of FlpAllocateInjectPacketChain @ 0x1401A11F8
 * Callers:
 *     FlFlsProviderInjectPackets @ 0x1401A0EC0 (FlFlsProviderInjectPackets.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall FlpAllocateInjectPacketChain(__int64 a1, __int64 a2, _DWORD *a3, __int64 *a4)
{
  __int64 v4; // rax
  unsigned __int16 *v5; // rbp
  unsigned int v6; // ebx
  __int64 v10; // r8
  void *Pool2; // r14
  void *v12; // rcx
  _WORD *v13; // r10
  __int64 v14; // r8
  __int64 v15; // r9

  v4 = *(unsigned __int16 *)(a1 + 26);
  v5 = (unsigned __int16 *)(a1 + 24);
  v6 = 0;
  *a4 = 0LL;
  *a3 = 0;
  if ( *(_WORD *)(a1 + 24) != (_WORD)v4 )
  {
    v13 = (_WORD *)(a1 + 24);
LABEL_14:
    v14 = *v5;
    v15 = *(_QWORD *)(a1 + 32) + 40 * v14;
    *v13 = v14 + 1;
    *a4 = v15;
    *(_QWORD *)(v15 + 8) = 0LL;
    *(_QWORD *)(v15 + 16) = v15 + 8;
    *(_DWORD *)v15 = 0;
    return v6;
  }
  if ( (unsigned __int16)v4 > 0x7FFFu )
  {
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        (__int64)a3,
        L"FLS inject long packet chain (FLNG)");
    v6 = -1073741756;
    *a3 = 13;
    return v6;
  }
  Pool2 = (void *)ExAllocatePool2(66LL, 80 * v4, 1666403398LL);
  if ( Pool2 )
  {
    memmove(Pool2, *(const void **)(a1 + 32), 40LL * *(unsigned __int16 *)(a1 + 26));
    v12 = *(void **)(a1 + 32);
    v13 = v5;
    if ( v12 != (void *)(a1 + 40) )
    {
      ExFreePoolWithTag(v12, 0);
      v13 = (_WORD *)(a1 + 24);
    }
    *(_WORD *)(a1 + 26) *= 2;
    *(_QWORD *)(a1 + 32) = Pool2;
    goto LABEL_14;
  }
  if ( byte_1402338A3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v10,
      L"FLS inject packet chain (FLNG)");
  v6 = -1073741670;
  *a3 = 15;
  return v6;
}

/*
 * XREFs of FlpCreateServiceChainNode @ 0x1401A1B58
 * Callers:
 *     FlFlsProviderAttachToInterface @ 0x1401A07E0 (FlFlsProviderAttachToInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpIsServiceChainDeleted @ 0x1401A2224 (FlpIsServiceChainDeleted.c)
 */

__int64 __fastcall FlpCreateServiceChainNode(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int v6; // ebx
  __int64 v7; // rdi
  _QWORD *v10; // rdx
  __int64 v11; // r8
  __int64 Pool2; // rax
  __int64 v13; // r8
  __int64 result; // rax

  v6 = 0;
  v7 = 0LL;
  if ( (unsigned __int8)FlpIsServiceChainDeleted(a2) )
  {
    v6 = -1073741275;
    *a5 = 9;
  }
  else if ( (_QWORD *)*v10 == v10 )
  {
    if ( a3 && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v11 + 64), 1u) )
    {
      Pool2 = ExAllocatePool2(64LL, 32LL, 1884507206LL);
      v7 = Pool2;
      if ( Pool2 )
      {
        *(_QWORD *)(Pool2 + 16) = a3;
        *(_QWORD *)(Pool2 + 24) = a4;
      }
      else
      {
        v6 = -1073741670;
        *a5 = 15;
        if ( byte_1402339C3 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_MEMORY_FAILURES,
            v13,
            L"FLS service chain node (FLNG)");
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a3 + 64), 1u);
      }
    }
    else
    {
      v6 = -1073741661;
      *a5 = 11;
    }
  }
  else
  {
    v6 = -1073741270;
    *a5 = 5;
  }
  result = v6;
  *a1 = v7;
  return result;
}

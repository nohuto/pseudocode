/*
 * XREFs of FlpCreateServiceChainNode
 * Callers:
 *     FlFlsProviderAttachToInterface
 * Callees:
 *     FlpIsServiceChainDeleted
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall FlpCreateServiceChainNode(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int v6; // ebx
  _QWORD *v7; // rdi
  _QWORD *v10; // rdx
  __int64 v11; // r8
  _QWORD *Pool2; // rax
  __int64 v13; // r8
  __int64 result; // rax

  v6 = 0;
  v7 = 0LL;
  if ( FlpIsServiceChainDeleted(a2) )
  {
    v6 = -1073741275;
    *a5 = 9;
  }
  else if ( (_QWORD *)*v10 == v10 )
  {
    if ( a3 && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v11 + 64), 1u) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'pSLF');
      v7 = Pool2;
      if ( Pool2 )
      {
        Pool2[2] = a3;
        Pool2[3] = a4;
      }
      else
      {
        v6 = -1073741670;
        *a5 = 15;
        if ( unk_1402339C3 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v13,
            L"FLS service chain node (FLNG)");
        }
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

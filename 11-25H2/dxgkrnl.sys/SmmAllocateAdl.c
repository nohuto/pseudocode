/*
 * XREFs of SmmAllocateAdl
 * Callers:
 *     ?SysMmCreateAdl@@YAJPEAUSYSMM_ADAPTER_OBJECT@@_K1IPEAPEAU_DXGK_ADL@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

_QWORD *__fastcall SmmAllocateAdl(unsigned int a1, int a2)
{
  _QWORD *v4; // rdi
  SIZE_T v5; // rdx
  _QWORD *Pool2; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  _QWORD *v10; // rax

  v4 = 0LL;
  v5 = 24LL;
  if ( !a2 )
  {
    v5 = 8LL * a1 + 24;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, '2sxD');
  if ( !Pool2 )
  {
    _InterlockedIncrement(&dword_14016D7D4);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 112;
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        112LL,
        v8,
        v9,
        0LL,
        1,
        -1,
        L"Failed to allocate SYSMM_ADL",
        112,
        0,
        0,
        0,
        0);
    }
    return 0LL;
  }
  if ( (dword_14016D780 & 0x20) != 0 )
  {
    v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, '2sxD');
    v4 = v10;
    if ( v10 )
    {
      *v10 = 0LL;
      v10[2] = 0LL;
      v10[3] = Pool2;
      goto LABEL_5;
    }
    _InterlockedIncrement(&dword_14016D7D8);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 121;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate SYSMM_ADL_DEBUG",
      121LL,
      0LL,
      0LL,
      0LL,
      0LL);
    ExFreePoolWithTag(Pool2, 0);
    return 0LL;
  }
LABEL_5:
  *Pool2 = v4;
  *((_DWORD *)Pool2 + 2) = a1;
  *((_DWORD *)Pool2 + 3) = a2 == 1;
  if ( (unsigned int)(a2 - 1) > 1 )
  {
    Pool2[2] = Pool2 + 3;
  }
  else
  {
    Pool2[2] = 0LL;
  }
  return Pool2;
}

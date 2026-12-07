/*
 * XREFs of NvmeControllerQueryStorMQProperty
 * Callers:
 *     NvmeAdapterFinalizeStorMQMiniportControllerStart
 *     NvmeControllerEnable
 *     NvmeControllerGetReadyTimeout
 *     NvmeControllerInitializeAdminQueue
 *     NvmeControllerIoSqToCqMapping
 *     NvmeControllerPowerDown
 *     NvmeControllerProcessorToSqMapping
 *     NvmeControllerRemove
 *     NvmeControllerReset
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall NvmeControllerQueryStorMQProperty(__int64 a1, unsigned int a2, __int64 a3, char a4)
{
  ULONG_PTR v5; // rbx
  __int64 result; // rax
  __int64 v7; // rdx

  v5 = a2;
  if ( *(_BYTE *)(a1 + 1728) != 1 )
  {
    return 3238002694LL;
  }
  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 128) + 520LL))(
             *(_QWORD *)(a1 + 1648) + 64LL,
             a2);
  if ( (a4 & 1) == 0 )
  {
    if ( (unsigned int)v5 <= 0x24 && (v7 = 0x1010100101LL, _bittest64(&v7, v5)) || (_DWORD)v5 == 104 )
    {
      if ( (_DWORD)result )
      {
        KeBugCheckEx(0xF0u, 6uLL, v5, (unsigned int)result, 0LL);
      }
    }
  }
  return result;
}

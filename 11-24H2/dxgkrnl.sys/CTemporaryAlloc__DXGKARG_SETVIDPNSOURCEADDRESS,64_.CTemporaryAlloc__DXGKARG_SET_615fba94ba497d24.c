/*
 * XREFs of ??0?$CTemporaryAlloc@U_DXGKARG_SETVIDPNSOURCEADDRESS@@$0EA@@@QEAA@XZ
 * Callers:
 *     ?SetVidPnSourceActive@ADAPTER_DISPLAY@@QEAAJI_NPEBU_DXGK_DISPLAYMODE_INFO@@00@Z
 *     ?UpdateModeWithPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAVDXGADAPTERALLOCATION@@@Z
 * Callees:
 *     memset
 */

_QWORD *__fastcall CTemporaryAlloc<_DXGKARG_SETVIDPNSOURCEADDRESS,64>::CTemporaryAlloc<_DXGKARG_SETVIDPNSOURCEADDRESS,64>(
        _QWORD *a1)
{
  PVOID Pool2; // rax
  PVOID v3; // rbx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x840uLL, 'KgxD');
  v3 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, 0x840uLL);
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = v3;
  return a1;
}

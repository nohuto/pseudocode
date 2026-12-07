/*
 * XREFs of IopSetDiskIoAttributionExtension
 * Callers:
 *     IoAsynchronousPageWrite
 *     IoMakeAssociatedIrpPriv
 *     IoPageReadEx
 *     IoPropagateIrpExtensionEx
 *     IopSetDiskIoAttributionFromProcess
 *     IoSetDiskIoAttributionFromThread
 *     IoUpdateIrpIoAttributionHandle
 *     MiIssueAsynchronousFlush
 *     MiIssueSynchronousFlush
 *     MiSynchronousPageWrite
 * Callees:
 *     ExAllocatePool2
 *     IopReferenceIoAttributionFromProcess
 */

__int64 __fastcall IopSetDiskIoAttributionExtension(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  _WORD *v4; // rbx
  __int64 v8; // rcx
  _WORD *v10; // rax
  _WORD *Pool2; // rax
  char v12; // al
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  v4 = *(_WORD **)(a1 + 200);
  if ( v4 )
  {
    if ( *(char *)(a1 + 71) >= 0 )
    {
      v4[1] |= 0x40u;
      goto LABEL_5;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
    v4 = Pool2;
    if ( Pool2 )
    {
      Pool2[1] = 68;
      *((_DWORD *)Pool2 + 1) = *(_DWORD *)(a1 + 200);
      v12 = *(_BYTE *)(a1 + 71) & 0x3F;
      *(_QWORD *)(a1 + 200) = v4;
      *(_BYTE *)(a1 + 71) = v12 | 0x40;
      *v4 |= 1u;
      goto LABEL_5;
    }
  }
  else
  {
    v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
    v4 = v10;
    if ( v10 )
    {
      v10[1] = 64;
      *(_BYTE *)(a1 + 71) |= 0x40u;
      *(_QWORD *)(a1 + 200) = v10;
      *v10 |= 1u;
      goto LABEL_5;
    }
  }
  if ( !v4 )
  {
    return 3221225626LL;
  }
LABEL_5:
  v8 = *(_QWORD *)(a3 + 544);
  if ( (*(_DWORD *)(v8 + 1532) & 0x1000) != 0
    && *(_QWORD *)(v8 + 672)
    && *(_QWORD *)(*(_QWORD *)(v8 + 672) + 1584LL)
    && (a4 & 1) == 0 )
  {
    IopReferenceIoAttributionFromProcess(v8, 1, &v13);
  }
  *((_QWORD *)v4 + 2) = v13;
  return 0LL;
}

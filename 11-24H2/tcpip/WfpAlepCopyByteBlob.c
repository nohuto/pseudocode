/*
 * XREFs of WfpAlepCopyByteBlob @ 0x1400E635C
 * Callers:
 *     WfpAleCopyPeerTargetName @ 0x1400E6138 (WfpAleCopyPeerTargetName.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpUINT32Add @ 0x1400E646C (WfpUINT32Add.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall WfpAlepCopyByteBlob(
        __int64 (__fastcall *a1)(__int64, _QWORD, __int64),
        const void **a2,
        char a3,
        char a4,
        __int64 a5)
{
  __int64 v9; // rcx
  unsigned int v10; // r10d
  __int64 v11; // rdx
  __int64 v12; // rdi
  unsigned int v13; // ebp
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r14
  char *v17; // rbx
  unsigned int v19; // [rsp+60h] [rbp+18h] BYREF

  v19 = 0;
  v9 = *(unsigned int *)a2;
  v10 = a3 != 0 ? 2 : 0;
  v11 = v10 + 10;
  if ( !a4 )
    v11 = v10;
  v12 = WfpUINT32Add(v9, v11, &v19);
  if ( v12 )
    goto LABEL_6;
  v13 = v19;
  v14 = a1(64LL, v19, 1414556737LL);
  v16 = a5;
  v17 = (char *)v14;
  *(_QWORD *)(a5 + 8) = v14;
  if ( !v14 )
  {
    v12 = WfpReportSysErrorAsNtStatus(v15, (int)"peerInfoAllocate", -1073741801);
LABEL_6:
    if ( v12 )
      WfpReportError(v12, (int)"WfpAlepCopyByteBlob");
    return v12;
  }
  if ( a4 )
  {
    *(_QWORD *)v14 = *(_QWORD *)L"host/";
    *(_WORD *)(v14 + 8) = aHost[4];
    v17 = (char *)(*(_QWORD *)(v16 + 8) + 10LL);
  }
  memmove(v17, a2[1], *(unsigned int *)a2);
  if ( a3 )
    *(_WORD *)&v17[*(unsigned int *)a2] = 0;
  *(_DWORD *)v16 = v13;
  return v12;
}

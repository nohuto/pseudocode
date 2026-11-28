/*
 * XREFs of NtfsGetScbFileSizes @ 0x140214460
 * Callers:
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsIssueBypassIo @ 0x140213ED0 (NtfsIssueBypassIo.c)
 *     NtfsPrepareMdlWriteA @ 0x140279400 (NtfsPrepareMdlWriteA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetScbFileSizes(__int64 a1, _QWORD *a2, char a3)
{
  int v5; // ecx
  __int64 v6; // rbp
  __int64 result; // rax
  signed __int32 v8[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( a3 )
  {
    *a2 = *(_QWORD *)(a1 + 472);
    a2[1] = *(_QWORD *)(a1 + 32);
    result = *(_QWORD *)(a1 + 40);
    a2[2] = result;
    return result;
  }
  v5 = *(_DWORD *)(a1 + 160);
  v6 = a1 + 120;
  if ( (v5 & 1) != 0 )
    goto LABEL_7;
  _InterlockedOr(v8, 0);
  *a2 = *(_QWORD *)(a1 + 472);
  a2[1] = *(_QWORD *)(a1 + 32);
  a2[2] = *(_QWORD *)(a1 + 40);
  _InterlockedOr(v8, 0);
  result = *(unsigned int *)(a1 + 160);
  if ( v5 != (_DWORD)result )
  {
    v6 = a1 + 120;
LABEL_7:
    FsRtlAcquireHeaderMutex(v6, a1 + 160);
    *a2 = *(_QWORD *)(a1 + 472);
    a2[1] = *(_QWORD *)(a1 + 32);
    a2[2] = *(_QWORD *)(a1 + 40);
    return FsRtlReleaseHeaderMutex(v6, a1 + 160);
  }
  return result;
}

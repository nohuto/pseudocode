/*
 * XREFs of MmQueryMemoryListInformation
 * Callers:
 *     EtwpLogMemInfo
 *     ExpQuerySystemInformation
 *     PfpMemoryListQuery
 *     PfpPfnPrioRequest
 *     PfpPrefetchDirectoryStream
 *     PfpPrefetchFilesTrickle
 *     PfpPrefetchPrivatePages
 *     PfpUpdateRepurposedByPrefetch
 *     PfpVolumePrefetchMetadata
 *     PfSnCheckActionsNeeded
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     memset_0
 *     MiQueryMemoryListInformation
 *     PsDereferencePartition
 *     PsReferencePartitionSafe
 */

__int64 __fastcall MmQueryMemoryListInformation(
        ULONG **BugCheckParameter2,
        _OWORD *a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5)
{
  int v8; // edx
  char v9; // si
  ULONG *v10; // rbx
  _OWORD *v11; // r15
  _OWORD v13[11]; // [rsp+50h] [rbp-D8h] BYREF

  memset_0(v13, 0, sizeof(v13));
  *a5 = 0;
  if ( a3 < 0xB0 )
  {
    *a5 = 176;
    return 3221225476LL;
  }
  v8 = 0;
  v9 = 0;
  if ( BugCheckParameter2 )
  {
    if ( BugCheckParameter2 == (ULONG **)-1LL )
    {
      v10 = (ULONG *)*((_QWORD *)qword_140E30108
                     + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
    }
    else
    {
      if ( BugCheckParameter2 == (ULONG **)-2LL )
      {
        v10 = 0LL;
        goto LABEL_14;
      }
      v10 = *BugCheckParameter2;
      v8 = 1;
    }
  }
  else
  {
    v10 = &MiSystemPartition;
  }
  if ( !v10 || v10[2] != 305535296 )
  {
    goto LABEL_14;
  }
  if ( !v8 )
  {
    goto LABEL_8;
  }
  if ( *((ULONG ***)v10 + 23) != BugCheckParameter2 )
  {
LABEL_14:
    KeBugCheckEx(0x1Au, 0x41001uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v10, 0LL);
  }
  if ( PsReferencePartitionSafe((__int64)BugCheckParameter2) )
  {
    v9 = 1;
  }
  else
  {
    v10 = 0LL;
  }
LABEL_8:
  if ( !v10 )
  {
    return 3221226656LL;
  }
  MiQueryMemoryListInformation(v10, (unsigned __int64 *)v13);
  *a2 = v13[0];
  a2[1] = v13[1];
  a2[2] = v13[2];
  a2[3] = v13[3];
  a2[4] = v13[4];
  a2[5] = v13[5];
  a2[6] = v13[6];
  v11 = a2 + 8;
  *(v11 - 1) = v13[7];
  *v11 = v13[8];
  v11[1] = v13[9];
  v11[2] = v13[10];
  *a5 = 176;
  if ( v9 )
  {
    PsDereferencePartition(*((_QWORD *)v10 + 23), 1867541837LL);
  }
  return 0LL;
}

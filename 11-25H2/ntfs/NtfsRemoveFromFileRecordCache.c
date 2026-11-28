/*
 * XREFs of NtfsRemoveFromFileRecordCache @ 0x14002A900
 * Callers:
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 *     NtfsPinMftRecord @ 0x14020A018 (NtfsPinMftRecord.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRemoveFromFileRecordCache(__int64 a1, int a2)
{
  __int64 result; // rax
  int v4; // eax
  __int64 v5; // rbx
  void *v6; // rcx
  __int64 v7; // rcx

  result = *(unsigned int *)(a1 + 288);
  if ( (_DWORD)result == 2 )
    goto LABEL_8;
  if ( !(_DWORD)result )
    return result;
  v4 = result - 1;
  if ( !v4 )
  {
LABEL_9:
    v5 = a1 + 296;
    result = *(_QWORD *)(a1 + 296);
    if ( *(_DWORD *)(result + 44) != a2 )
      return result;
    goto LABEL_10;
  }
  result = (unsigned int)(v4 - 2);
  if ( !(_DWORD)result )
    goto LABEL_17;
  if ( (_DWORD)result != 1 )
    return result;
  v5 = a1 + 344;
  result = *(_QWORD *)(a1 + 344);
  if ( *(_DWORD *)(result + 44) != a2 )
  {
LABEL_17:
    v5 = a1 + 328;
    result = *(_QWORD *)(a1 + 328);
    if ( *(_DWORD *)(result + 44) != a2 )
    {
LABEL_8:
      v5 = a1 + 312;
      result = *(_QWORD *)(a1 + 312);
      if ( *(_DWORD *)(result + 44) != a2 )
        goto LABEL_9;
    }
  }
LABEL_10:
  if ( v5 )
  {
    v6 = *(void **)(v5 + 8);
    if ( v6 )
    {
      CcUnpinData(v6);
      *(_QWORD *)(v5 + 8) = 0LL;
    }
    v7 = (unsigned int)(*(_DWORD *)(a1 + 288) - 1);
    *(_DWORD *)(a1 + 288) = v7;
    result = 16 * v7 + a1 + 296;
    if ( result != v5 )
      *(_OWORD *)v5 = *(_OWORD *)result;
  }
  return result;
}

/*
 * XREFs of NtfsUpdateAllInformation @ 0x1401A45BC
 * Callers:
 *     NtfsOpenExistingPrefixFcb @ 0x1401E7710 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFile @ 0x140221560 (NtfsOpenFile.c)
 * Callees:
 *     TxfCompleteRequest @ 0x14001C150 (TxfCompleteRequest.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x140154F50 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteFileSizes @ 0x14015C640 (NtfsWriteFileSizes.c)
 *     NtfsUpdateScbFromFileObject @ 0x1401A4030 (NtfsUpdateScbFromFileObject.c)
 *     NtfsReportDirNotify @ 0x1401A4960 (NtfsReportDirNotify.c)
 *     NtfsUpdateDuplicateInfo @ 0x1401A5600 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1401A7260 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsReleaseQuotaControl @ 0x140262010 (NtfsReleaseQuotaControl.c)
 */

__int64 NtfsUpdateAllInformation(__int64 a1, _QWORD *a2, ...)
{
  __int64 v3; // r15
  __int64 v5; // rbp
  __int64 v6; // r13
  __int64 v7; // rsi
  __int64 v8; // rbx
  char v9; // r12
  _WORD *v10; // rbx
  __int64 v11; // r14
  __int64 v12; // rbx
  char v13; // cl
  _QWORD *i; // r8
  _QWORD *v15; // rdx
  __int64 v16; // r8
  int v17; // edx
  int v18; // edx
  __int64 result; // rax
  char v20; // al
  int v21; // r14d
  _WORD *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // [rsp+A0h] [rbp+18h] BYREF
  va_list va; // [rsp+A0h] [rbp+18h]
  __int64 v27; // [rsp+A8h] [rbp+20h] BYREF
  va_list va1; // [rsp+A8h] [rbp+20h]
  va_list va2; // [rsp+B0h] [rbp+28h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v25 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v27 = va_arg(va2, _QWORD);
  v3 = a2[14];
  v5 = a2[13];
  v6 = *(_QWORD *)(a1 + 392);
  v7 = a2[12];
  v8 = v27;
  NtfsUpdateScbFromFileObject(*(_QWORD *)(a2[22] + 48LL), v5, 1);
  if ( (*(_DWORD *)(v7 + 4) & 0x10) != 0 )
    NtfsUpdateStandardInformation(a1, v7, 0LL);
  if ( (*(_DWORD *)(v5 + 200) & 4) != 0 )
    NtfsWriteFileSizes(a1, v5, 0LL, 0, 1, 0);
  if ( (*(_DWORD *)(v7 + 184) & 0xD00000FC) != 0
    && (*(_DWORD *)(v7 + 4) & 0x20100) == 0
    && (!v8 || *(int *)(*(_QWORD *)(v8 + 184) + 176LL) >= 0) )
  {
    v9 = 2;
    if ( !*(_WORD *)(v5 + 264) || *(_BYTE *)(a2[22] + 19LL) != 2 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      v10 = *(_WORD **)(a1 + 32);
      if ( v10 )
      {
        if ( *(_WORD *)(a1 + 30) == 1 )
        {
          if ( *v10 == 1805 )
          {
            NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32));
            *(_WORD *)(a1 + 30) = 0;
            *(_QWORD *)(a1 + 32) = 0LL;
          }
        }
        else
        {
          v21 = *(unsigned __int16 *)(a1 + 30);
          do
          {
            v22 = *(_WORD **)v10;
            if ( *(_QWORD *)v10 && *v22 == 1805 )
            {
              NtfsReleaseQuotaControl(a1, v22);
              *(_QWORD *)v10 = 0LL;
            }
            v10 += 4;
            --v21;
          }
          while ( v21 );
        }
      }
    }
    if ( v6 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v6 + 24) + 80LL), 1u);
      v23 = *(_QWORD *)(v6 + 24);
      ++*(_WORD *)(v6 + 8);
      ++*(_DWORD *)(v6 + 4);
      ExReleaseResourceLite((PERESOURCE)(v23 + 80));
      LOBYTE(v24) = 1;
      TxfCompleteRequest((_QWORD *)a1, v24, 1u);
      *(_QWORD *)(a1 + 392) = v6;
    }
    NtfsPrepareForUpdateDuplicate(a1, v7, (unsigned int)va, (unsigned int)va1, 1, 0);
    v11 = v27;
    v12 = v25;
    if ( !(unsigned __int8)NtfsUpdateDuplicateInfo(a1) )
    {
      if ( v12 )
      {
        v13 = *(_BYTE *)(*(_QWORD *)(v12 + 192) + 65LL) & 3;
        if ( v13 != 1 )
        {
          v20 = -1;
          if ( v13 == 2 )
            v20 = 1;
          v9 = v20;
        }
        *(_DWORD *)(v12 + 180) = 0;
        for ( i = *(_QWORD **)(v7 + 48); i != (_QWORD *)(v7 + 48); i = (_QWORD *)*i )
        {
          v15 = i - 7;
          if ( i - 7 != (_QWORD *)v12 )
          {
            if ( *(_BYTE *)(v15[24] + 65LL) == v9 )
              *((_DWORD *)v15 + 45) = 0;
            else
              *((_DWORD *)v15 + 45) |= *(_DWORD *)(v7 + 184) | 0x10000000;
          }
        }
        v16 = *(_QWORD *)(v7 + 96);
        if ( *(_DWORD *)(v16 + 2436) )
        {
          v17 = *(_DWORD *)(v12 + 180) | *(_DWORD *)(v7 + 184);
          v18 = (v17 & 0x40000000) != 0 ? v17 & 0x1F4 | 8 : v17 & 0x1FC;
          if ( v18 && v3 && (*(_DWORD *)(v3 + 4) & 8) == 0 )
            NtfsReportDirNotify(
              a1,
              v12,
              v16,
              v3 + 16,
              *(unsigned __int16 *)(v3 + 32),
              0LL,
              v18,
              3,
              *(_QWORD *)(v11 + 184),
              0LL);
        }
      }
      *(_DWORD *)(v7 + 184) = 0;
    }
  }
  result = *(unsigned int *)(v5 + 200);
  if ( (result & 4) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(v5 + 200), 0xFFFFFFFB);
  return result;
}

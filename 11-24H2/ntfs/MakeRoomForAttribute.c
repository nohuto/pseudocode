/*
 * XREFs of MakeRoomForAttribute @ 0x1401B2BFC
 * Callers:
 *     AddToIndex @ 0x140140E90 (AddToIndex.c)
 *     NtfsCreateAttributeWithValue @ 0x1401412F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1401B1430 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsChangeAttributeSize @ 0x1401B2AF0 (NtfsChangeAttributeSize.c)
 *     NtfsChangeAttributeValue @ 0x14020EB70 (NtfsChangeAttributeValue.c)
 *     NtfsAddAttributeAllocation @ 0x140233190 (NtfsAddAttributeAllocation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0pddddd_EtwWriteTransfer @ 0x140043CAC (McTemplateU0pddddd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsAllocateDiskFullContext @ 0x140171D64 (NtfsAllocateDiskFullContext.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     NtfsConvertToNonresident @ 0x140199B38 (NtfsConvertToNonresident.c)
 *     NtfsPushIndexRoot @ 0x1401AE2B8 (NtfsPushIndexRoot.c)
 *     SplitFileRecord @ 0x1402599A8 (SplitFileRecord.c)
 *     MoveAttributeToOwnRecord @ 0x14025ED5C (MoveAttributeToOwnRecord.c)
 *     FindLargestMoveableAttributes @ 0x140260864 (FindLargestMoveableAttributes.c)
 */

void __fastcall MakeRoomForAttribute(_DWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbp
  __int64 v7; // r14
  __int64 *v9; // r12
  unsigned int v10; // r15d
  __int64 v11; // rdi
  unsigned int v12; // eax
  unsigned int v13; // edx
  char v14; // r8
  bool v15; // zf
  __int16 *v16; // rax
  UNICODE_STRING v17; // [rsp+40h] [rbp-78h] BYREF
  __int128 v18; // [rsp+50h] [rbp-68h] BYREF
  __int64 v19; // [rsp+60h] [rbp-58h]

  v4 = *(_QWORD *)(a2 + 96);
  v19 = 0LL;
  v7 = (unsigned int)a3;
  *(_QWORD *)&v17.Length = a4[1];
  v18 = 0LL;
  FindLargestMoveableAttributes(v4, *(_QWORD *)&v17.Length, a3, &v18);
  v9 = (__int64 *)&v18;
  v10 = 0;
  while ( 1 )
  {
    v11 = *v9;
    if ( !*v9 )
      goto LABEL_19;
    if ( a2 == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 184LL) )
      break;
    v12 = *(_DWORD *)(v11 + 4);
    if ( v12 >= *(_DWORD *)(v4 + 344)
      || *(_DWORD *)v11 == 32
      && (unsigned __int64)((unsigned int)v7 + (_DWORD)v11 + v12 - *(_DWORD *)&v17.Length) + 8 > *(unsigned int *)(*(_QWORD *)&v17.Length + 28LL) )
    {
      goto LABEL_14;
    }
LABEL_19:
    ++v10;
    ++v9;
    if ( v10 >= 3 )
    {
      if ( a2 == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 184LL) )
      {
        NtfsAllocateDiskFullContext((__int64)a1, v7, 0x26600035B2FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000007F, 0x35B30u);
        NtfsRaiseStatusInternal((__int64)a1, -1073741697, 0, 0, 219952LL);
      }
      SplitFileRecord((_DWORD)a1, a2);
      return;
    }
  }
  if ( *(_DWORD *)v11 == 128
    && (*(_QWORD *)(*(_QWORD *)&v17.Length + 32LL) || *(_DWORD *)(v11 + 4) < *(_DWORD *)(v4 + 344)) )
  {
    goto LABEL_19;
  }
  if ( (!a1 || (a1[4] & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
  {
    McTemplateU0pddddd_EtwWriteTransfer(
      *(unsigned int *)(v11 + 4),
      &attrsup_c23224,
      (__int64)a1,
      v10,
      3,
      *(_DWORD *)v11,
      *(_DWORD *)(v11 + 4),
      *(_WORD *)(v11 + 14));
  }
LABEL_14:
  v13 = *(_DWORD *)v11;
  if ( *(_DWORD *)v11 != 144 )
  {
    v14 = *(_BYTE *)(v11 + 8);
    if ( !v14 && (*(_DWORD *)(160LL * ((v13 >> 4) - 1) + *(_QWORD *)(v4 + 4704) + 140) & 0x40) == 0 )
    {
      NtfsConvertToNonresident((__int64)a1, a2, v11, 1, 0LL);
      return;
    }
    if ( v14 == 1 && v13 != 32 )
    {
      MoveAttributeToOwnRecord((int)a1, a2, (void *)v11, a4, 0LL, 0LL, v7);
      return;
    }
    goto LABEL_19;
  }
  v15 = (a1[1] & 0x8000) == 0;
  v17 = 0LL;
  if ( !v15 )
  {
    a1[3] |= 0x2000u;
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 219888LL);
  }
  v17.MaximumLength = 2 * *(unsigned __int8 *)(v11 + 9);
  v17.Length = v17.MaximumLength;
  v17.Buffer = (PWCH)(v11 + *(unsigned __int16 *)(v11 + 10));
  v16 = NtfsCreateScb((__int64)a1, a2, 160, &v17, 0, 0LL, 0LL);
  NtfsPushIndexRoot(a1, (__int64)v16);
}

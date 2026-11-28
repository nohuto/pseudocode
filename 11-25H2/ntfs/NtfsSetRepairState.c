/*
 * XREFs of NtfsSetRepairState @ 0x14003D038
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x14004057C (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1400501E4 (NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x140050D38 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsSetRepairState(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rdx
  unsigned int v5; // edi
  unsigned int v6; // r8d
  __int16 *v7; // r14
  __int16 v8; // r14
  __int64 v9; // r8
  __int64 v10; // rdi
  int v11; // eax
  unsigned int v12; // r8d
  KIRQL v13; // r13
  int v14; // ecx
  int v15; // eax
  int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // r15d
  __int64 v20; // r8
  __int16 v21; // r14
  unsigned __int16 *v22; // rdi
  __int64 v23; // rax
  unsigned __int16 v24; // r10
  __int64 v26; // [rsp+70h] [rbp-58h] BYREF
  _QWORD v27[10]; // [rsp+78h] [rbp-50h] BYREF
  signed int v28; // [rsp+D8h] [rbp+10h]
  __int64 v29; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v30; // [rsp+E8h] [rbp+20h] BYREF

  v28 = 0;
  v29 = 0LL;
  v27[0] = 0LL;
  v26 = 0LL;
  v30 = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v4 + 16) < 2u )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0CF6u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 3017976;
LABEL_80:
      NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
      return v5;
    }
    return v5;
  }
  v7 = *(__int16 **)(a2 + 24);
  if ( !v7 )
  {
    v5 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2E0D05u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 3017990;
      goto LABEL_80;
    }
    return v5;
  }
  v8 = *v7;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), &v29, v27, &v26, &v30, 0);
  if ( !v30 || !_bittest16((const signed __int16 *)(v30 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( v30 )
        v21 = *(_WORD *)(v30 + 104);
      else
        LOBYTE(v21) = 0;
      v22 = (unsigned __int16 *)(v30 + 16);
      if ( !v30 )
        v22 = 0LL;
      v23 = *(_QWORD *)(v29 + 248);
      v24 = *(_WORD *)(v23 + 6);
      if ( v24 > 0x40u || (v24 & 1) != 0 )
        v24 = 0;
      v27[2] = v23 + 32;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(
        *v22 >> 1,
        (unsigned int)&selfheal_c3346,
        (unsigned int)KeGetCurrentThread(),
        v29,
        *(_WORD *)(v29 + 7872) >> 1,
        *(_QWORD *)(v29 + 7880),
        v24 >> 1,
        v23 + 32,
        v27[0],
        *(_QWORD *)(*(_QWORD *)(v26 + 184) + 8LL),
        *v22 >> 1,
        *((_QWORD *)v22 + 1),
        v21);
    }
    v5 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x2E0D21u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 3018018;
      goto LABEL_80;
    }
    return v5;
  }
  if ( (v8 & 6) == 0 )
  {
    if ( (v8 & 0x19) != v8
      || (v8 & 0x11) == 0x11
      || (v8 & 7) == 5
      || (v8 & 1) == 0 && (v8 & 0xE) != 0
      || (v8 & 1) != 0 && (dword_140099978 & 0x4000) != 0 )
    {
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0D4Cu);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 3018061;
        goto LABEL_80;
      }
      return v5;
    }
    LOBYTE(v9) = 1;
    v10 = v29;
    NtfsAcquireSharedVcb(a1, v29, v9);
    v11 = *(_DWORD *)(v10 + 4);
    if ( (v11 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2E0D5Au);
      v28 = -1073741202;
      goto LABEL_31;
    }
    if ( (v11 & 0x2000000) != 0 && v8 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_30:
        v28 = -1073741662;
LABEL_31:
        v10 = v29;
        goto LABEL_52;
      }
      v12 = 3018082;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, v12);
      goto LABEL_30;
    }
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 5536));
    v14 = *(_DWORD *)(v10 + 5564);
    if ( (v8 & 0x10) != 0 )
    {
      *(_DWORD *)(v10 + 5564) = v14 | 0x200;
      dword_140099978 |= 0x10000u;
    }
    else
    {
      *(_DWORD *)(v10 + 5564) = v14 & 0xFFFFFDFF;
    }
    if ( (v8 & 1) != 0 )
    {
      v15 = *(_DWORD *)(v10 + 5564) | 2;
      *(_DWORD *)(v10 + 5564) = v15;
      if ( (v8 & 2) != 0 )
      {
        v16 = v15 | 0x20;
        *(_DWORD *)(v10 + 5564) = v16;
        if ( (v8 & 4) != 0 )
          v17 = v16 | 0x100;
        else
          v17 = v16 & 0xFFFFFEFF;
      }
      else
      {
        v17 = v15 & 0xFFFFFEDF;
      }
      *(_DWORD *)(v10 + 5564) = v17;
    }
    else
    {
      *(_DWORD *)(v10 + 5564) &= 0xFFFFFEDD;
      v17 = *(_DWORD *)(v10 + 5564);
    }
    if ( (v8 & 8) != 0 )
      v18 = v17 | 8;
    else
      v18 = v17 & 0xFFFFFFF7;
    *(_DWORD *)(v10 + 5564) = v18;
    if ( v14 == v18 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 5536), v13);
    }
    else
    {
      v19 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(v10, 0LL, 0LL);
      KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 5536), v13);
      if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_30;
        v12 = 3018168;
        goto LABEL_29;
      }
      LOBYTE(v20) = 1;
      NtfsUpdateRepairConfigurationFlags(a1, v19, v20);
      NtfsUpdateRepairConfigurationFlags(a1, ~(_BYTE)v19 & 0x1F, 0LL);
    }
LABEL_52:
    NtfsReleaseVcb(a1, v10);
    if ( NtfsStatusDebugFlags && v28 )
      NtfsStatusTraceAndDebugInternal(a1, v28, 0x2E0DCFu);
    v5 = v28;
    NtfsExtendedCompleteRequestInternal(a1, a2, v28, a2 != 0, v28 >= 0);
    return v5;
  }
  v5 = -1073741822;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000002, 0x2E0D2Du);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741822, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
  {
    v6 = 3018030;
    goto LABEL_80;
  }
  return v5;
}

/*
 * XREFs of NtfsInitiateRepair
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer
 *     NtfsAcquireSharedVcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeCorruptionReference
 *     NtfsIsCorruptionRecordWellFormed
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsSpotFixCorruption
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTestCorruptionLru
 *     NtfsUninitializeCorruptionReference
 */

__int64 __fastcall NtfsInitiateRepair(__int64 a1, PIRP a2)
{
  char v4; // r15
  ULONG Length; // r13d
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  __int64 Options; // r9
  unsigned int v8; // r8d
  int v9; // r14d
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  int v13; // r14d
  __int64 v14; // rdi
  __int64 v15; // rdi
  int v16; // eax
  KIRQL v17; // al
  __int64 v18; // r15
  _IRP *MasterIrp; // r14
  unsigned int v20; // edi
  unsigned __int16 *v21; // rdi
  unsigned int fixed; // [rsp+70h] [rbp-A8h]
  __int64 v23; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+80h] [rbp-98h] BYREF
  __int64 v25; // [rsp+88h] [rbp-90h] BYREF
  __int64 v26; // [rsp+90h] [rbp-88h] BYREF
  __int64 v27; // [rsp+98h] [rbp-80h] BYREF
  __int128 v28; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v29; // [rsp+B0h] [rbp-68h]
  __int64 v30; // [rsp+B8h] [rbp-60h]
  _OWORD v31[2]; // [rsp+C0h] [rbp-58h] BYREF

  v29 = a1;
  v23 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  v28 = 0LL;
  v4 = 0;
  Length = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( (unsigned int)Options < 8 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E0FEFu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v8 = 3018736;
LABEL_61:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v8);
    return 3221225485LL;
  }
  if ( (_DWORD)Options == 8 && CurrentStackLocation->Parameters.Read.Length )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E0FFAu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v8 = 3018747;
    goto LABEL_61;
  }
  if ( (unsigned int)(Options - 9) <= 0x16 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E1007u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v8 = 3018760;
    goto LABEL_61;
  }
  if ( (_DWORD)Options == 8 )
  {
    v24 = *(_QWORD *)a2->AssociatedIrp.MasterIrp;
    v9 = NtfsAttachCorruption_BadOrOrphanFRS(a1, 0, 0x16D002E101BLL, Options, &v24, 0LL, 0);
    fixed = v9;
    if ( v9 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v9 < 0xFFFFFFED
        && v9 != -1073741802
        && (unsigned int)(v9 + 2147483643) > 1
        && v9 != -1073741807
        && v9 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v9, 0x2E1023u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v9, a2 != 0LL, v9 >= 0);
      v10 = v9;
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v9 >= 0xFFFFFFED
        || v9 == -1073741802
        || (unsigned int)(v9 + 2147483643) <= 1
        || v9 == -1073741807
        || v9 == -1073741608 )
      {
        return v10;
      }
      v11 = 3018788;
LABEL_33:
      NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
      return v10;
    }
    v4 = 1;
  }
  else
  {
    LODWORD(v24) = 0;
    Length = CurrentStackLocation->Parameters.Read.Length;
    if ( Length - 1 <= 0x1E )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E1036u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v8 = 3018807;
      goto LABEL_61;
    }
    v13 = NtfsInitializeCorruptionReference((__int64)&v28, &a2->AssociatedIrp.MasterIrp->Type, 0, Options, 1);
    fixed = v13;
    if ( v13 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v13 < 0xFFFFFFED
        && v13 != -1073741802
        && (unsigned int)(v13 + 2147483643) > 1
        && v13 != -1073741807
        && v13 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v13, 0x2E1046u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v13, a2 != 0LL, v13 >= 0);
      v10 = v13;
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v13 >= 0xFFFFFFED
        || v13 == -1073741802
        || (unsigned int)(v13 + 2147483643) <= 1
        || v13 == -1073741807
        || v13 == -1073741608 )
      {
        return v10;
      }
      v11 = 3018823;
      goto LABEL_33;
    }
    if ( !NtfsIsCorruptionRecordWellFormed(v28, (_DWORD *)&v28 + 3, &v24) )
    {
      NtfsUninitializeCorruptionReference((__int64)&v28);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E1050u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v8 = 3018833;
      goto LABEL_61;
    }
    *(_OWORD *)(a1 + 360) = v28;
  }
  NtfsDecodeFileObject(a1, CurrentStackLocation->FileObject, &v23, &v27, &v26, &v25, 0);
  v14 = v25;
  if ( !v25 || !_bittest16((const signed __int16 *)(v25 + 104), 9u) )
  {
    NtfsUninitializeCorruptionReference(a1 + 360);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( v14 )
      {
        v21 = (unsigned __int16 *)(v14 + 16);
      }
      else
      {
        v21 = 0LL;
      }
      v30 = *(_QWORD *)(v23 + 248) + 32LL;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*v21 >> 1, &selfheal_c4194, KeGetCurrentThread());
    }
    v20 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x2E1071u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2E1072u);
    }
    return v20;
  }
  v15 = v23;
  NtfsAcquireSharedVcb(a1, v23, 1);
  v16 = *(_DWORD *)(v15 + 4);
  if ( (v16 & 1) != 0 )
  {
    if ( (v16 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2E1087u);
      }
      fixed = -1073741662;
    }
    else
    {
      v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v15 + 5536));
      if ( !v4 || ((*(_DWORD *)(v15 + 5564) & 3) != 0 || *(_DWORD *)(v15 + 5560)) && (dword_140099978 & 0x4000) == 0 )
      {
        v18 = *(_QWORD *)(a1 + 360);
        KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 5536), v17);
        if ( (*(_BYTE *)(v18 + 2) & 4) != 0 && *(_WORD *)(v18 + 24) >= 3u )
        {
          NtfsTestCorruptionLru(*(_QWORD *)(a1 + 96), (_DWORD **)(a1 + 360));
        }
        NtfsAttachRepairInfoPriv(a1, 2048, 0LL, (_LIST_ENTRY *)0x25002E10C0LL);
        if ( *(_QWORD *)(a1 + 376) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x2E10EBu);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000102, 0LL, 0LL, 3018987LL);
        }
        memset(v31, 0, sizeof(v31));
        if ( Length )
        {
          MasterIrp = a2->AssociatedIrp.MasterIrp;
        }
        else
        {
          MasterIrp = (_IRP *)v31;
        }
        *(_OWORD *)&MasterIrp->Type = 0LL;
        *(_OWORD *)&MasterIrp->Flags = 0LL;
        if ( (*(_BYTE *)(v18 + 2) & 4) != 0 )
        {
          fixed = NtfsSpotFixCorruption(a1, *(_QWORD *)(a1 + 96), (_OWORD *)(a1 + 360), &MasterIrp->Flags);
          MasterIrp->AssociatedIrp.IrpCount = 1073743879;
        }
        else
        {
          MasterIrp->AssociatedIrp.IrpCount = -1073739768;
        }
        *(_QWORD *)&MasterIrp->Type |= 0x40uLL;
        a2->IoStatus.Information = Length != 0 ? 0x20 : 0;
        goto LABEL_93;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 5536), v17);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000800, 0x2E1093u);
      }
      fixed = -1073739776;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2E107Fu);
    }
    fixed = -1073741202;
  }
  v15 = v23;
LABEL_93:
  NtfsReleaseVcb(a1, v15);
  NtfsUninitializeCorruptionReference(a1 + 360);
  v20 = fixed;
  if ( NtfsStatusDebugFlags
    && fixed
    && fixed != 294
    && fixed - 298 > 1
    && fixed < 0xFFFFFFED
    && fixed != -1073741802
    && fixed + 2147483643 > 1
    && fixed != -1073741807
    && fixed != 259
    && fixed != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, fixed, 0x2E10F8u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, fixed, a2 != 0LL, (fixed & 0x80000000) == 0);
  return v20;
}

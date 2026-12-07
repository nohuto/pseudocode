/*
 * XREFs of NtfsDefineStorageReserve
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     Feature_NTFS_Input_Validation_NtfsDefineStorageReserve__private_IsEnabledDeviceUsageNoInline
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAddStructToRollbackList
 *     NtfsCalculateVcbStorageReserveFields
 *     NtfsCalculateVcbStorageReserveTotalReserved
 *     NtfsCheckForAvailableSpace
 *     NtfsDecodeFileObject
 *     NtfsEffectiveMode
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryGuard
 */

__int64 __fastcall NtfsDefineStorageReserve(__int64 a1, _IRP *a2)
{
  _IRP *v2; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  int v5; // eax
  int v6; // edi
  __int16 v8; // r14
  unsigned __int16 *v9; // rbx
  __int64 v10; // rax
  unsigned __int16 v11; // r9
  unsigned int Options; // ecx
  _IRP *MasterIrp; // r14
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  __int64 MdlAddress_low; // rdx
  unsigned int MdlAddress_high; // eax
  char *v18; // r15
  unsigned int v19; // ebx
  __int64 v20; // rdi
  int v21; // r13d
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  unsigned int i; // ecx
  int v25; // ecx
  int v26; // ebx
  int v27; // eax
  __int64 v28; // r13
  char v29; // r8
  int v30; // r12d
  unsigned int m; // r9d
  __int64 v32; // r10
  char *PoolWithTag; // r15
  __int16 v34; // ax
  char *v35; // r8
  char *v36; // r10
  int j; // edx
  char *v38; // r11
  unsigned int k; // ecx
  unsigned int v40; // ebx
  __int64 v41; // rax
  __int64 v42; // rbx
  unsigned int v43; // eax
  _WORD *v44; // rax
  __int64 v45; // rcx
  signed __int64 v46; // rdx
  signed __int64 v47; // rcx
  signed __int64 v48; // rax
  __int64 v49; // r8
  signed __int64 v50; // rcx
  signed __int64 v51; // rax
  signed __int64 v52; // rdx
  signed __int64 v53; // rcx
  signed __int64 v54; // rax
  __int64 v55; // r8
  signed __int64 v56; // rcx
  signed __int64 v57; // rax
  char v58; // [rsp+70h] [rbp-D8h]
  char v59; // [rsp+71h] [rbp-D7h]
  char v60; // [rsp+74h] [rbp-D4h]
  int v61; // [rsp+78h] [rbp-D0h]
  __int64 v62; // [rsp+80h] [rbp-C8h] BYREF
  int v63; // [rsp+88h] [rbp-C0h]
  int v64; // [rsp+8Ch] [rbp-BCh]
  PVOID P; // [rsp+90h] [rbp-B8h]
  unsigned int v66; // [rsp+98h] [rbp-B0h]
  unsigned int v67; // [rsp+9Ch] [rbp-ACh]
  __int64 v68; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v69; // [rsp+A8h] [rbp-A0h] BYREF
  __int64 v70; // [rsp+B0h] [rbp-98h] BYREF
  unsigned int v71; // [rsp+B8h] [rbp-90h]
  int v72; // [rsp+BCh] [rbp-8Ch]
  unsigned int v73; // [rsp+C0h] [rbp-88h]
  char *v74; // [rsp+C8h] [rbp-80h]
  char *v75; // [rsp+D0h] [rbp-78h]
  char *v76; // [rsp+D8h] [rbp-70h]
  __int64 v77; // [rsp+E0h] [rbp-68h]
  __int64 v78; // [rsp+E8h] [rbp-60h]
  _IRP *v79; // [rsp+F0h] [rbp-58h]
  __int64 v80; // [rsp+F8h] [rbp-50h]
  __int64 v81; // [rsp+100h] [rbp-48h]
  unsigned int v83; // [rsp+160h] [rbp+18h]
  unsigned int v84; // [rsp+168h] [rbp+20h]

  v2 = a2;
  v62 = 0LL;
  v70 = 0LL;
  v69 = 0LL;
  v68 = 0LL;
  v60 = 0;
  v58 = 0;
  v59 = 0;
  v61 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  P = 0LL;
  v5 = NtfsDecodeFileObject(a1, (__int64)CurrentStackLocation->FileObject, &v62, &v70, &v69, &v68, 1);
  v6 = v5;
  if ( (unsigned int)(v5 - 2) > 2 && v5 != 6 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x45026Eu);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x45026Fu);
    }
    return 3221225485LL;
  }
  if ( NtfsEffectiveMode((__int64)v2) && (!v68 || !_bittest16((const signed __int16 *)(v68 + 104), 9u)) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( v68 )
      {
        v8 = *(_WORD *)(v68 + 104);
      }
      else
      {
        LOBYTE(v8) = 0;
      }
      v9 = (unsigned __int16 *)(v68 + 16);
      if ( !v68 )
      {
        v9 = 0LL;
      }
      v10 = *(_QWORD *)(v62 + 248);
      v11 = *(_WORD *)(v10 + 6);
      if ( v11 > 0x40u || (v11 & 1) != 0 )
      {
        v11 = 0;
      }
      v78 = v10 + 32;
      McTemplateU0pdpwwpiwd_EtwWriteTransfer(
        *v9 >> 1,
        &srsup_c635,
        (__int64)KeGetCurrentThread(),
        v6,
        v62,
        *(_WORD *)(v62 + 7872) >> 1,
        *(_QWORD *)(v62 + 7880),
        v11 >> 1,
        v10 + 32,
        v70,
        *(_QWORD *)(*(_QWORD *)(v69 + 184) + 8LL),
        *v9 >> 1,
        *((_QWORD *)v9 + 1),
        v8);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x45028Bu);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x45028Cu);
    }
    return 3221225506LL;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  v71 = Options;
  MasterIrp = v2->AssociatedIrp.MasterIrp;
  v79 = MasterIrp;
  if ( Options < 4 || !MasterIrp )
  {
    if ( NtfsStatusDebugFlags )
    {
      v15 = 4522657;
      goto LABEL_173;
    }
LABEL_174:
    v61 = -1073741789;
    goto LABEL_175;
  }
  if ( !*(_DWORD *)&MasterIrp->Type )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_34:
      v61 = -1073741811;
LABEL_175:
      v20 = v62;
      goto LABEL_176;
    }
    v14 = 4522667;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v14);
    goto LABEL_34;
  }
  if ( *(_DWORD *)&MasterIrp->Type != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x4502B1u);
    }
    v61 = -1073741637;
    goto LABEL_175;
  }
  if ( Options < 0x10 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v15 = 4522683;
LABEL_173:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, v15);
      goto LABEL_174;
    }
    goto LABEL_174;
  }
  MdlAddress_low = LODWORD(MasterIrp->MdlAddress);
  if ( MdlAddress_low != ((MdlAddress_low + 3) & 0xFFFFFFFFFFFFFFFCuLL)
    || (unsigned int)MdlAddress_low < 0x10
    || (unsigned int)MdlAddress_low > Options
    || (MdlAddress_high = HIDWORD(MasterIrp->MdlAddress), (Options - (unsigned int)MdlAddress_low) >> 4 < MdlAddress_high)
    || MdlAddress_high > 0xF )
  {
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_34;
    }
    v14 = 4522693;
    goto LABEL_33;
  }
  if ( !MdlAddress_high )
  {
    goto LABEL_175;
  }
  v18 = (char *)MasterIrp + MdlAddress_low;
  v74 = (char *)MasterIrp + MdlAddress_low;
  v19 = 0;
  v63 = 0;
  v20 = v62;
LABEL_49:
  if ( v19 < HIDWORD(MasterIrp->MdlAddress) )
  {
    v21 = *(_DWORD *)&v18[16 * v19];
    v64 = v21;
    if ( (unsigned int)Feature_NTFS_Input_Validation_NtfsDefineStorageReserve__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (unsigned int)(v21 - 1) > 0xE )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_55:
          v61 = -1073740627;
LABEL_56:
          v2 = a2;
          goto LABEL_175;
        }
        v22 = 4522718;
LABEL_54:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AD, v22);
        goto LABEL_55;
      }
    }
    else if ( !v21 || v21 > 15 )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_55;
      }
      v22 = 4522727;
      goto LABEL_54;
    }
    if ( (__int64)(*(_QWORD *)&v18[16 * v19 + 8] + *(unsigned int *)(v20 + 480)) >> *(_BYTE *)(v20 + 488) <= 0xFFFFFFFFLL )
    {
      for ( i = 0; ; ++i )
      {
        v66 = i;
        if ( i >= v19 )
        {
          v63 = ++v19;
          goto LABEL_49;
        }
        if ( v21 == *(_DWORD *)&v18[16 * i] )
        {
          break;
        }
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_63;
      }
      v23 = 4522742;
    }
    else
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_63:
        v61 = -1073741811;
        goto LABEL_56;
      }
      v23 = 4522734;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v23);
    goto LABEL_63;
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v20 + 11416), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(v20 + 10688), 1u);
  v60 = 1;
  ExReleaseResourceLite((PERESOURCE)(v20 + 11416));
  v25 = *(_DWORD *)(v20 + 4);
  if ( (v25 & 0x8000823) != 1 )
  {
    v26 = -1073741431;
    if ( (v25 & 0x20) != 0 )
    {
      v83 = (v25 & 2) != 0 ? -1073741202 : -1073741790;
    }
    else
    {
      v83 = -1073741431;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v83, 0x450315u);
    }
    v20 = v62;
    v27 = *(_DWORD *)(v62 + 4);
    if ( (v27 & 0x20) != 0 )
    {
      v26 = (v27 & 2) != 0 ? -1073741202 : -1073741790;
    }
    v61 = v26;
    goto LABEL_82;
  }
  if ( (v25 & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x45031Bu);
    }
    v61 = -1073741662;
    goto LABEL_56;
  }
  v28 = *(_QWORD *)(v20 + 10904);
  v80 = v28;
  v29 = 1;
  if ( !v28 )
  {
    v30 = HIDWORD(MasterIrp->MdlAddress);
LABEL_102:
    v72 = 16;
    v84 = (12 * v30 + 23) & 0xFFFFFFF8;
    v73 = v84;
    v67 = v84 + 4 * v30;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v67, 'rStN');
    P = PoolWithTag;
    memset(PoolWithTag, 0, v84 + 4 * v30);
    *((_WORD *)PoolWithTag + 2) = v84;
    PoolWithTag[6] = 1;
    PoolWithTag[7] = v30;
    *((_DWORD *)PoolWithTag + 2) = 786448;
    *((_WORD *)PoolWithTag + 6) = 4;
    if ( v28 )
    {
      v34 = *(_WORD *)(v28 + 14);
    }
    else
    {
      v34 = 0;
    }
    *((_WORD *)PoolWithTag + 7) = v34;
    v35 = PoolWithTag + 16;
    v75 = PoolWithTag + 16;
    v36 = &PoolWithTag[(12 * v30 + 23) & 0xFFF8];
    v76 = v36;
    for ( j = 1; ; ++j )
    {
      v64 = j;
      if ( j > 15 )
      {
        break;
      }
      v38 = (char *)MasterIrp + LODWORD(MasterIrp->MdlAddress);
      v74 = v38;
      for ( k = 0; ; ++k )
      {
        v63 = k;
        v40 = HIDWORD(MasterIrp->MdlAddress);
        if ( k >= v40 )
        {
          goto LABEL_112;
        }
        if ( *(_DWORD *)&v38[16 * k] == j )
        {
          break;
        }
      }
      if ( k < v40 )
      {
LABEL_114:
        *v35 = v38[16 * k];
        v35[1] = 0;
        *((_WORD *)v35 + 1) = 0;
        *((_DWORD *)v35 + 1) = *(_DWORD *)&v38[16 * k + 4];
        v41 = (__int64)(*(_QWORD *)&v38[16 * k + 8] + *(unsigned int *)(v20 + 480)) >> *(_BYTE *)(v20 + 488);
        goto LABEL_116;
      }
LABEL_112:
      if ( !*(_QWORD *)(v20 + 8LL * j + 10904) )
      {
        continue;
      }
      if ( k < v40 )
      {
        goto LABEL_114;
      }
      v41 = *(_QWORD *)(v20 + 8LL * j + 10904);
      *(_QWORD *)v35 = *(_QWORD *)v41;
      LODWORD(v41) = *(_DWORD *)(v41 + 8);
LABEL_116:
      *((_DWORD *)v35 + 2) = v41;
      if ( *(_QWORD *)(v20 + 8LL * j + 10904) )
      {
        *(_DWORD *)v36 = **(_DWORD **)(v20 + 8LL * j + 11032);
      }
      v35 += *((unsigned __int16 *)PoolWithTag + 5);
      v75 = v35;
      v36 += *((unsigned __int16 *)PoolWithTag + 6);
      v76 = v36;
    }
    while ( 1 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v20 + 10792), 1u);
      v59 = 1;
      v77 = NtfsCalculateVcbStorageReserveTotalReserved(v20, (__int64)PoolWithTag);
      v42 = v77 - *(_QWORD *)(v20 + 11288);
      if ( v42 <= 0 )
      {
        break;
      }
      if ( v58 )
      {
        goto LABEL_126;
      }
      v58 = NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v20 + 72) + 184LL), 0LL, 2);
      if ( v58 )
      {
        goto LABEL_126;
      }
      ExReleaseResourceLite((PERESOURCE)(v20 + 10792));
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v20 + 72) + 184LL), 0LL, 0);
      v58 = 1;
    }
    if ( v58 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v20 + 72) + 184LL), 0);
      v58 = 0;
    }
LABEL_126:
    if ( v42 > 0 )
    {
      v43 = NtfsCheckForAvailableSpace(a1, v20, 0LL, v42, 0);
      if ( NtfsStatusDebugFlags
        && v43
        && v43 != 294
        && v43 - 298 > 1
        && v43 < 0xFFFFFFED
        && v43 != -1073741802
        && v43 + 2147483643 > 1
        && v43 != -1073741807
        && v43 != 259
        && v43 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v43, 0x4503D5u);
      }
      v20 = v62;
      v61 = NtfsCheckForAvailableSpace(a1, v62, 0LL, v42, 0);
      if ( v61 < 0 )
      {
        goto LABEL_82;
      }
      PoolWithTag = (char *)P;
    }
    v44 = NtfsAddStructToRollbackList(a1, 1864, v20, 1);
    if ( (*((_DWORD *)v44 + 1) & 1) == 0 )
    {
      *((_QWORD *)v44 + 5) = *(_QWORD *)(v20 + 10904);
      *(_QWORD *)(v20 + 10904) = 0LL;
      *((_DWORD *)v44 + 8) = *(_DWORD *)(v20 + 10900);
      *((_DWORD *)v44 + 1) |= 1u;
      if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(v20 + 10688), 1u);
        *(_DWORD *)(a1 + 4) |= 0x20000u;
      }
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    *(_DWORD *)(v20 + 10900) = v67;
    *(_QWORD *)(v20 + 10904) = PoolWithTag;
    P = 0LL;
    NtfsCalculateVcbStorageReserveFields((_QWORD *)v20);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v20 + 720));
    v45 = v42 + *(_QWORD *)(v20 + 328);
    *(_QWORD *)(v20 + 328) = v45;
    if ( v42 <= 0 )
    {
      if ( v45 < *(_QWORD *)(v20 + 8312) )
      {
        *(_QWORD *)(v20 + 8312) = v45;
      }
      v52 = *(_QWORD *)(v20 + 304) - (v45 + *(_QWORD *)(v20 + 6368) + (v45 >> 8));
      if ( v52 <= 0 )
      {
        v52 = 0LL;
      }
      do
      {
        v53 = *(_QWORD *)(v20 + 8344);
        v54 = v53;
        if ( v52 < v53 )
        {
          v54 = _InterlockedCompareExchange64((volatile signed __int64 *)(v20 + 8344), v52, v53);
        }
      }
      while ( v54 != v53 );
      v55 = v62;
      do
      {
        v56 = *(_QWORD *)(v55 + 8352);
        v57 = v56;
        if ( v52 > v56 )
        {
          v57 = _InterlockedCompareExchange64((volatile signed __int64 *)(v55 + 8352), v52, v56);
        }
      }
      while ( v57 != v56 );
    }
    else
    {
      if ( v45 > *(_QWORD *)(v20 + 8320) )
      {
        *(_QWORD *)(v20 + 8320) = v45;
      }
      v46 = *(_QWORD *)(v20 + 304) - (v45 + *(_QWORD *)(v20 + 6368) + (v45 >> 8));
      if ( v46 <= 0 )
      {
        v46 = 0LL;
      }
      do
      {
        v47 = *(_QWORD *)(v20 + 8344);
        v48 = v47;
        if ( v46 < v47 )
        {
          v48 = _InterlockedCompareExchange64((volatile signed __int64 *)(v20 + 8344), v46, v47);
        }
      }
      while ( v48 != v47 );
      v49 = v62;
      do
      {
        v50 = *(_QWORD *)(v49 + 8352);
        v51 = v50;
        if ( v46 > v50 )
        {
          v51 = _InterlockedCompareExchange64((volatile signed __int64 *)(v49 + 8352), v46, v50);
        }
      }
      while ( v51 != v50 );
    }
    v20 = v62;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v62 + 720));
LABEL_82:
    v2 = a2;
    goto LABEL_176;
  }
  v30 = *(unsigned __int8 *)(v28 + 7);
  for ( m = 0; ; ++m )
  {
    v63 = m;
    if ( m >= HIDWORD(MasterIrp->MdlAddress) )
    {
      break;
    }
    v64 = *(_DWORD *)&v18[16 * m];
    v32 = *(_QWORD *)(v20 + 8LL * v64 + 10904);
    v81 = v32;
    if ( !v32 )
    {
      ++v30;
LABEL_99:
      v29 = 0;
      continue;
    }
    if ( (*(_DWORD *)(&MasterIrp->Size + 1) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AF, 0x450342u);
      }
      v61 = -1073740625;
      goto LABEL_56;
    }
    if ( *(_DWORD *)&v18[16 * m + 4] != *(_DWORD *)(v32 + 4)
      || (__int64)(*(_QWORD *)&v18[16 * m + 8] + *(unsigned int *)(v20 + 480)) >> *(_BYTE *)(v20 + 488) != *(_DWORD *)(v32 + 8) )
    {
      goto LABEL_99;
    }
  }
  if ( !v29 )
  {
    goto LABEL_102;
  }
  v2 = a2;
LABEL_176:
  if ( v59 )
  {
    ExReleaseResourceLite((PERESOURCE)(v20 + 10792));
  }
  if ( v58 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v20 + 72) + 184LL), 0);
  }
  if ( v60 )
  {
    ExReleaseResourceLite((PERESOURCE)(v20 + 10688));
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  NtfsTelemetryGuard(0x1000u);
  if ( NtfsStatusDebugFlags
    && v61
    && v61 != 294
    && (unsigned int)(v61 - 298) > 1
    && (unsigned int)v61 < 0xFFFFFFED
    && v61 != -1073741802
    && (unsigned int)(v61 + 2147483643) > 1
    && v61 != -1073741807
    && v61 != 259
    && v61 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v61, 0x45040Cu);
  }
  NtfsExtendedCompleteRequestInternal(a1, v2, v61, v2 != 0LL, v61 >= 0);
  return (unsigned int)v61;
}

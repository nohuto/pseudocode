/*
 * XREFs of NtfsGlobalSdUpdate
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     Feature_1167222075__private_IsEnabledDeviceUsageNoInline
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireAllFiles
 *     NtfsAcquireSharedFcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsPurgeSharedSecurity
 *     NtfsReleaseAllFiles
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWalkAndUpdateSecurityStream
 */

__int64 __fastcall NtfsGlobalSdUpdate(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  _IRP *MasterIrp; // rbx
  unsigned int Options; // esi
  unsigned int Length; // edx
  unsigned int v13; // r8d
  __int64 v14; // rbx
  ULONG_PTR v15; // rax
  unsigned int v16; // r8d
  __int64 v17; // rbx
  __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 MdlAddress_low; // r15
  int v21; // r12d
  ULONG v22; // eax
  ULONG v23; // eax
  __int64 v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  unsigned __int16 *v28; // rsi
  int updated; // [rsp+74h] [rbp-E4h]
  __int64 v30; // [rsp+80h] [rbp-D8h] BYREF
  _OWORD v31[8]; // [rsp+90h] [rbp-C8h] BYREF
  _QWORD v32[9]; // [rsp+110h] [rbp-48h] BYREF
  __int64 v33; // [rsp+170h] [rbp+18h] BYREF
  __int64 v34; // [rsp+178h] [rbp+20h] BYREF

  v33 = 0LL;
  v34 = 0LL;
  v30 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)CurrentStackLocation->FileObject, &v33, v32, &v34, &v30, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1F1CD9u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1F1CDAu);
    }
    return 3221225485LL;
  }
  v6 = v34;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v34 + 184), v34, 0);
  v7 = *(_QWORD *)(v6 + 184);
  if ( (*(_DWORD *)(v6 + 512) & 0x10000) != 0 )
  {
    NtfsReleaseFcbEx(a1, v7, 0);
    v8 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x1F1CEAu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 2039019;
LABEL_102:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  NtfsReleaseFcbEx(a1, v7, 0);
  if ( !v30 || !_bittest16((const signed __int16 *)(v30 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v28 = (unsigned __int16 *)(v30 + 16);
      if ( !v30 )
      {
        v28 = 0LL;
      }
      v32[1] = *(_QWORD *)(v33 + 248) + 32LL;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*v28 >> 1, &secursup_c7416, KeGetCurrentThread());
    }
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x1F1D07u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 2039048;
    goto LABEL_102;
  }
  memset(v31, 0, 0x78uLL);
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  *((_QWORD *)&v31[0] + 1) = MasterIrp;
  *(_QWORD *)&v31[1] = MasterIrp;
  Options = CurrentStackLocation->Parameters.Create.Options;
  LODWORD(v31[0]) = Options;
  Length = CurrentStackLocation->Parameters.Read.Length;
  DWORD1(v31[0]) = Length;
  if ( Options >= 8 )
  {
    switch ( *(_DWORD *)(&MasterIrp->Size + 1) )
    {
      case 1:
        if ( Options >= 0x10 && Length - 1 > 0x3E )
        {
          if ( LOWORD(MasterIrp->MdlAddress) + (unsigned int)WORD1(MasterIrp->MdlAddress) > Options
            || WORD2(MasterIrp->MdlAddress) + (unsigned int)HIWORD(MasterIrp->MdlAddress) > Options )
          {
            if ( NtfsStatusDebugFlags )
            {
              v13 = 2039118;
              goto LABEL_64;
            }
            goto LABEL_65;
          }
          if ( !(unsigned int)Feature_1167222075__private_IsEnabledDeviceUsageNoInline() )
          {
            goto LABEL_56;
          }
          MdlAddress_low = LOWORD(MasterIrp->MdlAddress);
          v21 = WORD2(MasterIrp->MdlAddress);
          v22 = RtlLengthRequiredSid(0);
          if ( v22 + (unsigned int)MdlAddress_low > Options || v21 + v22 > Options )
          {
            if ( NtfsStatusDebugFlags )
            {
              v13 = 2039140;
              goto LABEL_64;
            }
            goto LABEL_65;
          }
          v23 = RtlLengthSid((char *)MasterIrp + MdlAddress_low);
          if ( v23 + (unsigned int)MdlAddress_low <= Options && v21 + v23 <= Options )
          {
LABEL_56:
            *(_QWORD *)&v31[2] = (char *)MasterIrp + LOWORD(MasterIrp->MdlAddress);
            *((_QWORD *)&v31[2] + 1) = (char *)MasterIrp + WORD2(MasterIrp->MdlAddress);
            *(_QWORD *)&v31[3] = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x40000uLL, 'SFtN');
            DWORD2(v31[3]) = 0x40000;
            v24 = v33;
            NtfsAcquireAllFiles(a1, v33, 7);
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
            NtfsPurgeSharedSecurity(v25, v24);
            updated = NtfsWalkAndUpdateSecurityStream((_LIST_ENTRY *)a1, v24, (__int64)v31);
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v24 + 664));
            NtfsReleaseAllFiles(a1, v24, 6);
            if ( updated >= 0 && DWORD1(v31[0]) )
            {
              v26 = *(_QWORD *)&v31[1];
              **(_DWORD **)&v31[1] = 0;
              *(_DWORD *)(v26 + 4) = 1;
              *(_OWORD *)(v26 + 8) = v31[4];
              *(_OWORD *)(v26 + 24) = v31[5];
              *(_OWORD *)(v26 + 40) = v31[6];
              *(_QWORD *)(v26 + 56) = *(_QWORD *)&v31[7];
              v27 = 64LL;
            }
            else
            {
              v27 = 0LL;
            }
            a2->IoStatus.Information = v27;
            if ( *(_QWORD *)&v31[3] )
            {
              ExFreePoolWithTag(*(PVOID *)&v31[3], 0);
            }
            goto LABEL_70;
          }
          if ( NtfsStatusDebugFlags )
          {
            v13 = 2039149;
            goto LABEL_64;
          }
LABEL_65:
          updated = -1073741811;
          goto LABEL_70;
        }
        if ( NtfsStatusDebugFlags )
        {
          v16 = 2039107;
          goto LABEL_68;
        }
        break;
      case 0x10000:
        if ( Options >= 0xC )
        {
          v17 = 72LL;
          if ( Length >= 0x48 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
            v18 = v33;
            updated = NtfsWalkAndUpdateSecurityStream((_LIST_ENTRY *)a1, v33, (__int64)v31);
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v18 + 664));
            if ( updated < 0 )
            {
              v17 = 0LL;
            }
            else
            {
              v19 = *(_QWORD *)&v31[1];
              **(_DWORD **)&v31[1] = 0;
              *(_DWORD *)(v19 + 4) = 0x10000;
              *(_QWORD *)(v19 + 8) = *(_QWORD *)(*(_QWORD *)(v18 + 104) + 32LL);
              *(_QWORD *)(v19 + 16) = *(_QWORD *)(*(_QWORD *)(v18 + 104) + 24LL);
              *(_QWORD *)(v19 + 24) = *(_QWORD *)(*(_QWORD *)(v18 + 112) + 32LL);
              *(_QWORD *)(v19 + 32) = *(_QWORD *)(*(_QWORD *)(v18 + 112) + 24LL);
              *(_QWORD *)(v19 + 40) = *(_QWORD *)(*(_QWORD *)(v18 + 120) + 32LL);
              *(_QWORD *)(v19 + 48) = *(_QWORD *)(*(_QWORD *)(v18 + 120) + 24LL);
              *(_QWORD *)(v19 + 56) = *((_QWORD *)&v31[5] + 1);
              *(_QWORD *)(v19 + 64) = *(_QWORD *)&v31[5];
            }
            a2->IoStatus.Information = v17;
            goto LABEL_70;
          }
        }
        if ( !NtfsStatusDebugFlags )
        {
          break;
        }
        v16 = 2039322;
        goto LABEL_68;
      case 0x20000:
        if ( Options >= 0x18 && Length >= 0x20 )
        {
          if ( ((__int64)MasterIrp->MdlAddress & 0xF) == 0 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
            v14 = v33;
            updated = NtfsWalkAndUpdateSecurityStream((_LIST_ENTRY *)a1, v33, (__int64)v31);
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v14 + 664));
            v15 = DWORD2(v31[1]);
            if ( updated < 0 )
            {
              v15 = 0LL;
            }
            a2->IoStatus.Information = v15;
            goto LABEL_70;
          }
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_65;
          }
          v13 = 2039419;
          goto LABEL_64;
        }
        if ( NtfsStatusDebugFlags )
        {
          v16 = 2039409;
LABEL_68:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, v16);
        }
        break;
      default:
        if ( NtfsStatusDebugFlags )
        {
          v13 = 2039483;
LABEL_64:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v13);
          goto LABEL_65;
        }
        goto LABEL_65;
    }
    updated = -1073741789;
LABEL_70:
    if ( NtfsStatusDebugFlags
      && updated
      && updated != 294
      && (unsigned int)(updated - 298) > 1
      && (unsigned int)updated < 0xFFFFFFED
      && updated != -1073741802
      && (unsigned int)(updated + 2147483643) > 1
      && updated != -1073741807
      && updated != 259
      && updated != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, updated, 0x1F1EC3u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, updated, a2 != 0LL, updated >= 0);
    v8 = updated;
    if ( !NtfsStatusDebugFlags
      || !updated
      || updated == 294
      || (unsigned int)(updated - 298) <= 1
      || (unsigned int)updated >= 0xFFFFFFED
      || updated == -1073741802
      || (unsigned int)(updated + 2147483643) <= 1
      || updated == -1073741807
      || updated == 259
      || updated == -1073741608 )
    {
      return v8;
    }
    v9 = 2039492;
    goto LABEL_102;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x1F1D25u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x1F1D26u);
  }
  return 3221225507LL;
}

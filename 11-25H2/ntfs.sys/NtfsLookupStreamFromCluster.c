/*
 * XREFs of NtfsLookupStreamFromCluster
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     Feature_3467015483__private_IsEnabledDeviceUsageNoInline
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsIterateMft
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsLookupStreamFromCluster(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  unsigned int *v5; // r14
  unsigned int v6; // r8d
  unsigned __int64 Options; // rdx
  _IRP *MasterIrp; // rdi
  __int64 v9; // rax
  __int64 v10; // r15
  unsigned int v11; // ecx
  unsigned int v12; // r8d
  __int64 v13; // rdx
  int v14; // eax
  PVOID *i; // r15
  unsigned int v16; // r12d
  char v17; // dl
  unsigned int MdlAddress; // eax
  ULONG_PTR Length; // rax
  _QWORD *v20; // rdi
  _QWORD *v21; // r14
  void *v22; // rcx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  unsigned int v25; // edi
  __int64 v27; // rax
  unsigned __int16 v28; // cx
  unsigned int v29; // [rsp+54h] [rbp-84h]
  __int64 v30; // [rsp+60h] [rbp-78h] BYREF
  PVOID v31[2]; // [rsp+68h] [rbp-70h] BYREF
  PVOID P[2]; // [rsp+78h] [rbp-60h] BYREF
  __int128 v33; // [rsp+88h] [rbp-50h]
  char v34; // [rsp+E8h] [rbp+10h]
  __int64 v35; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v36; // [rsp+F8h] [rbp+20h] BYREF

  *(_OWORD *)P = 0LL;
  v33 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v35 = 0LL;
  v36 = 0LL;
  v5 = 0LL;
  v34 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)CurrentStackLocation->FileObject, &v35, v31, &v30, &v36, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x125925u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v6 = 1202470;
LABEL_84:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v6);
    return 3221225485LL;
  }
  if ( v36 && _bittest16((const signed __int16 *)(v36 + 104), 9u) )
  {
    Options = CurrentStackLocation->Parameters.Create.Options;
    if ( (unsigned int)Options < 0x10 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x125946u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v6 = 1202503;
      goto LABEL_84;
    }
    if ( CurrentStackLocation->Parameters.Read.Length < 0xC )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12594Cu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v6 = 1202509;
      goto LABEL_84;
    }
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( *(_DWORD *)&MasterIrp->Type )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x125959u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v6 = 1202522;
      goto LABEL_84;
    }
    v9 = (unsigned int)(*(_DWORD *)(&MasterIrp->Size + 1) - 1);
    if ( (unsigned int)v9 > 0x1FFFFFFB || Options < 8 * v9 + 16 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12596Bu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v6 = 1202540;
      goto LABEL_84;
    }
    v10 = v35;
    NtfsAcquireSharedVcb(a1, v35, 1);
    v11 = 0;
    v12 = *(_DWORD *)(&MasterIrp->Size + 1);
    if ( v12 )
    {
      while ( 1 )
      {
        v13 = *((_QWORD *)&MasterIrp->MdlAddress + v11);
        if ( v13 < 0 || v13 >= *(_QWORD *)(v10 + 296) )
        {
          break;
        }
        if ( ++v11 >= v12 )
        {
          goto LABEL_29;
        }
      }
      NtfsReleaseVcb(a1, v10);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12597Au);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v6 = 1202555;
      goto LABEL_84;
    }
LABEL_29:
    NtfsReleaseVcb(a1, v10);
    *((_QWORD *)&v33 + 1) = MasterIrp;
    *(_QWORD *)&v33 = &P[1];
    P[1] = &P[1];
    v14 = NtfsIterateMft(a1, v10, (__int64 *)P, 1, NtfsLookupLcnWorker, (__int64)P);
    if ( v14 == -1073741807 )
    {
      v14 = 0;
    }
    v29 = v14;
    if ( v14 >= 0 )
    {
      if ( P[1] == &P[1] )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, 0x1259A7u);
        }
        v29 = -1073741809;
        goto LABEL_61;
      }
      memset(MasterIrp, 0, CurrentStackLocation->Parameters.Read.Length);
      *(_QWORD *)&MasterIrp->Type = 16LL;
      LODWORD(MasterIrp->MdlAddress) = 16;
      a2->IoStatus.Information = 16LL;
      for ( i = (PVOID *)P[1]; ; i = (PVOID *)*i )
      {
        if ( i == &P[1] )
        {
          if ( v5 )
          {
            *v5 = 0;
          }
          if ( v34
            || (Length = LODWORD(MasterIrp->MdlAddress),
                (unsigned int)Length > CurrentStackLocation->Parameters.Read.Length) )
          {
            v29 = -2147483643;
            Length = CurrentStackLocation->Parameters.Read.Length;
          }
          a2->IoStatus.Information = Length;
          break;
        }
        v16 = (*((unsigned __int16 *)i + 16) + 39) & 0xFFFFFFF8;
        ++*(_DWORD *)(&MasterIrp->Size + 1);
        if ( (unsigned int)Feature_3467015483__private_IsEnabledDeviceUsageNoInline() )
        {
          v17 = v34;
          if ( v34 )
          {
            continue;
          }
          MdlAddress = (unsigned int)MasterIrp->MdlAddress;
          if ( MdlAddress + v16 < MdlAddress )
          {
            LODWORD(MasterIrp->MdlAddress) = -1;
            v17 = 1;
            v34 = 1;
          }
          else
          {
            LODWORD(MasterIrp->MdlAddress) = MdlAddress + v16;
          }
        }
        else
        {
          LODWORD(MasterIrp->MdlAddress) += v16;
          v17 = v34;
        }
        if ( !v17 && LODWORD(MasterIrp->MdlAddress) <= CurrentStackLocation->Parameters.Read.Length )
        {
          if ( v5 )
          {
            v5 = (unsigned int *)((char *)v5 + *v5);
          }
          else
          {
            v5 = (unsigned int *)((char *)MasterIrp + *(unsigned int *)&MasterIrp->Type);
          }
          *v5 = v16;
          v5[1] = *((_DWORD *)i + 6);
          *((_QWORD *)v5 + 1) = 0LL;
          *((_QWORD *)v5 + 2) = i[2];
          memmove(v5 + 6, i[5], *((unsigned __int16 *)i + 16));
          *((_WORD *)v5 + ((unsigned __int64)*((unsigned __int16 *)i + 16) >> 1) + 12) = 0;
        }
      }
    }
LABEL_61:
    v20 = P[1];
    if ( P[1] != &P[1] )
    {
      v21 = P[1];
      do
      {
        v22 = (void *)v21[5];
        if ( v22 )
        {
          ExFreePoolWithTag(v22, 0);
        }
        v23 = *v20;
        v24 = (_QWORD *)v20[1];
        if ( *(_QWORD **)(*v20 + 8LL) != v20 || (_QWORD *)*v24 != v20 )
        {
          __fastfail(3u);
        }
        *v24 = v23;
        *(_QWORD *)(v23 + 8) = v24;
        ExFreePoolWithTag(v21, 0);
        v20 = P[1];
        v21 = P[1];
      }
      while ( P[1] != &P[1] );
    }
    v25 = v29;
    if ( NtfsStatusDebugFlags
      && v29
      && v29 != 294
      && v29 - 298 > 1
      && v29 < 0xFFFFFFED
      && v29 != -1073741802
      && v29 + 2147483643 > 1
      && v29 != 259
      && v29 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v29, 0x125A24u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v29, a2 != 0LL, (v29 & 0x80000000) == 0);
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v27 = *(_QWORD *)(v35 + 248);
      v28 = *(_WORD *)(v27 + 6);
      if ( v28 > 0x40u || (v28 & 1) != 0 )
      {
        v28 = 0;
      }
      v31[1] = (PVOID)(v27 + 32);
      McTemplateU0ppwwd_EtwWriteTransfer(v28 >> 1, &fsctrl_c22831, KeGetCurrentThread());
    }
    v25 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x12593Au);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12593Bu);
    }
  }
  return v25;
}

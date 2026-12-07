/*
 * XREFs of NtfsQueryStorageReserve
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryGuard
 */

__int64 __fastcall NtfsQueryStorageReserve(_LIST_ENTRY *a1, _IRP *a2)
{
  _IRP *v2; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  PFILE_OBJECT FileObject; // rax
  char *FsContext; // r15
  _BYTE *FsContext2; // rax
  int v8; // edx
  int v9; // eax
  unsigned int Options; // ecx
  _IRP *MasterIrp; // r14
  unsigned int Length; // ebx
  _IRP *v13; // r13
  unsigned int v14; // r12d
  __int64 MdlAddress_low; // r9
  unsigned int MdlAddress_high; // r10d
  PMDL *p_MdlAddress; // r10
  int v18; // r9d
  int v19; // r11d
  unsigned int v20; // edx
  unsigned int v21; // r8d
  unsigned int v22; // edi
  __int64 i; // rcx
  unsigned int v24; // r8d
  __int64 v25; // rsi
  char v27; // [rsp+30h] [rbp-A8h]
  unsigned int v28; // [rsp+34h] [rbp-A4h]
  int v30; // [rsp+40h] [rbp-98h]
  int v31; // [rsp+44h] [rbp-94h]
  unsigned int v32; // [rsp+50h] [rbp-88h]
  _IRP *v33; // [rsp+58h] [rbp-80h]
  _IRP *P; // [rsp+60h] [rbp-78h]
  PMDL *v35; // [rsp+68h] [rbp-70h]
  _IRP *v37; // [rsp+80h] [rbp-58h]
  __int128 v38; // [rsp+88h] [rbp-50h] BYREF
  int v39; // [rsp+98h] [rbp-40h]

  v2 = a2;
  v38 = 0LL;
  v39 = 0;
  P = 0LL;
  v27 = 0;
  v28 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (char *)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    FsContext = (char *)*((_QWORD *)FsContext + 24);
    v8 = *((_DWORD *)FsContext + 1);
    if ( (v8 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v8 & 2) == 0) )
    {
      NtfsRaiseStatusInternal((__int64)a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v9 = (unsigned __int8)FsContext2[88];
    }
    else
    {
      v9 = 5;
    }
  }
  else
  {
    v9 = 1;
  }
  if ( v9 != 6 && (unsigned int)(v9 - 2) > 2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x450456u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741811, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x450457u);
    }
    return 3221225485LL;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  MasterIrp = v2->AssociatedIrp.MasterIrp;
  v33 = MasterIrp;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v32 = Length;
  v13 = MasterIrp;
  v37 = MasterIrp;
  if ( Options - 1 <= 2 || Length < 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v24 = 4523119;
      goto LABEL_55;
    }
LABEL_56:
    v28 = -1073741789;
    goto LABEL_57;
  }
  if ( !Options )
  {
    *(_QWORD *)&v38 = 1LL;
    *((_QWORD *)&v38 + 1) = 16LL;
    Options = 16;
    MasterIrp = (_IRP *)&v38;
    v33 = (_IRP *)&v38;
  }
  if ( *(_DWORD *)&MasterIrp->Type )
  {
    if ( *(_DWORD *)&MasterIrp->Type != 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x45048Eu);
      }
      v28 = -1073741637;
      goto LABEL_57;
    }
    if ( Options >= 0x10 )
    {
      v14 = 8;
      if ( Length >= 8 )
      {
        MdlAddress_low = LODWORD(MasterIrp->MdlAddress);
        if ( MdlAddress_low == ((MdlAddress_low + 3) & 0xFFFFFFFFFFFFFFFCuLL)
          && (unsigned int)MdlAddress_low >= 0x10
          && (unsigned int)MdlAddress_low <= Options )
        {
          MdlAddress_high = HIDWORD(MasterIrp->MdlAddress);
          if ( MdlAddress_high <= (Options - (unsigned int)MdlAddress_low) >> 2
            && (Length - 8) / 0x18uLL >= (MdlAddress_high != 0)
            && MdlAddress_high <= 0xF )
          {
            if ( MasterIrp != (_IRP *)&v38 )
            {
              v22 = MdlAddress_low + 4 * MdlAddress_high;
              P = (_IRP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v22, 'rStN');
              memmove(P, MasterIrp, v22);
              MasterIrp = P;
              v33 = P;
              v2 = a2;
            }
            ExAcquireResourceSharedLite((PERESOURCE)(FsContext + 10688), 1u);
            v27 = 1;
            if ( (*((_DWORD *)FsContext + 1) & 1) != 0 )
            {
              *(_QWORD *)&v13->Type = *(unsigned int *)&MasterIrp->Type;
              v30 = 8;
              if ( *((_QWORD *)FsContext + 1363) )
              {
                p_MdlAddress = &v13->MdlAddress;
                v35 = &v13->MdlAddress;
                v18 = 1;
                v31 = 1;
                v19 = 0;
                while ( v18 <= 15 )
                {
                  if ( *(_QWORD *)&FsContext[8 * v18 + 10904] )
                  {
                    v20 = HIDWORD(MasterIrp->MdlAddress);
                    if ( v20 )
                    {
                      for ( i = 0LL; (unsigned int)i < v20; i = (unsigned int)(i + 1) )
                      {
                        if ( *(&MasterIrp->Flags + i) == v18 )
                        {
                          goto LABEL_28;
                        }
                      }
                    }
                    else
                    {
LABEL_28:
                      ++*(_DWORD *)(&v13->Size + 1);
                      if ( Length - v14 < 0x18 )
                      {
                        if ( v19 != -2147483643 )
                        {
                          v28 = -2147483643;
                          MasterIrp = v33;
                          v13 = v37;
                          Length = v32;
                          p_MdlAddress = v35;
                          v14 = v30;
                          v18 = v31;
                          v19 = -2147483643;
                        }
                      }
                      else
                      {
                        *(_DWORD *)p_MdlAddress = v18;
                        *((_DWORD *)p_MdlAddress + 1) = *(_DWORD *)(*(_QWORD *)&FsContext[8 * v18 + 10904] + 4LL);
                        p_MdlAddress[1] = (PMDL)((unsigned __int64)*(unsigned int *)(*(_QWORD *)&FsContext[8 * v18 + 10904]
                                                                                   + 8LL) << FsContext[488]);
                        p_MdlAddress[2] = (PMDL)((unsigned __int64)**(unsigned int **)&FsContext[8 * v18 + 11032] << FsContext[488]);
                        p_MdlAddress += 3;
                        v35 = p_MdlAddress;
                        v14 += 24;
                        v30 = v14;
                      }
                    }
                  }
                  v31 = ++v18;
                }
              }
              v2->IoStatus.Information = v14;
            }
            else
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x4504C0u);
              }
              v28 = -1073741202;
            }
            goto LABEL_57;
          }
        }
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_41;
        }
        v21 = 4523172;
        goto LABEL_40;
      }
    }
    if ( NtfsStatusDebugFlags )
    {
      v24 = 4523161;
LABEL_55:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, v24);
      goto LABEL_56;
    }
    goto LABEL_56;
  }
  if ( NtfsStatusDebugFlags )
  {
    v21 = 4523144;
LABEL_40:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v21);
  }
LABEL_41:
  v28 = -1073741811;
LABEL_57:
  if ( v27 )
  {
    ExReleaseResourceLite((PERESOURCE)(FsContext + 10688));
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  NtfsTelemetryGuard(0x1000u);
  if ( NtfsStatusDebugFlags && v28 && v28 - 298 > 1 && v28 + 2147483643 > 1 )
  {
    v25 = (__int64)a1;
    NtfsStatusTraceAndDebugInternal(a1, v28, 0x450519u);
  }
  else
  {
    v25 = (__int64)a1;
  }
  NtfsExtendedCompleteRequestInternal(v25, v2, v28, v2 != 0LL, (v28 & 0x80000000) == 0);
  return v28;
}

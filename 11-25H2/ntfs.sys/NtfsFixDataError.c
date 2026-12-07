/*
 * XREFs of NtfsFixDataError
 * Callers:
 *     NtfsNonCachedIo
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     memset
 *     NtfsAttachCorruption_BadClusters
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsFillIrpBuffer
 *     NtfsLookupAllocation
 *     NtfsMapUserBufferNoRaise
 *     NtfsMultipleAsync
 *     NtfsPerformVerifyOperation
 *     NtfsPostHotFix
 *     NtfsRaiseStatusInternal
 *     NtfsReservedMapBuffer
 *     NtfsReservedUnmapBuffer
 *     NtfsRestoreMdl
 *     NtfsSetupSubrequest
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsVerifyAndRevertUsaBlock
 *     NtfsWaitOnIo
 *     SetFlagInterlocked
 */

char __fastcall NtfsFixDataError(
        __int64 a1,
        unsigned __int64 a2,
        _IRP *a3,
        __int64 a4,
        unsigned int a5,
        unsigned __int8 a6,
        int a7)
{
  __int64 v7; // r14
  NTSTATUS Status; // eax
  char v12; // si
  PIRP TopLevelIrp; // rdi
  NTSTATUS v14; // ecx
  int v15; // ebx
  __int64 v16; // rax
  ULONG Length; // edi
  unsigned __int16 *v18; // rax
  _MDL *MdlAddress; // rdx
  unsigned int v20; // edx
  unsigned int v21; // esi
  unsigned int v22; // eax
  unsigned int v23; // r10d
  int v24; // r11d
  char v25; // cl
  int v26; // r9d
  int v27; // r8d
  unsigned int v28; // ebx
  char v29; // cl
  __int64 v30; // rax
  __int64 v31; // r9
  __int64 v32; // rdx
  unsigned int v33; // esi
  unsigned int v34; // esi
  __int64 v35; // rbx
  bool v36; // zf
  bool v37; // cl
  int v38; // r11d
  bool v39; // al
  unsigned int v40; // eax
  unsigned int v41; // ecx
  int v42; // eax
  unsigned int v43; // r10d
  unsigned int v44; // eax
  PIRP v45; // rax
  PIRP v46; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v48; // ecx
  __int64 v49; // rdx
  char v50; // r10
  NTSTATUS v51; // ecx
  int v52; // ebx
  _KTHREAD *Thread; // rcx
  _KTHREAD *CurrentThread; // rcx
  unsigned int v55; // eax
  unsigned int v56; // r8d
  __int64 v57; // rdx
  __int64 v58; // rdx
  __int64 v59; // rax
  int v60; // ecx
  int v61; // eax
  __int64 v63; // [rsp+28h] [rbp-D8h]
  __int64 v64; // [rsp+30h] [rbp-D0h]
  __int64 v65; // [rsp+38h] [rbp-C8h]
  __int64 v66; // [rsp+40h] [rbp-C0h]
  char v67; // [rsp+50h] [rbp-B0h]
  bool v68; // [rsp+51h] [rbp-AFh]
  bool v69; // [rsp+52h] [rbp-AEh]
  bool v70; // [rsp+53h] [rbp-ADh]
  int v71; // [rsp+54h] [rbp-ACh]
  unsigned int v72; // [rsp+58h] [rbp-A8h]
  char v73; // [rsp+5Ch] [rbp-A4h]
  int v74; // [rsp+60h] [rbp-A0h]
  unsigned int v75; // [rsp+64h] [rbp-9Ch]
  unsigned int v76; // [rsp+68h] [rbp-98h]
  unsigned int v77; // [rsp+6Ch] [rbp-94h]
  unsigned int v78; // [rsp+74h] [rbp-8Ch]
  unsigned int v79; // [rsp+78h] [rbp-88h]
  int v80; // [rsp+7Ch] [rbp-84h]
  unsigned int v81; // [rsp+80h] [rbp-80h]
  __int64 v82; // [rsp+88h] [rbp-78h]
  unsigned int v83; // [rsp+90h] [rbp-70h]
  int v84; // [rsp+94h] [rbp-6Ch]
  LONGLONG v85; // [rsp+98h] [rbp-68h] BYREF
  __int64 v86; // [rsp+A0h] [rbp-60h]
  int v87; // [rsp+A8h] [rbp-58h]
  NTSTATUS v88; // [rsp+ACh] [rbp-54h]
  __int64 v89; // [rsp+B0h] [rbp-50h]
  __int64 v90; // [rsp+B8h] [rbp-48h] BYREF
  int v91; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v92; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v93; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v94; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v95[64]; // [rsp+F0h] [rbp-10h] BYREF

  v7 = *(_QWORD *)(a2 + 192);
  v87 = a7;
  v75 = *(_DWORD *)(v7 + 356);
  Status = a3->IoStatus.Status;
  v89 = a4;
  v84 = 0;
  v83 = 0;
  v88 = Status;
  v93 = 0LL;
  memset(v95, 0, sizeof(v95));
  v12 = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  v14 = a3->IoStatus.Status;
  v15 = *(_DWORD *)(v7 + 4) & 0x40;
  v68 = v15 == 0;
  v70 = v14 >= 1073741836 || (unsigned int)v14 <= 0x40000009;
  LOBYTE(v16) = FsRtlIsTotalDeviceFailure(v14);
  if ( (_BYTE)v16
    || *(_DWORD *)(a2 + 452)
    || a3->IoStatus.Status < 0 && *(_BYTE *)(a1 + 28) == 3 && (*(_DWORD *)(a1 + 12) & 0x800) != 0 )
  {
    return v16;
  }
  if ( TopLevelIrp->AssociatedIrp.MasterIrp == (_IRP *)4 )
  {
    return v16;
  }
  if ( a2 == *(_QWORD *)(v7 + 56) )
  {
    return v16;
  }
  v16 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v16 + 8) == 7 && *(_DWORD *)(a2 + 256) == 128 )
  {
    return v16;
  }
  Length = 0;
  if ( v70 )
  {
    if ( v15 )
    {
      return v16;
    }
    LODWORD(v16) = *(_DWORD *)(v7 + 4);
    if ( (v16 & 0x10) == 0 )
    {
      return v16;
    }
  }
  else if ( v15 )
  {
    if ( *(_BYTE *)(a1 + 28) == 3 )
    {
      LOBYTE(v16) = a3->Flags & 3;
      if ( (_BYTE)v16 == 1 )
      {
        return v16;
      }
    }
  }
  if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
  {
    return v16;
  }
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL), NotificationEvent, 0);
  **(_DWORD **)(a1 + 200) &= ~0x4000u;
  if ( (*(_DWORD *)(a2 + 512) & 8) != 0 )
  {
    if ( *(_WORD *)a2 == 1798 )
    {
      Length = *(_DWORD *)(v7 + 360);
    }
    else if ( *(_WORD *)a2 == 1797 )
    {
      v18 = (unsigned __int16 *)NtfsMapUserBufferNoRaise((__int64)a3, 32);
      if ( !v18 )
      {
        MdlAddress = a3->MdlAddress;
        *(_DWORD *)&v95[8] = 64;
        *(_QWORD *)&v95[32] = 0LL;
        *(_QWORD *)&v95[40] = 0x2000LL;
        v18 = (unsigned __int16 *)NtfsReservedMapBuffer(v7 + 5384, MdlAddress, (_MDL *)v95, 0, *(_DWORD *)(v7 + 364));
        v12 = 1;
      }
      Length = (v18[3] << 9) - 512;
      if ( (((v18[3] << 9) - 4608) & 0xFFFFEFFF) != 0 )
      {
        Length = 4096;
      }
      if ( v12 )
      {
        NtfsReservedUnmapBuffer(v7 + 5384, (__int64)v95);
      }
    }
    else
    {
      Length = *(_DWORD *)(a2 + 736);
    }
    v20 = v75;
    if ( v75 > Length )
    {
      Length = a3->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
      if ( Length > v75 )
      {
        Length = v75;
      }
    }
  }
  else
  {
    v20 = v75;
  }
  v21 = v89 & *(_DWORD *)(v7 + 480);
  v79 = v21;
  if ( v21 )
  {
    v22 = v21 + a5;
    v89 -= v21;
  }
  else
  {
    v22 = a5;
  }
  v23 = 0;
  v78 = v22;
  while ( 1 )
  {
    if ( v23 >= v22 )
    {
      LOBYTE(v16) = v84;
      a3->IoStatus.Status = v84;
      if ( v84 < 0 )
      {
        a3->IoStatus.Information = 0LL;
      }
      return v16;
    }
    v24 = -1;
    v25 = 0;
    v74 = -1;
    v26 = 0;
LABEL_45:
    v80 = v26;
    if ( !v25 )
    {
      break;
    }
    v23 += 32 * v20;
    v22 = v78;
    v83 = v23;
  }
  if ( !v68 || v26 == 2 || (v25 = 0, *(_BYTE *)(a1 + 28) == 4) )
  {
    v25 = 1;
  }
  v27 = 1;
  v76 = 1;
  v28 = v23;
  v67 = v25;
  while ( 1 )
  {
    v72 = v28;
    if ( v28 >= v22 || !v27 )
    {
      v23 = v83;
      ++v26;
      goto LABEL_45;
    }
    v85 = 0LL;
    v90 = 0LL;
    v71 = 0;
    v81 = 0;
    v77 = 0;
    v94 = 0LL;
    if ( (v24 & v27) != 0 )
    {
      break;
    }
LABEL_184:
    v28 += v20;
    v27 *= 2;
    v76 = v27;
  }
  v29 = *(_BYTE *)(v7 + 488);
  v30 = v28;
  if ( !v28 )
  {
    v30 = v21;
  }
  v86 = v89 + v30;
  v82 = v89 + v30;
  if ( !(unsigned __int8)NtfsLookupAllocation(a1, a2, (v89 + v30) >> v29, &v85, &v90) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x76000C43EBLL, v31, (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL), 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x76000C43EBLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xC43EBu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, 0, 803819LL);
    __debugbreak();
  }
  v32 = 0LL;
  if ( !v28 )
  {
    v32 = v21;
  }
  v85 = v32 + (v85 << *(_BYTE *)(v7 + 488));
  if ( a2 != *(_QWORD *)(v7 + 48) || (v73 = 1, HIDWORD(v82)) )
  {
    v73 = 0;
  }
  if ( v28 || !v21 )
  {
    v34 = v78 - v28;
    if ( v75 < v78 - v28 )
    {
      v34 = v75;
    }
  }
  else
  {
    v33 = v78;
    if ( v75 < v78 )
    {
      v33 = v75;
    }
    v34 = v33 - v79;
  }
  if ( *(_QWORD *)&IoGetTopLevelIrp()->Flags == a2 )
  {
    v35 = v86 >> *(_DWORD *)(v7 + 488);
    v36 = v35 == (__int64)IoGetTopLevelIrp()->MdlAddress >> *(_DWORD *)(v7 + 488);
    v28 = v72;
    v37 = v36;
  }
  else
  {
    v37 = 0;
  }
  v38 = a6 | 0x100;
  v69 = v37;
LABEL_73:
  v39 = v68;
  do
  {
    while ( 1 )
    {
      if ( *(_BYTE *)(a1 + 28) != 4 && v39 )
      {
        **(_DWORD **)(a1 + 200) |= 0x4000u;
        v39 = v68;
      }
      if ( !v37 || *(_BYTE *)(a1 + 28) != 3 || v39 || (*(_DWORD *)(a2 + 512) & 8) != 0 )
      {
        v41 = v77;
        v42 = v71;
      }
      else
      {
        if ( v71 )
        {
          v41 = v77;
          goto LABEL_89;
        }
        v40 = v75;
        v41 = *(_DWORD *)(v7 + 376);
        if ( v34 < v75 )
        {
          v40 = v34;
        }
        v77 = *(_DWORD *)(v7 + 376);
        v81 = 0;
        v42 = v40 / v41;
        v71 = v42;
      }
      if ( !v42 )
      {
        v43 = v34;
        goto LABEL_90;
      }
LABEL_89:
      v43 = v41;
LABEL_90:
      if ( v28 )
      {
        v44 = v28 - v79;
      }
      else
      {
        v44 = 0;
      }
      LODWORD(v66) = v87;
      LODWORD(v65) = v38;
      LODWORD(v64) = v43;
      LODWORD(v63) = v44 + v81;
      v45 = NtfsSetupSubrequest(a1, a3, a2, v81 + v86, v81 + v85, v63, v64, v65, v66);
      v46 = v45;
      if ( !v45 )
      {
        goto LABEL_116;
      }
      CurrentStackLocation = v45->Tail.Overlay.CurrentStackLocation;
      if ( *(_BYTE *)(a1 + 28) != 4 && v68 )
      {
        CurrentStackLocation[-1].MajorFunction = 14;
        v48 = 6701078;
        if ( v80 == 1 )
        {
          v48 = 6701074;
        }
        CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = v48;
        v46->AssociatedIrp.MasterIrp = (_IRP *)&v94;
        *(_QWORD *)&v94 = v85;
        DWORD2(v94) = v34;
        _InterlockedAdd(&NtfsTrackSpecialRead, 1u);
      }
      a3->IoStatus.Status = 0;
      KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL));
      v49 = *(_QWORD *)(a2 + 192);
      *((_QWORD *)&v93 + 1) = v46;
      NtfsMultipleAsync(a1, *(_DEVICE_OBJECT **)(v49 + 224), a2, (__int64)a3, 1u, (__int64)&v93);
      NtfsWaitOnIo(a1, v46, a2);
      if ( v46 == a3 && (__int128 *)v46->AssociatedIrp.MasterIrp == &v94 )
      {
        v46->AssociatedIrp.MasterIrp = 0LL;
      }
      if ( (**(_DWORD **)(a1 + 200) & 0x8000) != 0 )
      {
        NtfsRestoreMdl(a1, (__int64)v46->MdlAddress, v72);
      }
      v50 = 1;
      **(_DWORD **)(a1 + 200) &= ~0x4000u;
      v51 = a3->IoStatus.Status;
      if ( (unsigned int)(v51 + 1073741662) <= 1
        || (unsigned int)(v51 + 1073741806) <= 2
        || v51 == STATUS_VERIFY_REQUIRED
        || v51 == STATUS_IO_TIMEOUT )
      {
        break;
      }
      if ( v51 == STATUS_INVALID_DEVICE_REQUEST || v51 == STATUS_NOT_IMPLEMENTED )
      {
        SetFlagInterlocked((unsigned int *)(v7 + 4), 0x40u);
      }
      else if ( v51 != STATUS_FT_MISSING_MEMBER )
      {
        v52 = v71;
        if ( !v68 && *(_BYTE *)(a1 + 28) == 3 && (*(_DWORD *)(a2 + 512) & 8) == 0 && a2 != *(_QWORD *)(v7 + 72) && !v71 )
        {
LABEL_116:
          LOBYTE(v16) = v88;
          a3->IoStatus.Status = v88;
          return v16;
        }
        if ( v51 <= -1 || (unsigned int)(v51 - 1073741834) <= 1 )
        {
          if ( FsRtlIsTotalDeviceFailure(v51) )
          {
            goto LABEL_116;
          }
          if ( *(_BYTE *)(a1 + 28) == 3 )
          {
            if ( v72 )
            {
              v55 = v72 - v79;
            }
            else
            {
              v55 = 0;
            }
            v56 = v77;
            if ( !v71 )
            {
              v56 = v34;
            }
            NtfsFillIrpBuffer(a1, (__int64)a3, v56, v55 + v81, 0xFFu);
            if ( v67
              && (*(_DWORD *)(a2 + 512) & 0x20) != 0
              && (unsigned __int16)(*(_WORD *)a2 - 1795) > 1u
              && a2 != *(_QWORD *)(v7 + 48)
              && a2 != *(_QWORD *)(v7 + 104) )
            {
              NtfsAttachCorruption_BadClusters(
                a1,
                v86 >> *(_BYTE *)(v7 + 488),
                v85 >> *(_BYTE *)(v7 + 488),
                0LL,
                a2,
                v86 >> *(_BYTE *)(v7 + 488),
                v85 >> *(_BYTE *)(v7 + 488),
                v90);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x3000C456DLL);
            }
            if ( (*(_DWORD *)(a2 + 512) & 8) != 0 || a2 == *(_QWORD *)(v7 + 72) )
            {
              a3->IoStatus.Status = 0;
            }
          }
          if ( v69 )
          {
            v25 = v67;
            if ( !v67 || *(_BYTE *)(a1 + 28) != 4 )
            {
              goto LABEL_161;
            }
          }
          else
          {
            if ( (*(_BYTE *)(v7 + 4) & 0x10) == 0 && (*(_BYTE *)(a2 + 512) & 2) == 0 && *(_QWORD *)(v7 + 88) )
            {
              if ( !v73 )
              {
                goto LABEL_152;
              }
              v57 = 16LL << *(_BYTE *)(v7 + 492);
              if ( *(_QWORD *)(*(_QWORD *)(v7 + 56) + 32LL) < v57 )
              {
                v57 = *(_QWORD *)(*(_QWORD *)(v7 + 56) + 32LL);
              }
              if ( (unsigned int)v86 >= v57 )
              {
LABEL_152:
                v58 = *(_QWORD *)(a1 + 504);
                v59 = -v75;
                v92 = v86 & v59;
                NtfsPostHotFix(a3, v58, &v92, v85 & v59, v75);
              }
            }
            v25 = v67;
            if ( !v67 )
            {
LABEL_161:
              if ( v71 )
              {
                v52 = v71 - 1;
                v81 += v77;
                --v71;
              }
              if ( (*(_DWORD *)(a2 + 512) & 8) != 0 )
              {
                v28 = v72;
                if ( ((Length - 1) & (v34 + v72)) == 0 )
                {
                  if ( *(_BYTE *)(a1 + 28) != 3
                    || NtfsVerifyAndRevertUsaBlock(
                         a1,
                         a2,
                         (__int64)a3,
                         0LL,
                         v34 + v72 - Length,
                         Length,
                         v86 - (Length - v34)) )
                  {
                    if ( v70 || (v25 = v67) != 0 || v80 )
                    {
                      v27 = v76;
                      v25 = v67;
                      v24 = (v76 >> ((Length >> *(_DWORD *)(v7 + 488)) - 1)) - 2 * v76 + v74;
                      v74 = v24;
LABEL_180:
                      if ( v71 )
                      {
LABEL_126:
                        v37 = v69;
                        v38 = a6 | 0x100;
                        goto LABEL_73;
                      }
                      v26 = v80;
                      goto LABEL_183;
                    }
                  }
                  else
                  {
                    v25 = v67;
                  }
                }
              }
              else
              {
                v61 = a3->IoStatus.Status;
                if ( ((unsigned int)v61 <= 0x40000009 || v61 >= 1073741836) && !v52 )
                {
                  v26 = v80;
                  if ( v25 || v80 )
                  {
                    v27 = v76;
                    v24 = v74 - v76;
                    v28 = v72;
                    v74 -= v76;
                  }
                  else
                  {
                    v28 = v72;
                    v27 = v76;
                    v24 = v74;
                  }
LABEL_183:
                  v21 = v79;
                  v22 = v78;
                  v20 = v75;
                  goto LABEL_184;
                }
                v28 = v72;
              }
              v27 = v76;
              v24 = v74;
              goto LABEL_180;
            }
          }
          v60 = a3->IoStatus.Status;
          if ( v60 <= -1 || (unsigned int)(v60 - 1073741834) <= 1 )
          {
            v84 = a3->IoStatus.Status;
          }
        }
        v25 = v67;
        goto LABEL_161;
      }
      v28 = v72;
      v37 = v69;
      v39 = 0;
      v38 = a6 | 0x100;
      v68 = 0;
      v67 = v50;
    }
    Thread = a3->Tail.Overlay.Thread;
    if ( Thread && IoGetDeviceToVerify(Thread) )
    {
      CurrentThread = a3->Tail.Overlay.Thread;
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
    }
    IoSetDeviceToVerify(CurrentThread, 0LL);
    v28 = v72;
    v37 = v69;
    v38 = a6 | 0x100;
    v39 = v68;
  }
  while ( a3->IoStatus.Status != STATUS_VERIFY_REQUIRED );
  if ( (int)NtfsPerformVerifyOperation(a1, v7, &v91) >= 0 )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 248) + 16LL) + 48LL) &= ~2u;
    goto LABEL_126;
  }
  ++NtfsVerifyNoncachedFail;
  ClearFlagInterlocked((unsigned int *)(v7 + 4), 65537);
  LOBYTE(v16) = SetFlagInterlocked((unsigned int *)(v7 + 4), 0x8000000u);
  if ( NtfsStatusDebugFlags )
  {
    LOBYTE(v16) = NtfsStatusTraceAndDebugInternal(0LL, 0xC0000098, 0xC44E7u);
  }
  a3->IoStatus.Status = STATUS_FILE_INVALID;
  return v16;
}

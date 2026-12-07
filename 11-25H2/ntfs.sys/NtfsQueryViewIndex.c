/*
 * XREFs of NtfsQueryViewIndex
 * Callers:
 *     NtfsCommonDirectoryControl
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ClearFlagInterlocked
 *     Feature_1079744827__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset
 *     NtfsAcquireIndexCcb
 *     NtfsAcquireSharedFcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetNextViewEntry
 *     NtfsInitializeViewIndexSearchKey
 *     NtfsMapUserBuffer
 *     NtfsPostRequest
 *     NtfsReleaseFcbEx
 *     NtfsReleaseIndexCcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForAccess
 *     NtfsUserDataAccessExceptionFilter
 *     NtOfsFreeReadContext
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULongToUser
 *     SetFlagInterlocked
 *     TxfDereferenceForDefaultReader
 *     TxfGetNextViewIsoEntry
 *     TxfReferenceTransactionForIsolation
 *     TxfSetupTransactionContextFromCcb
 */

__int64 __fastcall NtfsQueryViewIndex(_LIST_ENTRY *StartContext, PIRP Irp, __int64 a3, __int64 a4, __int64 a5)
{
  char *v6; // rbx
  const void **v7; // r14
  __int64 v8; // r13
  __int64 v9; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  const void **FileName; // rsi
  int v12; // r12d
  _IO_STACK_LOCATION *v13; // rdx
  __int64 v14; // rcx
  char v15; // al
  _IO_STACK_LOCATION *v16; // r12
  int v17; // ecx
  KPROCESSOR_MODE RequestorMode; // al
  unsigned int v19; // esi
  int *v20; // rdx
  char *v21; // r8
  unsigned int v22; // ebx
  unsigned int v23; // r13d
  int *v24; // rax
  unsigned int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rbx
  int v28; // eax
  unsigned int v29; // eax
  char *NextViewIsoEntry; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned __int64 v33; // r8
  int v34; // ecx
  char *v35; // rcx
  size_t v36; // r8
  __int128 *v37; // rdx
  __int64 v38; // rdx
  unsigned int v39; // r8d
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  char *v42; // rcx
  int v43; // eax
  int *v44; // rcx
  __int64 v45; // rcx
  char *v46; // rcx
  unsigned int *v47; // rcx
  ULONG_PTR v48; // rcx
  _IRP *v49; // r13
  _LIST_ENTRY *v50; // rsi
  __int64 v51; // rbx
  __int64 v52; // r14
  BOOLEAN v53; // al
  RTL_AVL_TABLE *v54; // r8
  unsigned int v55; // r8d
  unsigned int v56; // r8d
  BOOLEAN IsGenericTableEmptyAvl; // al
  RTL_AVL_TABLE *v58; // rcx
  int v60; // [rsp+20h] [rbp-378h]
  KPROCESSOR_MODE v61; // [rsp+41h] [rbp-357h]
  char v62; // [rsp+42h] [rbp-356h]
  char v63; // [rsp+43h] [rbp-355h]
  char v64; // [rsp+44h] [rbp-354h]
  char v65; // [rsp+45h] [rbp-353h]
  unsigned int v66; // [rsp+48h] [rbp-350h]
  int v69; // [rsp+6Ch] [rbp-32Ch]
  unsigned int v70; // [rsp+70h] [rbp-328h]
  int v71; // [rsp+74h] [rbp-324h]
  unsigned int v72; // [rsp+78h] [rbp-320h]
  unsigned int v74; // [rsp+90h] [rbp-308h]
  unsigned int Length; // [rsp+94h] [rbp-304h]
  unsigned int v76; // [rsp+98h] [rbp-300h]
  int *v77; // [rsp+A0h] [rbp-2F8h]
  _IO_STACK_LOCATION *v78; // [rsp+B8h] [rbp-2E0h]
  unsigned int v79; // [rsp+C0h] [rbp-2D8h]
  unsigned int v80; // [rsp+C4h] [rbp-2D4h]
  unsigned int v81; // [rsp+C8h] [rbp-2D0h]
  char *v82; // [rsp+D0h] [rbp-2C8h]
  const void **v83; // [rsp+D8h] [rbp-2C0h]
  unsigned int v84; // [rsp+E8h] [rbp-2B0h] BYREF
  char *v85; // [rsp+F0h] [rbp-2A8h]
  __int64 v86; // [rsp+F8h] [rbp-2A0h]
  PRTL_AVL_TABLE Table; // [rsp+100h] [rbp-298h]
  __int64 v88; // [rsp+108h] [rbp-290h] BYREF
  __int64 v89; // [rsp+110h] [rbp-288h]
  __int64 v90; // [rsp+118h] [rbp-280h]
  __int64 v91; // [rsp+120h] [rbp-278h]
  _LIST_ENTRY *v92; // [rsp+128h] [rbp-270h]
  int v93; // [rsp+130h] [rbp-268h]
  unsigned int v94; // [rsp+134h] [rbp-264h]
  int *v95; // [rsp+138h] [rbp-260h] BYREF
  __int64 (__fastcall *v96)(const void **, int *, _QWORD); // [rsp+140h] [rbp-258h]
  __int64 v97; // [rsp+148h] [rbp-250h]
  __int64 v98; // [rsp+150h] [rbp-248h] BYREF
  PVOID P; // [rsp+158h] [rbp-240h]
  __int64 v100; // [rsp+160h] [rbp-238h]
  RTL_AVL_TABLE *v101; // [rsp+168h] [rbp-230h]
  void *v102; // [rsp+170h] [rbp-228h]
  const void **v103; // [rsp+178h] [rbp-220h] BYREF
  __int64 v104; // [rsp+180h] [rbp-218h] BYREF
  __int64 v105; // [rsp+188h] [rbp-210h] BYREF
  char *v106; // [rsp+190h] [rbp-208h]
  _IO_STACK_LOCATION *v107; // [rsp+198h] [rbp-200h]
  PIRP v108; // [rsp+1A0h] [rbp-1F8h]
  PIRP v109; // [rsp+1A8h] [rbp-1F0h]
  char *v110; // [rsp+1B0h] [rbp-1E8h]
  _OWORD v111[3]; // [rsp+1C0h] [rbp-1D8h] BYREF
  __int64 v112; // [rsp+1F0h] [rbp-1A8h]
  _OWORD v113[2]; // [rsp+1F8h] [rbp-1A0h] BYREF
  __int64 v114; // [rsp+218h] [rbp-180h]
  _QWORD v115[18]; // [rsp+220h] [rbp-178h] BYREF
  __int128 v116; // [rsp+2B0h] [rbp-E8h] BYREF
  __int128 Source; // [rsp+2C0h] [rbp-D8h] BYREF
  __int128 v118; // [rsp+2D0h] [rbp-C8h]
  __int128 v119; // [rsp+2E0h] [rbp-B8h] BYREF
  __int64 v120; // [rsp+2F0h] [rbp-A8h]
  _QWORD v121[10]; // [rsp+300h] [rbp-98h] BYREF

  v90 = a3;
  v6 = (char *)StartContext;
  v92 = StartContext;
  v108 = Irp;
  v109 = Irp;
  v97 = a4;
  v65 = 0;
  v64 = 0;
  v63 = 0;
  v69 = 0;
  v71 = 0;
  v81 = 0;
  v94 = 0;
  v70 = 0;
  v79 = 0;
  v76 = 0;
  v80 = 0;
  v105 = 0LL;
  v98 = 0LL;
  v77 = 0LL;
  v95 = 0LL;
  v7 = 0LL;
  v83 = 0LL;
  v103 = 0LL;
  v8 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  v104 = 0LL;
  v82 = 0LL;
  v106 = 0LL;
  Table = 0LL;
  v101 = 0LL;
  memset(v115, 0, sizeof(v115));
  memset(v111, 0, sizeof(v111));
  v112 = 0LL;
  v84 = 0;
  v91 = 0LL;
  v62 = 0;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v78 = CurrentStackLocation;
  v107 = CurrentStackLocation;
  if ( (*((_DWORD *)v6 + 3) & 1) == 0 )
  {
    LOBYTE(v9) = 1;
    return NtfsPostRequest(v6, Irp, v9, 0);
  }
  Length = CurrentStackLocation->Parameters.Read.Length;
  FileName = (const void **)CurrentStackLocation->Parameters.QueryDirectory.FileName;
  v12 = CurrentStackLocation->Flags & 1;
  v93 = CurrentStackLocation->Flags & 2;
  P = 0LL;
  if ( (CurrentStackLocation->FileObject->Flags & 2) == 0 )
  {
    memset(v113, 0, sizeof(v113));
    v114 = 0LL;
    NtfsAcquireIndexCcb(a4, a5, (__int64)v113);
    v64 = 1;
  }
  NtfsAcquireSharedFcb((__int64)v6, *(_QWORD *)(a4 + 184), a4, 0);
  if ( (*(_DWORD *)(a4 + 512) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2D0954u);
    }
    v66 = -1073741202;
    goto LABEL_130;
  }
  v13 = v78;
  if ( v78->Parameters.Read.ByteOffset.LowPart == 29 )
  {
    v86 = *(_QWORD *)(v90 + 160);
    v100 = v86;
    IsGenericTableEmptyAvl = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v90 + 5968));
    v58 = 0LL;
    if ( !IsGenericTableEmptyAvl )
    {
      v58 = (RTL_AVL_TABLE *)(v90 + 5968);
    }
    Table = v58;
    v101 = v58;
    v72 = 72;
    v74 = 16;
    v96 = (__int64 (__fastcall *)(const void **, int *, _QWORD))NtOfsCollateUlongs;
    v102 = NtOfsCollateUlongs;
    if ( FileName && (*(_BYTE *)FileName & 3) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_139;
      }
      v56 = 2951546;
      goto LABEL_138;
    }
LABEL_126:
    v6 = (char *)StartContext;
    v13 = v78;
    goto LABEL_8;
  }
  if ( v78->Parameters.Read.ByteOffset.LowPart != 32 )
  {
    if ( v78->Parameters.Read.ByteOffset.LowPart != 33 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_134:
        v66 = -1073741821;
        goto LABEL_130;
      }
      v55 = 2951607;
LABEL_133:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000003, v55);
      goto LABEL_134;
    }
    v86 = *(_QWORD *)(v90 + 152);
    v100 = v86;
    v53 = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v90 + 5864));
    v54 = 0LL;
    if ( !v53 )
    {
      v54 = (RTL_AVL_TABLE *)(v90 + 5864);
    }
    Table = v54;
    v101 = v54;
    v72 = 16;
    v74 = 12;
    v96 = (__int64 (__fastcall *)(const void **, int *, _QWORD))NtOfsCollateUlongs;
    v102 = NtOfsCollateUlongs;
    if ( FileName && (*(_BYTE *)FileName & 3) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_139:
        v66 = -1073741811;
        goto LABEL_130;
      }
      v56 = 2951599;
LABEL_138:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v56);
      goto LABEL_139;
    }
    goto LABEL_126;
  }
  v86 = *(_QWORD *)(v90 + 136);
  v100 = v86;
  v72 = 56;
  v74 = 4;
  v96 = (__int64 (__fastcall *)(const void **, int *, _QWORD))NtOfsCollateUlong;
  v102 = NtOfsCollateUlong;
  if ( FileName && *(_WORD *)FileName != 4 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_139;
    }
    v56 = 2951570;
    goto LABEL_138;
  }
LABEL_8:
  if ( v86 != a4 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_134;
    }
    v55 = 2951617;
    goto LABEL_133;
  }
  v66 = TxfSetupTransactionContextFromCcb((__int64)v6, (__int64)v13->FileObject, 0, 0, 0LL);
  if ( v66 )
  {
LABEL_130:
    v49 = Irp;
    v50 = StartContext;
    goto LABEL_121;
  }
  v14 = *(_QWORD *)(a5 + 80);
  if ( !v14 || (*(_DWORD *)(v14 + 4) & 2) == 0 || (v15 = 1, !*(_DWORD *)(v14 + 36)) )
  {
    v15 = 0;
  }
  v63 = v15;
  v60 = v12;
  v16 = v78;
  v17 = NtfsInitializeViewIndexSearchKey(
          (__int64)&v98,
          v78->Parameters.Read.ByteOffset.LowPart,
          FileName,
          v74,
          v60,
          a5,
          &v84);
  v66 = v17;
  if ( v17 )
  {
    v50 = StartContext;
    v49 = Irp;
    goto LABEL_155;
  }
  v115[0] = a4;
  v115[1] = a5;
  v115[2] = &v105;
  v115[3] = &v98;
  v65 = 1;
  *(_QWORD *)&v111[0] = &v98;
  v85 = (char *)NtfsMapUserBuffer((__int64)Irp, 16);
  v110 = v85;
  if ( Irp->MdlAddress )
  {
    RequestorMode = 0;
  }
  else
  {
    RequestorMode = Irp->RequestorMode;
  }
  v61 = RequestorMode;
  while ( 1 )
  {
    if ( v62 && !v69 )
    {
      NtfsReleaseFcbEx((__int64)v6, *(_QWORD *)(v91 + 184), 0);
      v62 = 0;
    }
    v19 = 0;
    if ( !v71 )
    {
      NtfsGetNextViewEntry((_LIST_ENTRY *)v6, &v103, &v104, (__int64)v115);
      v83 = v103;
      v89 = v104;
    }
    if ( !Table || v69 )
    {
      v20 = v77;
    }
    else
    {
      v91 = v86;
      NtfsAcquireSharedFcb((__int64)v6, *(_QWORD *)(v86 + 184), v86, 0);
      v62 = 1;
      NextViewIsoEntry = TxfGetNextViewIsoEntry(Table, &v95, &v88, (__int64)v111);
      v21 = NextViewIsoEntry;
      v82 = NextViewIsoEntry;
      v106 = NextViewIsoEntry;
      if ( !NextViewIsoEntry || (v31 = *((_QWORD *)NextViewIsoEntry + 1), v32 = *((_QWORD *)v6 + 49), v31 == v32) )
      {
        v20 = v95;
        v77 = v95;
        goto LABEL_22;
      }
      v33 = v32 ? *(_QWORD *)(v32 + 232) : 0LL;
      TxfReferenceTransactionForIsolation((__int64)v6, v31, v33);
      v20 = v95;
      v77 = v95;
    }
    v21 = v82;
LABEL_22:
    if ( !v20 && !v83 )
    {
      v22 = v81;
LABEL_25:
      v23 = v70;
      goto LABEL_26;
    }
    v26 = *((_QWORD *)v6 + 49);
    v27 = 0LL;
    if ( v26 )
    {
      v27 = *(_QWORD *)(v26 + 232);
    }
    if ( !v20 )
    {
LABEL_37:
      v7 = v83;
      v8 = v89;
      v69 = 1;
      v71 = 0;
      goto LABEL_38;
    }
    if ( !v83 )
    {
      if ( (((*(_QWORD *)(*((_QWORD *)v21 + 1) + 232LL) != v27) + 1) & *(_DWORD *)v21) != 0 )
      {
        v7 = (const void **)v20;
LABEL_67:
        v8 = v88;
LABEL_69:
        v71 = 1;
        v69 = 0;
        goto LABEL_38;
      }
LABEL_68:
      v7 = 0LL;
      v8 = 0LL;
      goto LABEL_69;
    }
    v28 = v96(v83, v20, 0LL);
    if ( v28 == -1 )
    {
      goto LABEL_37;
    }
    if ( v28 )
    {
      if ( v28 != 1 )
      {
        goto LABEL_38;
      }
      if ( (((*(_QWORD *)(*((_QWORD *)v82 + 1) + 232LL) != v27) + 1) & *(_DWORD *)v82) != 0 )
      {
        v7 = (const void **)v77;
        goto LABEL_67;
      }
      goto LABEL_68;
    }
    v7 = 0LL;
    v8 = 0LL;
    v71 = 0;
    v69 = 0;
    v34 = *(_DWORD *)v82;
    if ( *(_QWORD *)(*((_QWORD *)v82 + 1) + 232LL) == v27 )
    {
      if ( (v34 & 1) != 0 )
      {
        v7 = v83;
        v8 = v89;
      }
    }
    else if ( (v34 & 2) != 0 )
    {
      v7 = (const void **)v77;
      v8 = v88;
    }
LABEL_38:
    if ( !v7 )
    {
      goto LABEL_112;
    }
    v22 = v81;
    if ( v81 >= Length || v72 > Length - v81 || v93 && v81 )
    {
      goto LABEL_25;
    }
    if ( v78->Parameters.Read.ByteOffset.LowPart != 29 )
    {
      break;
    }
    if ( *(_DWORD *)v8 == 56 && *(_DWORD *)v7 == v74 )
    {
      memset(v121, 0, 0x48uLL);
      v45 = *(_QWORD *)(v8 + 8);
      v121[0] = *(_QWORD *)v45;
      *(_OWORD *)&v121[3] = *(_OWORD *)(v45 + 8);
      *(_OWORD *)&v121[5] = *(_OWORD *)(v45 + 24);
      *(_OWORD *)&v121[7] = *(_OWORD *)(v45 + 40);
      memmove(&v121[1], v7[1], *(unsigned int *)v7);
      v36 = 72LL;
      v37 = (__int128 *)v121;
LABEL_105:
      v46 = &v85[v81];
      if ( v61 )
      {
        RtlCopyToUser(v46, v37, v36);
      }
      else
      {
        RtlCopyVolatileMemory(v46, v37, v36);
      }
      v19 = v72;
      goto LABEL_45;
    }
    *(_DWORD *)(v90 + 4692) |= 1u;
LABEL_112:
    v6 = (char *)StartContext;
  }
  if ( v78->Parameters.Read.ByteOffset.LowPart != 32 )
  {
    if ( v78->Parameters.Read.ByteOffset.LowPart != 33 )
    {
      goto LABEL_45;
    }
    v35 = (char *)v7[1];
    if ( *(_DWORD *)v7 != 12 )
    {
      goto LABEL_112;
    }
    v116 = 0LL;
    DWORD2(v116) = *(_DWORD *)v35;
    *(_QWORD *)&v116 = *(_QWORD *)(v35 + 4);
    v36 = 16LL;
    v37 = &v116;
    goto LABEL_105;
  }
  if ( (unsigned int)Feature_1079744827__private_IsEnabledDeviceUsageNoInline() && *(_DWORD *)v8 < 0x30u )
  {
    goto LABEL_112;
  }
  v38 = *(_QWORD *)(v8 + 8);
  if ( (*(_DWORD *)(v38 + 4) & 4) != 0 )
  {
    goto LABEL_112;
  }
  v39 = *(_DWORD *)v8;
  v19 = *(_DWORD *)v8 - 8;
  v40 = v19;
  if ( v19 < v72 )
  {
    v19 = v72;
  }
  if ( v81 && v19 > Length - v81 )
  {
    v19 = 0;
  }
  else
  {
    if ( v39 > 0x30 )
    {
      if ( v40 > Length - v81 )
      {
        v40 = Length - v81;
      }
      v41 = v40 - 40;
    }
    else
    {
      v41 = 0;
    }
    Source = 0LL;
    v118 = 0LL;
    v119 = 0LL;
    v120 = 0LL;
    LODWORD(Source) = 0;
    *((_QWORD *)&Source + 1) = *(_QWORD *)(v38 + 16);
    *(_QWORD *)&v118 = *(_QWORD *)(v38 + 8);
    *((_QWORD *)&v118 + 1) = *(_QWORD *)(v38 + 24);
    *(_QWORD *)&v119 = *(_QWORD *)(v38 + 32);
    DWORD1(Source) = v39 - 48;
    if ( v41 )
    {
      memmove((char *)&v119 + 8, (const void *)(v38 + 48), v41);
    }
    v42 = &v85[v81];
    if ( v61 )
    {
      RtlCopyToUser(v42, &Source, 0x38uLL);
    }
    else
    {
      RtlCopyVolatileMemory(v42, &Source, 0x38uLL);
    }
    if ( v81 )
    {
      v43 = v81 - v70;
      v44 = (int *)&v85[v70];
      if ( v61 )
      {
        RtlWriteULongToUser(v44, v43);
      }
      else
      {
        *v44 = v43;
      }
    }
  }
LABEL_45:
  v29 = v19 + v81;
  if ( v19 + v81 > Length )
  {
    goto LABEL_46;
  }
  if ( v19 )
  {
    v70 = v81;
    v79 = v81;
    v76 = v19;
    v80 = v19;
    v81 = (v29 + 7) & 0xFFFFFFF8;
    v94 = v81;
    goto LABEL_112;
  }
  if ( v29 <= Length )
  {
    goto LABEL_25;
  }
LABEL_46:
  v23 = 0;
  v79 = 0;
  v76 = Length;
  v80 = Length;
LABEL_26:
  v24 = v77;
  if ( v7 && v7 == (const void **)v77 )
  {
    memmove(*(void **)(v105 + 376), v7[1], *(unsigned int *)v7);
    v24 = v77;
  }
  if ( v22 )
  {
    if ( v24 || v83 )
    {
      ClearFlagInterlocked((unsigned int *)(a5 + 4), 256);
    }
    else
    {
      SetFlagInterlocked((unsigned int *)(a5 + 4), 0x100u);
    }
    v66 = 0;
LABEL_31:
    v25 = v76;
  }
  else
  {
    v47 = (unsigned int *)(a5 + 4);
    if ( !v19 )
    {
      v66 = v84;
      SetFlagInterlocked(v47, 0x100u);
      goto LABEL_31;
    }
    v66 = -2147483643;
    ClearFlagInterlocked(v47, 256);
    v23 = v79;
    v25 = v80;
  }
  v48 = v25 + v23;
  v49 = Irp;
  Irp->IoStatus.Information = v48;
  v50 = StartContext;
  v16 = v78;
  v17 = v66;
  if ( v66 == -1073741592 )
  {
LABEL_121:
    v51 = a5;
    v52 = a4;
    goto LABEL_159;
  }
LABEL_155:
  if ( v17 != -1073741809 && (unsigned int)(v17 + 2147483643) > 1 && v17 < 0 )
  {
    goto LABEL_121;
  }
  v51 = a5;
  v52 = a4;
  NtfsUpdateFileTimestampsForAccess((__int64)v16->FileObject, *(_QWORD *)(a4 + 184), a5);
LABEL_159:
  if ( v62 )
  {
    NtfsReleaseFcbEx((__int64)v50, *(_QWORD *)(v91 + 184), 0);
  }
  if ( v63 )
  {
    TxfDereferenceForDefaultReader(v51);
  }
  NtfsReleaseFcbEx((__int64)v50, *(_QWORD *)(v52 + 184), 0);
  if ( v64 )
  {
    NtfsReleaseIndexCcb(v52, v51);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v65 && v115[3] && *(_QWORD *)v115[2] )
  {
    NtOfsFreeReadContext(*(_QWORD **)v115[2]);
  }
  if ( NtfsStatusDebugFlags
    && v66
    && v66 != 294
    && v66 - 298 > 1
    && v66 < 0xFFFFFFED
    && v66 != -1073741608
    && v66 != -1073741802
    && v66 != -1073741807
    && v66 + 2147483643 > 1
    && v66 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(v50, v66, 0x2D0C8Eu);
  }
  NtfsExtendedCompleteRequestInternal((__int64)v50, v49, v66, v109 != 0LL, (v66 & 0x80000000) == 0);
  return v66;
}

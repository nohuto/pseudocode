/*
 * XREFs of NtfsOffloadWrite
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     memset
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingShared
 *     NtfsAcquireResourceShared
 *     NtfsAsyncOffloadWriteCompletionRoutine
 *     NtfsCacheCoherencyFlush
 *     NtfsClearSupportedFeatures
 *     NtfsCreateOffloadIoContext
 *     NtfsDecodeFileObject
 *     NtfsDeviceIoControl2
 *     NtfsDeviceIoControlAsync3
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetIoAtEof
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsOffloadUpdateScb
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPreloadAllocationInternal
 *     NtfsPrepareForCriticalIo
 *     NtfsPrePostIrp
 *     NtfsPurgeFileRecordCache
 *     NtfsQuerySupportedFeatures
 *     NtfsRaiseStatusInternal
 *     NtfsReleasePagingResourcePriv
 *     NtfsSetSupportedFeatures
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForModification
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromFileObject
 *     RtlLongLongAdd
 */

__int64 __fastcall NtfsOffloadWrite(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  int v5; // edi
  __int64 v6; // r13
  __int64 v7; // r8
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  int v11; // ecx
  unsigned __int64 v12; // r15
  __int64 v13; // rdi
  LARGE_INTEGER *MasterIrp; // rbx
  unsigned __int64 v15; // rcx
  LARGE_INTEGER *v16; // r12
  unsigned __int64 QuadPart; // r9
  unsigned __int64 *p_QuadPart; // rsi
  __int64 v19; // r11
  PFILE_OBJECT v20; // r14
  BOOLEAN v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  signed int v27; // ebx
  unsigned int v28; // r8d
  _IRP *v29; // r11
  int v30; // eax
  int v31; // eax
  unsigned int v32; // r8d
  __int64 v33; // r14
  __int64 v34; // rbx
  _DWORD *v35; // rsi
  _ERESOURCE *v36; // rcx
  unsigned __int64 v37; // rdi
  unsigned __int64 v38; // rbx
  __int64 v39; // rax
  __int64 v40; // rdx
  char v41; // al
  unsigned __int64 v42; // rbx
  PEPROCESS ProcessId; // rax
  PLARGE_INTEGER v44; // r15
  BOOLEAN v45; // al
  unsigned int v46; // r8d
  unsigned __int64 v47; // rbx
  __int64 v48; // rdi
  __int64 v49; // rsi
  unsigned __int64 v50; // r8
  unsigned __int64 v51; // rcx
  __int64 v52; // r9
  char v53; // al
  char *v54; // rdi
  __int64 v55; // rcx
  LONGLONG *v56; // rdx
  _OWORD *v57; // rdi
  _OWORD *v58; // rax
  _QWORD *v59; // rdi
  int v60; // ebx
  unsigned __int64 v61; // rsi
  char v62; // al
  __int64 v63; // r9
  unsigned __int64 v64; // r10
  unsigned __int64 v65; // rdx
  _IRP *v66; // rdi
  _DWORD *v67; // r15
  int v68; // ebx
  int v69; // eax
  LARGE_INTEGER v70; // r14
  _FILE_OBJECT *v71; // r15
  _IRP *v72; // rdi
  __int64 v73; // r8
  _DWORD *v74; // rdi
  __int64 v75; // r9
  int v76; // eax
  unsigned int i; // eax
  __int64 v78; // r9
  unsigned __int64 v79; // rdi
  _LIST_ENTRY **p_Blink; // rsi
  __int64 v81; // rax
  int v82; // eax
  LARGE_INTEGER *v83; // [rsp+30h] [rbp-F8h]
  _IRP *v84; // [rsp+30h] [rbp-F8h]
  unsigned __int32 v85; // [rsp+60h] [rbp-C8h]
  int v86; // [rsp+60h] [rbp-C8h]
  unsigned int v87; // [rsp+60h] [rbp-C8h]
  char v88; // [rsp+64h] [rbp-C4h]
  unsigned __int64 v89; // [rsp+68h] [rbp-C0h] BYREF
  char v90[8]; // [rsp+70h] [rbp-B8h] BYREF
  PVOID Entry; // [rsp+78h] [rbp-B0h]
  __int64 v92; // [rsp+80h] [rbp-A8h]
  int v93[2]; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v94; // [rsp+90h] [rbp-98h] BYREF
  PVOID v95; // [rsp+98h] [rbp-90h] BYREF
  int v96; // [rsp+A0h] [rbp-88h]
  int v97[2]; // [rsp+A8h] [rbp-80h] BYREF
  PFILE_OBJECT FileObject; // [rsp+B0h] [rbp-78h]
  _QWORD *v99; // [rsp+B8h] [rbp-70h] BYREF
  PLARGE_INTEGER Length; // [rsp+C0h] [rbp-68h]
  unsigned __int64 v101; // [rsp+C8h] [rbp-60h]
  LONGLONG *v102; // [rsp+D0h] [rbp-58h]
  __int64 v103; // [rsp+D8h] [rbp-50h]
  __int64 v104; // [rsp+E0h] [rbp-48h]
  unsigned __int64 v105[8]; // [rsp+E8h] [rbp-40h] BYREF
  _LIST_ENTRY *Context; // [rsp+130h] [rbp+8h]
  _IRP *Irp; // [rsp+138h] [rbp+10h]
  BOOLEAN v108; // [rsp+140h] [rbp+18h] BYREF
  __int64 v109; // [rsp+148h] [rbp+20h] BYREF

  Irp = a2;
  Context = (_LIST_ENTRY *)a1;
  v109 = 0LL;
  v99 = 0LL;
  v89 = 0LL;
  v94 = 0LL;
  *(_QWORD *)v97 = 0LL;
  *(_QWORD *)v93 = 0LL;
  v108 = 0;
  v88 = 1;
  Entry = 0LL;
  v92 = 0LL;
  v95 = 0LL;
  v90[0] = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  a2->IoStatus.Information = 0LL;
  FileObject = CurrentStackLocation->FileObject;
  v5 = NtfsDecodeFileObject(a1, FileObject, &v109, &v99, &v89, &v94, 0);
  v6 = v109;
  if ( !NtfsQuerySupportedFeatures(v109, a1, v7, 1) )
  {
    v8 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC00000BB, 0x128470u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 1213553;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  v103 = 2LL;
  if ( v5 != 2 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x12847Au);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 1213563;
    goto LABEL_6;
  }
  v11 = *(_DWORD *)(v6 + 4);
  if ( (v11 & 0xA000021) != 1 )
  {
    if ( (v11 & 0x20) != 0 )
    {
      v8 = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC0000189, 0x12848Bu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741431, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1213580;
      goto LABEL_6;
    }
    if ( (v11 & 0x8000001) != 1 )
    {
      v8 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC000026E, 0x128497u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741202, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1213592;
      goto LABEL_6;
    }
    if ( (v11 & 0x2000000) != 0 )
    {
      v8 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC00000A2, 0x1284A1u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741662, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1213602;
      goto LABEL_6;
    }
  }
  v12 = v89;
  if ( (*(_DWORD *)(v89 + 512) & 0x1000000) == 0 )
  {
    LOBYTE(v109) = BYTE4(Context->Blink) & 1;
    v13 = v94;
    if ( v94 && (*(_DWORD *)(v94 + 4) & 0x2000) != 0 )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1284BBu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1213628;
      goto LABEL_6;
    }
    if ( CurrentStackLocation->Parameters.Create.Options < 0x220 )
    {
      v8 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC0000023, 0x1284C7u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1213640;
      goto LABEL_6;
    }
    if ( CurrentStackLocation->Parameters.Read.Length < 0x10 )
    {
      v8 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC0000023, 0x1284CDu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1213646;
      goto LABEL_6;
    }
    MasterIrp = (LARGE_INTEGER *)Irp->AssociatedIrp.MasterIrp;
    v102 = (LONGLONG *)MasterIrp;
    v15 = *(unsigned int *)(v6 + 364);
    v16 = MasterIrp + 1;
    QuadPart = MasterIrp[1].QuadPart;
    if ( QuadPart % v15 )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1284DEu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1213663;
      goto LABEL_6;
    }
    p_QuadPart = (unsigned __int64 *)&MasterIrp[2].QuadPart;
    Length = MasterIrp + 2;
    if ( MasterIrp[2].QuadPart % v15 )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1284E4u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1213669;
      goto LABEL_6;
    }
    if ( MasterIrp[3].QuadPart % v15 )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1284EAu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1213675;
      goto LABEL_6;
    }
    if ( MasterIrp->LowPart != 544 )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1284F0u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1213681;
      goto LABEL_6;
    }
    if ( (int)RtlLongLongAdd(QuadPart, MasterIrp[2].QuadPart, v105) < 0 )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1284FCu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1213693;
      goto LABEL_6;
    }
    if ( !v19 )
    {
      MasterIrp->QuadPart = 16LL;
      v16->QuadPart = 0LL;
      a2->IoStatus.Information = 16LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, 0, Irp != 0LL, 1);
      return 0LL;
    }
    if ( *(_QWORD *)(v89 + 528) )
    {
      v8 = -1073700188;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC000A2A4, 0x128515u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700188, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1213718;
      goto LABEL_6;
    }
    if ( v13 )
    {
      LODWORD(Context[16].Blink) = *(_DWORD *)(v13 + 100);
    }
    v20 = FileObject;
    v21 = v109;
    v22 = (__int64)Context;
    if ( !FileObject->SectionObjectPointer->DataSectionObject )
    {
      v23 = v89;
      LOBYTE(v25) = NtfsAcquirePagingShared((__int64)Context, v89, v109, 0LL);
      v108 = v25;
      if ( !v20->SectionObjectPointer->DataSectionObject )
      {
        goto LABEL_91;
      }
      if ( (_BYTE)v25 )
      {
        NtfsReleasePagingResourcePriv(v25, v23);
        v108 = 0;
      }
      v21 = v109;
      v22 = (__int64)Context;
    }
    v108 = NtfsAcquirePagingResourceExclusive(v22, v89, v21);
    LOBYTE(v25) = v108;
LABEL_91:
    if ( !(_BYTE)v25 )
    {
      NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 1213766LL);
    }
    v26 = *(unsigned __int16 *)(v89 + 460);
    if ( (_BYTE)v26 )
    {
      v27 = -1073700188;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_97:
        v85 = v27;
LABEL_98:
        v29 = 0LL;
LABEL_248:
        if ( v88 != (_BYTE)v29 )
        {
          if ( v108 != (_BYTE)v29 )
          {
            if ( !Context || LODWORD(Context[1].Blink) == (_DWORD)v29 )
            {
              v79 = v89;
              NtfsReleasePagingResourcePriv(v26, *(_QWORD *)(v89 + 184));
              v29 = 0LL;
              if ( Context )
              {
                p_Blink = &Context[2].Blink;
                do
                {
                  if ( *p_Blink == *(_LIST_ENTRY **)(v79 + 184) )
                  {
                    *p_Blink = 0LL;
                  }
                  ++p_Blink;
                  --v103;
                }
                while ( v103 );
              }
            }
            else
            {
              for ( i = (unsigned int)v29; i < 2; ++i )
              {
                v78 = *((_QWORD *)&Context[2].Blink + i);
                if ( !v78 || v78 == *(_QWORD *)(v89 + 184) )
                {
                  *((_QWORD *)&Context[2].Blink + i) = *(_QWORD *)(v89 + 184);
                  break;
                }
              }
            }
          }
          if ( Entry )
          {
            ExFreeToLookasideListEx(&NtfsFileOffloadLookasideList, Entry);
            v29 = 0LL;
          }
          if ( v95 )
          {
            ExFreeToLookasideListEx(&NtfsOffloadIoContextLookasideList, v95);
            v29 = 0LL;
          }
        }
        if ( Irp )
        {
          if ( v88 == (_BYTE)v29 )
          {
            Irp = v29;
            v85 = 259;
          }
          else
          {
            v81 = (__int64)v29;
            if ( v27 >= 0 )
            {
              v81 = 16LL;
            }
            Irp->IoStatus.Information = v81;
          }
        }
        if ( NtfsStatusDebugFlags
          && v85 != 294
          && v85
          && v85 - 298 > 1
          && v85 < 0xFFFFFFED
          && v85 != -1073741608
          && v85 != -1073741802
          && v85 != -1073741807
          && v85 + 2147483643 > 1
          && v85 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(Context, v85, 0x12882Bu);
          LODWORD(v29) = 0;
        }
        v82 = (int)v29;
        LOBYTE(v82) = (v85 & 0x80000000) == 0;
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v85, Irp != 0LL, v82);
        v8 = v85;
        if ( !NtfsStatusDebugFlags
          || v85 == 294
          || !v85
          || v85 - 298 <= 1
          || v85 >= 0xFFFFFFED
          || v85 == -1073741608
          || v85 == -1073741802
          || v85 == -1073741807
          || v85 + 2147483643 <= 1
          || v85 == 259 )
        {
          return v8;
        }
        v9 = 1214509;
        goto LABEL_6;
      }
      v28 = 1213777;
LABEL_96:
      NtfsStatusTraceAndDebugInternal(0LL, v27, v28);
      goto LABEL_97;
    }
    if ( (v26 & 0x4000) != 0 )
    {
      v27 = -1073700188;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_97;
      }
      v28 = 1213783;
      goto LABEL_96;
    }
    if ( (v26 & 0x8000u) != 0LL )
    {
      v27 = -1073700188;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_97;
      }
      v28 = 1213789;
      goto LABEL_96;
    }
    v30 = *(_DWORD *)(v12 + 512);
    if ( (v30 & 0x10000) != 0 )
    {
      v27 = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_97;
      }
      v28 = 1213799;
      goto LABEL_96;
    }
    if ( (v30 & 0x4000000) != 0 )
    {
      v27 = -1073741431;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_97;
      }
      v28 = 1213805;
      goto LABEL_96;
    }
    if ( v20->SectionObjectPointer->DataSectionObject )
    {
      if ( *(_DWORD *)(v89 + 216) )
      {
        v27 = -1073740747;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_97;
        }
        v28 = 1213829;
        goto LABEL_96;
      }
      v27 = NtfsCacheCoherencyFlush(
              (__int64)Context,
              v24,
              v89,
              v16->QuadPart,
              *p_QuadPart,
              1,
              *(_DWORD *)(v89 + 220) == 0);
      v85 = v27;
      if ( v27 < 0 )
      {
        goto LABEL_98;
      }
      if ( v20->PrivateCacheMap )
      {
        CcUninitializeCacheMap(v20, 0LL, 0LL);
      }
    }
    if ( v13 && (*(_DWORD *)(v13 + 4) & 0x8000) != 0 )
    {
      v27 = -1073741528;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_97;
      }
      v28 = 1213875;
      goto LABEL_96;
    }
    v31 = *(_DWORD *)(v12 + 512);
    if ( (v31 & 0x40) != 0 )
    {
      v27 = -1073741533;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_97;
      }
      v28 = 1213885;
      goto LABEL_96;
    }
    if ( (v31 & 0x10000) != 0 )
    {
      v27 = -1073741202;
    }
    else
    {
      v27 = (v31 & 0x1000000) != 0 ? 0xC0000008 : 0;
    }
    v85 = v27;
    if ( v27 < 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_98;
      }
      if ( (unsigned int)(v27 + 2147483643) <= 1 )
      {
LABEL_133:
        v29 = 0LL;
        goto LABEL_248;
      }
      v32 = 1213891;
LABEL_132:
      NtfsStatusTraceAndDebugInternal(0LL, v27, v32);
      goto LABEL_133;
    }
    v26 = *(unsigned int *)(v6 + 356);
    v33 = v16->QuadPart / v26;
    if ( v33 < 0 )
    {
      v27 = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_97;
      }
      v28 = 1213908;
      goto LABEL_96;
    }
    v26 = v16->QuadPart + *p_QuadPart;
    if ( v26 > *(_QWORD *)(v6 + 7776) )
    {
      v27 = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_97;
      }
      v28 = 1213918;
      goto LABEL_96;
    }
    if ( *(_DWORD *)(v89 + 256) == 160 )
    {
      v27 = -1073700188;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_97;
      }
      v28 = 1213925;
      goto LABEL_96;
    }
    v34 = v89;
    v35 = (_DWORD *)(v89 + 200);
    if ( (*(_DWORD *)(v89 + 200) & 0x20) == 0 )
    {
      NtfsAcquireResourceShared(v26, v89, 1u);
      NtfsUpdateScbFromAttribute((__int64)Context, v34, 0LL);
      if ( *(_WORD *)v34 == 1794 )
      {
        v36 = (_ERESOURCE *)(*(_QWORD *)(v34 + 104) + 64LL);
      }
      else
      {
        v36 = *(_ERESOURCE **)(v89 + 8);
      }
      ExReleaseResourceLite(v36);
    }
    v37 = v89;
    v85 = FsRtlCheckOplock(
            (POPLOCK)(v89 + 88),
            Irp,
            Context,
            (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
            (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
    v29 = 0LL;
    if ( v85 )
    {
      Irp = 0LL;
      Context = 0LL;
      v27 = v85;
      if ( !NtfsStatusDebugFlags
        || ((v85 - 294) & 0xFFFFFFFA) == 0 && v85 != 295
        || v85 >= 0xFFFFFFED
        || v85 == -1073741608
        || v85 == -1073741802
        || v85 == -1073741807
        || v85 + 2147483643 <= 1
        || v85 == 259 )
      {
        goto LABEL_248;
      }
      v32 = 1213962;
      goto LABEL_132;
    }
    v38 = v89;
    if ( !*(_BYTE *)(v89 + 5) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v89 + 192) + 4LL) & 0x4000005) == 1
        && *(_WORD *)v89 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(v37 + 88)) )
      {
        if ( *(_DWORD *)(v38 + 452)
          || (v39 = *(_QWORD *)(v38 + 584)) != 0 && *(_BYTE *)(v39 + 16)
          || (v40 = *(_QWORD *)(v38 + 192),
              (*(_DWORD *)(v40 + 4) & 0x2000000) != 0 || (*(_DWORD *)(v12 + 512) & 0x4000000) != 0)
          || *(_QWORD *)(v89 + 528)
          || *(_QWORD *)(v40 + 40) )
        {
          v41 = 2;
        }
        else
        {
          v41 = 1;
        }
      }
      else
      {
        v41 = 0;
      }
      *(_BYTE *)(v38 + 5) = v41;
    }
    v42 = v89;
    if ( *(_QWORD *)(v89 + 584) )
    {
      ProcessId = IoGetRequestorProcess(Irp);
      v44 = Length;
      v45 = FsRtlFastCheckLockForWrite(*(PFILE_LOCK *)(v42 + 584), v16, Length, 0, FileObject, ProcessId);
      v29 = 0LL;
      if ( !v45 )
      {
        v27 = -1073741740;
        if ( NtfsStatusDebugFlags )
        {
          v46 = 1213991;
LABEL_177:
          NtfsStatusTraceAndDebugInternal(0LL, v27, v46);
          v29 = 0LL;
          goto LABEL_178;
        }
        goto LABEL_178;
      }
    }
    else
    {
      v44 = Length;
    }
    NtfsPurgeFileRecordCache((__int64)Context);
    if ( (*v35 & 8) != 0 )
    {
      v29 = 0LL;
      v27 = -1073700188;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_178;
      }
      v46 = 1214007;
      goto LABEL_177;
    }
    v47 = v89;
    v48 = v89 + 160;
    v49 = v89 + 120;
    FsRtlAcquireHeaderMutex(v89 + 120, v89 + 160);
    v50 = v16->QuadPart;
    if ( v16->QuadPart >= *(_QWORD *)(v47 + 32) )
    {
      FsRtlReleaseHeaderMutex(v49, v48);
      v27 = -1073741807;
      goto LABEL_97;
    }
    v51 = *(_QWORD *)(v89 + 40);
    if ( v50 > v51 )
    {
      FsRtlReleaseHeaderMutex(v49, v48);
      v29 = 0LL;
      v27 = -1073740750;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_178;
      }
      v46 = 1214048;
      goto LABEL_177;
    }
    v52 = v44->QuadPart;
    if ( v50 + v44->QuadPart > v51 )
    {
      v53 = v109;
      if ( !(_BYTE)v109 )
      {
        v53 = 1;
      }
      LOBYTE(v109) = v53;
      NtfsGetIoAtEof((__int64)Context, v89, v50, v52, v53, v90);
    }
    FsRtlReleaseHeaderMutex(v49, v48);
    NtfsPreloadAllocationInternal((__int64)Context, v89, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    v86 = NtfsPrepareForCriticalIo((__int64)Context, Irp, v89, v16->QuadPart, v44->QuadPart, 2);
    v29 = 0LL;
    if ( v86 < 0 )
    {
      v27 = v86;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_178;
      }
      if ( (unsigned int)v86 >= 0xFFFFFFED )
      {
        goto LABEL_178;
      }
      if ( v86 == -1073741802 )
      {
        goto LABEL_178;
      }
      if ( v86 == -1073741807 )
      {
        goto LABEL_178;
      }
      v26 = 1LL;
      if ( (unsigned int)(v86 + 2147483643) <= 1 || v86 == -1073741608 )
      {
        goto LABEL_178;
      }
      v46 = 1214118;
      goto LABEL_177;
    }
    Entry = ExAllocateFromLookasideListEx(&NtfsFileOffloadLookasideList);
    v29 = 0LL;
    if ( Entry )
    {
      v54 = (char *)Entry;
      memset(Entry, 0, 0x1000uLL);
      *(_DWORD *)v54 = 28;
      v55 = 4LL;
      *((_DWORD *)v54 + 1) = 4;
      *((_DWORD *)v54 + 3) = 32;
      *((_DWORD *)v54 + 4) = 528;
      v56 = v102;
      *((_QWORD *)v54 + 5) = v102[3];
      v57 = v54 + 48;
      v58 = v56 + 4;
      do
      {
        *v57 = *v58;
        v57[1] = v58[1];
        v57[2] = v58[2];
        v57[3] = v58[3];
        v57[4] = v58[4];
        v57[5] = v58[5];
        v57[6] = v58[6];
        v57 += 8;
        *(v57 - 1) = v58[7];
        v58 += 8;
        --v55;
      }
      while ( v55 );
      v59 = Entry;
      *((_DWORD *)Entry + 5) = 560;
      v60 = 0;
      v96 = 0;
      v104 = v33;
      NtfsPostUsnChangeWithOverrideOption((__int64)Context, v89, 1, 0, v16->QuadPart, v44->QuadPart, 0LL);
      v61 = v92;
      while ( 1 )
      {
        v62 = NtfsLookupNtfsMcbEntryWithSyncFlag(v89 + 400, v33, (LONGLONG *)v97, (LONGLONG *)v93, 0LL, 0LL, 0LL, 0LL);
        v29 = 0LL;
        if ( !v62 && !v60 )
        {
          v27 = -1073741566;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_178;
          }
          v46 = 1214222;
          goto LABEL_177;
        }
        if ( v62 )
        {
          if ( *(_QWORD *)v97 == -1LL )
          {
            v27 = -1073741566;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_178;
            }
            v46 = 1214236;
            goto LABEL_177;
          }
          v63 = 2LL * v60;
          v59[v63 + 70] = *(_QWORD *)v97 << *(_BYTE *)(v6 + 488);
          v59[v63 + 71] = *(_QWORD *)v93 << *(_BYTE *)(v6 + 488);
          v64 = (*(_QWORD *)v93 << *(_BYTE *)(v6 + 488)) + v92;
          v92 = v64;
          v101 = v64;
          if ( !v60 )
          {
            v65 = v16->QuadPart % (unsigned __int64)*(unsigned int *)(v6 + 356);
            if ( v65 )
            {
              v59[70] += v65;
              v64 = v59[71] - v16->QuadPart % (unsigned __int64)*(unsigned int *)(v6 + 356);
              v92 = v64;
              v59[71] = v64;
              v101 = v64;
            }
          }
          if ( v64 >= v44->QuadPart )
          {
            v59[2 * v60 + 71] += v44->QuadPart - v64;
            v92 = v44->QuadPart;
            v101 = v92;
          }
          v96 = ++v60;
          v61 = v92;
        }
        if ( v60 >= 221 || !v62 && v60 || v61 >= v44->QuadPart )
        {
          break;
        }
        v33 += *(_QWORD *)v93;
        v104 = v33;
      }
      v66 = (_IRP *)Entry;
      v67 = (char *)Entry + 24;
      v68 = 16 * v60;
      *((_DWORD *)Entry + 6) = v68;
      if ( !(_BYTE)v109 )
      {
        v72 = (_IRP *)Entry;
        v27 = NtfsCreateOffloadIoContext((__int64)Irp, v99, v94, (__int64)Entry, &v108, &v95);
        v85 = v27;
        v29 = 0LL;
        if ( v27 >= 0 )
        {
          NtfsPrePostIrp((__int64)Context, Irp, v73);
          v88 = 0;
          v84 = v72;
          v74 = v95;
          v76 = NtfsDeviceIoControlAsync3(
                  (__int64)Context,
                  *(_DEVICE_OBJECT **)(v6 + 224),
                  v6,
                  v75,
                  (IO_COMPLETION_ROUTINE *)NtfsAsyncOffloadWriteCompletionRoutine,
                  v95,
                  v84,
                  *v67 + 560,
                  0x10u,
                  3,
                  0LL,
                  0LL);
          v27 = v76;
          v85 = v76;
          v29 = 0LL;
          if ( v76 < 0 )
          {
            v74[2] = v76;
            NtfsAsyncOffloadWriteCompletionRoutine(0LL, 0LL, (__int64)v74);
            v29 = 0LL;
          }
        }
        goto LABEL_248;
      }
      LODWORD(v83) = 16;
      v69 = NtfsDeviceIoControl2(
              (__int64)Context,
              *(_DEVICE_OBJECT **)(v6 + 224),
              v6,
              0x2D9404u,
              v66,
              v68 + 560,
              v83,
              3);
      v87 = v69;
      if ( v69 < 0 )
      {
        if ( v69 == -1073741637 || v69 == -1073740701 )
        {
          NtfsClearSupportedFeatures(v6);
        }
        else
        {
          NtfsSetSupportedFeatures(v6);
        }
      }
      else
      {
        v70.QuadPart = (LONGLONG)v66->MdlAddress + v16->QuadPart;
        v71 = FileObject;
        NtfsUpdateFileTimestampsForModification(FileObject, (__int64)v99, v94);
        v29 = 0LL;
        if ( v90[0] )
        {
          NtfsUpdateScbFromFileObject(v71, v89, 0);
          NtfsOffloadUpdateScb(Context, v89, v71, v70);
          v29 = 0LL;
        }
        *v16 = (LARGE_INTEGER)v66->MdlAddress;
        *v102 = 16LL;
      }
      v27 = v87;
      if ( NtfsStatusDebugFlags )
      {
        if ( v87 != 294 )
        {
          if ( v87 )
          {
            v26 = 1LL;
            if ( v87 - 298 > 1
              && v87 < 0xFFFFFFED
              && v87 != -1073741608
              && v87 != -1073741802
              && v87 != -1073741807
              && v87 + 2147483643 > 1
              && v87 != 259 )
            {
              v46 = 1214389;
              goto LABEL_177;
            }
          }
        }
      }
      goto LABEL_178;
    }
    v27 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v46 = 1214131;
      goto LABEL_177;
    }
LABEL_178:
    v85 = v27;
    goto LABEL_248;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(Context, 0xC0000008, 0x1284ADu);
  }
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741816, Irp != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x1284AEu);
  }
  return 3221225480LL;
}

/*
 * XREFs of NtfsOffloadWrite @ 0x1400D95FC
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetIoAtEof @ 0x14000CA40 (NtfsGetIoAtEof.c)
 *     NtfsPrePostIrp @ 0x14000D920 (NtfsPrePostIrp.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     NtfsAcquireResourceShared @ 0x14001D9C0 (NtfsAcquireResourceShared.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x140026DC0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     RtlLongLongAdd @ 0x140033C80 (RtlLongLongAdd.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x14004B3E0 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsClearSupportedFeatures @ 0x14004B580 (NtfsClearSupportedFeatures.c)
 *     NtfsSetSupportedFeatures @ 0x14004B62C (NtfsSetSupportedFeatures.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsCreateOffloadIoContext @ 0x1400D6DC4 (NtfsCreateOffloadIoContext.c)
 *     NtfsOffloadUpdateScb @ 0x1400D93F0 (NtfsOffloadUpdateScb.c)
 *     NtfsPreloadAllocationInternal @ 0x140138020 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquirePagingShared @ 0x14016E5D0 (NtfsAcquirePagingShared.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x140198790 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsUpdateScbFromFileObject @ 0x1401A4030 (NtfsUpdateScbFromFileObject.c)
 *     NtfsCacheCoherencyFlush @ 0x1401A9874 (NtfsCacheCoherencyFlush.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBB40 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6410 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeviceIoControlAsync3 @ 0x14024E460 (NtfsDeviceIoControlAsync3.c)
 *     NtfsDeviceIoControl2 @ 0x14025210C (NtfsDeviceIoControl2.c)
 *     NtfsPrepareForCriticalIo @ 0x14025AB90 (NtfsPrepareForCriticalIo.c)
 *     NtfsQuerySupportedFeatures @ 0x1402A4C18 (NtfsQuerySupportedFeatures.c)
 */

__int64 __fastcall NtfsOffloadWrite(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  int v5; // edi
  __int64 v6; // r9
  __int64 v7; // r13
  __int64 v8; // r8
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  int v12; // ecx
  __int64 v13; // r15
  __int64 v14; // rdi
  LARGE_INTEGER *v15; // rbx
  unsigned __int64 v16; // rcx
  LARGE_INTEGER *v17; // r12
  unsigned __int64 QuadPart; // r9
  __int64 *v19; // rsi
  __int64 v20; // r8
  __int64 v21; // r11
  PFILE_OBJECT v22; // r14
  char *v23; // rcx
  __int64 v24; // rbx
  int v25; // edx
  __int64 v26; // rcx
  unsigned __int64 v27; // rcx
  signed int v28; // ebx
  unsigned int v29; // r8d
  _IRP *v30; // r11
  int v31; // eax
  int v32; // eax
  unsigned int v33; // r8d
  __int64 v34; // r14
  __int64 v35; // rbx
  _DWORD *v36; // rsi
  struct _ERESOURCE *v37; // rcx
  __int64 v38; // rdi
  __int64 v39; // rbx
  __int64 v40; // rax
  __int64 v41; // rdx
  char v42; // al
  __int64 v43; // rbx
  PEPROCESS ProcessId; // rax
  PLARGE_INTEGER v45; // r15
  BOOLEAN v46; // al
  unsigned int v47; // r8d
  __int64 v48; // rbx
  __int64 v49; // rdi
  __int64 v50; // rsi
  unsigned __int64 v51; // r8
  unsigned __int64 v52; // rcx
  __int64 v53; // r9
  char v54; // al
  char *v55; // rdi
  __int64 v56; // rcx
  LONGLONG *v57; // rdx
  _OWORD *v58; // rdi
  _OWORD *v59; // rax
  _QWORD *v60; // rdi
  int v61; // ebx
  unsigned __int64 v62; // rsi
  char v63; // al
  __int64 v64; // r9
  unsigned __int64 v65; // r10
  unsigned __int64 v66; // rdx
  LARGE_INTEGER *v67; // rdi
  _DWORD *v68; // r15
  int v69; // ebx
  int v70; // eax
  signed __int64 v71; // r14
  PFILE_OBJECT v72; // r15
  PVOID v73; // rdi
  _DWORD *v74; // rdi
  int v75; // r9d
  int v76; // eax
  unsigned int i; // eax
  __int64 v78; // r9
  __int64 v79; // rdi
  _QWORD *v80; // rsi
  __int64 v81; // rax
  int v82; // eax
  LARGE_INTEGER *Src; // [rsp+30h] [rbp-F8h]
  void *Srca; // [rsp+30h] [rbp-F8h]
  PULONG v85; // [rsp+38h] [rbp-F0h]
  unsigned __int32 v86; // [rsp+60h] [rbp-C8h]
  int v87; // [rsp+60h] [rbp-C8h]
  unsigned int v88; // [rsp+60h] [rbp-C8h]
  char v89; // [rsp+64h] [rbp-C4h]
  __int64 v90; // [rsp+68h] [rbp-C0h] BYREF
  char v91[8]; // [rsp+70h] [rbp-B8h] BYREF
  PVOID Entry; // [rsp+78h] [rbp-B0h]
  __int64 v93; // [rsp+80h] [rbp-A8h]
  int v94[2]; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v95; // [rsp+90h] [rbp-98h] BYREF
  PVOID v96; // [rsp+98h] [rbp-90h] BYREF
  int v97; // [rsp+A0h] [rbp-88h]
  int v98[2]; // [rsp+A8h] [rbp-80h] BYREF
  PFILE_OBJECT FileObject; // [rsp+B0h] [rbp-78h]
  _QWORD *v100; // [rsp+B8h] [rbp-70h] BYREF
  PLARGE_INTEGER Length; // [rsp+C0h] [rbp-68h]
  unsigned __int64 v102; // [rsp+C8h] [rbp-60h]
  LONGLONG *v103; // [rsp+D0h] [rbp-58h]
  __int64 v104; // [rsp+D8h] [rbp-50h]
  __int64 v105; // [rsp+E0h] [rbp-48h]
  unsigned __int64 v106[8]; // [rsp+E8h] [rbp-40h] BYREF
  char *Context; // [rsp+130h] [rbp+8h]
  PIRP Irp; // [rsp+138h] [rbp+10h]
  char v109; // [rsp+140h] [rbp+18h] BYREF
  __int64 v110; // [rsp+148h] [rbp+20h] BYREF

  Irp = a2;
  Context = (char *)a1;
  v110 = 0LL;
  v100 = 0LL;
  v90 = 0LL;
  v95 = 0LL;
  *(_QWORD *)v98 = 0LL;
  *(_QWORD *)v94 = 0LL;
  v109 = 0;
  v89 = 1;
  Entry = 0LL;
  v93 = 0LL;
  v96 = 0LL;
  v91[0] = 0;
  v4 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  FileObject = *(PFILE_OBJECT *)(v4 + 48);
  v5 = NtfsDecodeFileObject(a1, (__int64)FileObject, &v110, &v100, &v90, &v95, 0);
  LOBYTE(v6) = 1;
  v7 = v110;
  if ( !(unsigned __int8)NtfsQuerySupportedFeatures(v110, a1, v8, v6) )
  {
    v9 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 0x128470u);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741637, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1213553;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  v104 = 2LL;
  if ( v5 != 2 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12847Au);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1213563;
    goto LABEL_6;
  }
  v12 = *(_DWORD *)(v7 + 4);
  if ( (v12 & 0xA000021) != 1 )
  {
    if ( (v12 & 0x20) != 0 )
    {
      v9 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000189, 0x12848Bu);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741431, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213580;
      goto LABEL_6;
    }
    if ( (v12 & 0x8000001) != 1 )
    {
      v9 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000026E, 0x128497u);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741202, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213592;
      goto LABEL_6;
    }
    if ( (v12 & 0x2000000) != 0 )
    {
      v9 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000A2, 0x1284A1u);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741662, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213602;
      goto LABEL_6;
    }
  }
  v13 = v90;
  if ( (*(_DWORD *)(v90 + 512) & 0x1000000) == 0 )
  {
    LOBYTE(v110) = Context[12] & 1;
    v14 = v95;
    if ( v95 && (*(_DWORD *)(v95 + 4) & 0x2000) != 0 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1284BBu);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213628;
      goto LABEL_6;
    }
    if ( *(_DWORD *)(v4 + 16) < 0x220u )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 0x1284C7u);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741789, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213640;
      goto LABEL_6;
    }
    if ( *(_DWORD *)(v4 + 8) < 0x10u )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 0x1284CDu);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741789, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213646;
      goto LABEL_6;
    }
    v15 = (LARGE_INTEGER *)*((_QWORD *)Irp + 3);
    v103 = (LONGLONG *)v15;
    v16 = *(unsigned int *)(v7 + 364);
    v17 = v15 + 1;
    QuadPart = v15[1].QuadPart;
    if ( QuadPart % v16 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1284DEu);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213663;
      goto LABEL_6;
    }
    v19 = (__int64 *)&v15[2];
    Length = v15 + 2;
    if ( v15[2].QuadPart % v16 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1284E4u);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213669;
      goto LABEL_6;
    }
    if ( v15[3].QuadPart % v16 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1284EAu);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213675;
      goto LABEL_6;
    }
    if ( v15->LowPart != 544 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1284F0u);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213681;
      goto LABEL_6;
    }
    if ( (int)RtlLongLongAdd(QuadPart, v15[2].QuadPart, v106) < 0 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1284FCu);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213693;
      goto LABEL_6;
    }
    if ( !v21 )
    {
      v15->QuadPart = 16LL;
      v17->QuadPart = 0LL;
      *((_QWORD *)a2 + 7) = 16LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, 0, Irp != 0LL, 1);
      return 0LL;
    }
    if ( *(_QWORD *)(v90 + 528) )
    {
      v9 = -1073700188;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000A2A4, 0x128515u);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073700188, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213718;
      goto LABEL_6;
    }
    if ( v14 )
      *((_DWORD *)Context + 66) = *(_DWORD *)(v14 + 100);
    v22 = FileObject;
    LOBYTE(v20) = v110;
    v23 = Context;
    if ( !**((_QWORD **)FileObject + 5) )
    {
      v24 = v90;
      LOBYTE(v26) = NtfsAcquirePagingShared(Context, v90, v20, 0LL);
      v109 = v26;
      if ( !**((_QWORD **)v22 + 5) )
        goto LABEL_91;
      if ( (_BYTE)v26 )
      {
        NtfsReleasePagingResourcePriv(v26, v24);
        v109 = 0;
      }
      LOBYTE(v20) = v110;
      v23 = Context;
    }
    v109 = NtfsAcquirePagingResourceExclusive(v23, v90, v20);
    LOBYTE(v26) = v109;
LABEL_91:
    if ( !(_BYTE)v26 )
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1213766LL);
    v27 = *(unsigned __int16 *)(v90 + 460);
    if ( (_BYTE)v27 )
    {
      v28 = -1073700188;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_97:
        v86 = v28;
LABEL_98:
        v30 = 0LL;
LABEL_248:
        if ( v89 != (_BYTE)v30 )
        {
          if ( v109 != (_BYTE)v30 )
          {
            if ( !Context || *((_DWORD *)Context + 6) == (_DWORD)v30 )
            {
              v79 = v90;
              NtfsReleasePagingResourcePriv(v27, *(_QWORD *)(v90 + 184));
              v30 = 0LL;
              if ( Context )
              {
                v80 = Context + 40;
                do
                {
                  if ( *v80 == *(_QWORD *)(v79 + 184) )
                    *v80 = 0LL;
                  ++v80;
                  --v104;
                }
                while ( v104 );
              }
            }
            else
            {
              for ( i = (unsigned int)v30; i < 2; ++i )
              {
                v78 = *(_QWORD *)&Context[8 * i + 40];
                if ( !v78 || v78 == *(_QWORD *)(v90 + 184) )
                {
                  *(_QWORD *)&Context[8 * i + 40] = *(_QWORD *)(v90 + 184);
                  break;
                }
              }
            }
          }
          if ( Entry )
          {
            ExFreeToLookasideListEx(&NtfsFileOffloadLookasideList, Entry);
            v30 = 0LL;
          }
          if ( v96 )
          {
            ExFreeToLookasideListEx(&NtfsOffloadIoContextLookasideList, v96);
            v30 = 0LL;
          }
        }
        if ( Irp )
        {
          if ( v89 == (_BYTE)v30 )
          {
            Irp = v30;
            v86 = 259;
          }
          else
          {
            v81 = (__int64)v30;
            if ( v28 >= 0 )
              v81 = 16LL;
            *((_QWORD *)Irp + 7) = v81;
          }
        }
        if ( NtfsStatusDebugFlags
          && v86 != 294
          && v86
          && v86 - 298 > 1
          && v86 < 0xFFFFFFED
          && v86 != -1073741608
          && v86 != -1073741802
          && v86 != -1073741807
          && v86 + 2147483643 > 1
          && v86 != 259 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, v86, 0x12882Bu);
          LODWORD(v30) = 0;
        }
        v82 = (int)v30;
        LOBYTE(v82) = (v86 & 0x80000000) == 0;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, v86, Irp != 0LL, v82);
        v9 = v86;
        if ( !NtfsStatusDebugFlags
          || v86 == 294
          || !v86
          || v86 - 298 <= 1
          || v86 >= 0xFFFFFFED
          || v86 == -1073741608
          || v86 == -1073741802
          || v86 == -1073741807
          || v86 + 2147483643 <= 1
          || v86 == 259 )
        {
          return v9;
        }
        v10 = 1214509;
        goto LABEL_6;
      }
      v29 = 1213777;
LABEL_96:
      NtfsStatusTraceAndDebugInternal(0LL, v28, v29);
      goto LABEL_97;
    }
    if ( (v27 & 0x4000) != 0 )
    {
      v28 = -1073700188;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_97;
      v29 = 1213783;
      goto LABEL_96;
    }
    if ( (v27 & 0x8000u) != 0LL )
    {
      v28 = -1073700188;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_97;
      v29 = 1213789;
      goto LABEL_96;
    }
    v31 = *(_DWORD *)(v13 + 512);
    if ( (v31 & 0x10000) != 0 )
    {
      v28 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_97;
      v29 = 1213799;
      goto LABEL_96;
    }
    if ( (v31 & 0x4000000) != 0 )
    {
      v28 = -1073741431;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_97;
      v29 = 1213805;
      goto LABEL_96;
    }
    if ( **((_QWORD **)v22 + 5) )
    {
      if ( *(_DWORD *)(v90 + 216) )
      {
        v28 = -1073740747;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_97;
        v29 = 1213829;
        goto LABEL_96;
      }
      v28 = NtfsCacheCoherencyFlush((_DWORD)Context, v25, v90, v17->QuadPart, *v19, 1, *(_DWORD *)(v90 + 220) == 0);
      v86 = v28;
      if ( v28 < 0 )
        goto LABEL_98;
      if ( *((_QWORD *)v22 + 6) )
        CcUninitializeCacheMap(v22, 0LL, 0LL);
    }
    if ( v14 && (*(_DWORD *)(v14 + 4) & 0x8000) != 0 )
    {
      v28 = -1073741528;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_97;
      v29 = 1213875;
      goto LABEL_96;
    }
    v32 = *(_DWORD *)(v13 + 512);
    if ( (v32 & 0x40) != 0 )
    {
      v28 = -1073741533;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_97;
      v29 = 1213885;
      goto LABEL_96;
    }
    if ( (v32 & 0x10000) != 0 )
      v28 = -1073741202;
    else
      v28 = (v32 & 0x1000000) != 0 ? 0xC0000008 : 0;
    v86 = v28;
    if ( v28 < 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_98;
      if ( (unsigned int)(v28 + 2147483643) <= 1 )
      {
LABEL_133:
        v30 = 0LL;
        goto LABEL_248;
      }
      v33 = 1213891;
LABEL_132:
      NtfsStatusTraceAndDebugInternal(0LL, v28, v33);
      goto LABEL_133;
    }
    v27 = *(unsigned int *)(v7 + 356);
    v34 = v17->QuadPart / v27;
    if ( v34 < 0 )
    {
      v28 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_97;
      v29 = 1213908;
      goto LABEL_96;
    }
    v27 = v17->QuadPart + *v19;
    if ( v27 > *(_QWORD *)(v7 + 7776) )
    {
      v28 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_97;
      v29 = 1213918;
      goto LABEL_96;
    }
    if ( *(_DWORD *)(v90 + 256) == 160 )
    {
      v28 = -1073700188;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_97;
      v29 = 1213925;
      goto LABEL_96;
    }
    v35 = v90;
    v36 = (_DWORD *)(v90 + 200);
    if ( (*(_DWORD *)(v90 + 200) & 0x20) == 0 )
    {
      NtfsAcquireResourceShared(v27, v90, 1u);
      NtfsUpdateScbFromAttribute(Context, v35, 0LL);
      if ( *(_WORD *)v35 == 1794 )
        v37 = (struct _ERESOURCE *)(*(_QWORD *)(v35 + 104) + 64LL);
      else
        v37 = *(struct _ERESOURCE **)(v90 + 8);
      ExReleaseResourceLite(v37);
    }
    v38 = v90;
    v86 = FsRtlCheckOplock(
            (POPLOCK)(v90 + 88),
            Irp,
            Context,
            NtfsOplockComplete,
            (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
    v30 = 0LL;
    if ( v86 )
    {
      Irp = 0LL;
      Context = 0LL;
      v28 = v86;
      if ( !NtfsStatusDebugFlags
        || ((v86 - 294) & 0xFFFFFFFA) == 0 && v86 != 295
        || v86 >= 0xFFFFFFED
        || v86 == -1073741608
        || v86 == -1073741802
        || v86 == -1073741807
        || v86 + 2147483643 <= 1
        || v86 == 259 )
      {
        goto LABEL_248;
      }
      v33 = 1213962;
      goto LABEL_132;
    }
    v39 = v90;
    if ( !*(_BYTE *)(v90 + 5) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v90 + 192) + 4LL) & 0x4000005) == 1
        && *(_WORD *)v90 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(v38 + 88)) )
      {
        if ( *(_DWORD *)(v39 + 452)
          || (v40 = *(_QWORD *)(v39 + 584)) != 0 && *(_BYTE *)(v40 + 16)
          || (v41 = *(_QWORD *)(v39 + 192),
              (*(_DWORD *)(v41 + 4) & 0x2000000) != 0 || (*(_DWORD *)(v13 + 512) & 0x4000000) != 0)
          || *(_QWORD *)(v90 + 528)
          || *(_QWORD *)(v41 + 40) )
        {
          v42 = 2;
        }
        else
        {
          v42 = 1;
        }
      }
      else
      {
        v42 = 0;
      }
      *(_BYTE *)(v39 + 5) = v42;
    }
    v43 = v90;
    if ( *(_QWORD *)(v90 + 584) )
    {
      ProcessId = IoGetRequestorProcess(Irp);
      v45 = Length;
      v46 = FsRtlFastCheckLockForWrite(*(PFILE_LOCK *)(v43 + 584), v17, Length, 0, FileObject, ProcessId);
      v30 = 0LL;
      if ( !v46 )
      {
        v28 = -1073741740;
        if ( NtfsStatusDebugFlags )
        {
          v47 = 1213991;
LABEL_177:
          NtfsStatusTraceAndDebugInternal(0LL, v28, v47);
          v30 = 0LL;
          goto LABEL_178;
        }
        goto LABEL_178;
      }
    }
    else
    {
      v45 = Length;
    }
    NtfsPurgeFileRecordCache((__int64)Context);
    if ( (*v36 & 8) != 0 )
    {
      v30 = 0LL;
      v28 = -1073700188;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_178;
      v47 = 1214007;
      goto LABEL_177;
    }
    v48 = v90;
    v49 = v90 + 160;
    v50 = v90 + 120;
    FsRtlAcquireHeaderMutex(v90 + 120, v90 + 160);
    v51 = v17->QuadPart;
    if ( v17->QuadPart >= *(_QWORD *)(v48 + 32) )
    {
      FsRtlReleaseHeaderMutex(v50, v49);
      v28 = -1073741807;
      goto LABEL_97;
    }
    v52 = *(_QWORD *)(v90 + 40);
    if ( v51 > v52 )
    {
      FsRtlReleaseHeaderMutex(v50, v49);
      v30 = 0LL;
      v28 = -1073740750;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_178;
      v47 = 1214048;
      goto LABEL_177;
    }
    v53 = v45->QuadPart;
    if ( v51 + v45->QuadPart > v52 )
    {
      v54 = v110;
      if ( !(_BYTE)v110 )
        v54 = 1;
      LOBYTE(v110) = v54;
      NtfsGetIoAtEof((__int64)Context, v90, v51, v53, v54, v91);
    }
    FsRtlReleaseHeaderMutex(v50, v49);
    NtfsPreloadAllocationInternal((_DWORD)Context, v90, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    v87 = NtfsPrepareForCriticalIo(Context, Irp, v90, v17->QuadPart, v45->QuadPart, 2);
    v30 = 0LL;
    if ( v87 < 0 )
    {
      v28 = v87;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_178;
      if ( (unsigned int)v87 >= 0xFFFFFFED )
        goto LABEL_178;
      if ( v87 == -1073741802 )
        goto LABEL_178;
      if ( v87 == -1073741807 )
        goto LABEL_178;
      v27 = 1LL;
      if ( (unsigned int)(v87 + 2147483643) <= 1 || v87 == -1073741608 )
        goto LABEL_178;
      v47 = 1214118;
      goto LABEL_177;
    }
    Entry = ExAllocateFromLookasideListEx(&NtfsFileOffloadLookasideList);
    v30 = 0LL;
    if ( Entry )
    {
      v55 = (char *)Entry;
      memset(Entry, 0, 0x1000uLL);
      *(_DWORD *)v55 = 28;
      v56 = 4LL;
      *((_DWORD *)v55 + 1) = 4;
      *((_DWORD *)v55 + 3) = 32;
      *((_DWORD *)v55 + 4) = 528;
      v57 = v103;
      *((_QWORD *)v55 + 5) = v103[3];
      v58 = v55 + 48;
      v59 = v57 + 4;
      do
      {
        *v58 = *v59;
        v58[1] = v59[1];
        v58[2] = v59[2];
        v58[3] = v59[3];
        v58[4] = v59[4];
        v58[5] = v59[5];
        v58[6] = v59[6];
        v58 += 8;
        *(v58 - 1) = v59[7];
        v59 += 8;
        --v56;
      }
      while ( v56 );
      v60 = Entry;
      *((_DWORD *)Entry + 5) = 560;
      v61 = 0;
      v97 = 0;
      v105 = v34;
      NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, v90, 1, 0, v17->QuadPart, v45->QuadPart, 0LL);
      v62 = v93;
      while ( 1 )
      {
        v63 = NtfsLookupNtfsMcbEntryWithSyncFlag(v90 + 400, v34, (LONGLONG *)v98, (LONGLONG *)v94, 0LL, 0LL, 0LL, 0LL);
        v30 = 0LL;
        if ( !v63 && !v61 )
        {
          v28 = -1073741566;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_178;
          v47 = 1214222;
          goto LABEL_177;
        }
        if ( v63 )
        {
          if ( *(_QWORD *)v98 == -1LL )
          {
            v28 = -1073741566;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_178;
            v47 = 1214236;
            goto LABEL_177;
          }
          v64 = 2LL * v61;
          v60[v64 + 70] = *(_QWORD *)v98 << *(_BYTE *)(v7 + 488);
          v60[v64 + 71] = *(_QWORD *)v94 << *(_BYTE *)(v7 + 488);
          v65 = (*(_QWORD *)v94 << *(_BYTE *)(v7 + 488)) + v93;
          v93 = v65;
          v102 = v65;
          if ( !v61 )
          {
            v66 = v17->QuadPart % (unsigned __int64)*(unsigned int *)(v7 + 356);
            if ( v66 )
            {
              v60[70] += v66;
              v65 = v60[71] - v17->QuadPart % (unsigned __int64)*(unsigned int *)(v7 + 356);
              v93 = v65;
              v60[71] = v65;
              v102 = v65;
            }
          }
          if ( v65 >= v45->QuadPart )
          {
            v60[2 * v61 + 71] += v45->QuadPart - v65;
            v93 = v45->QuadPart;
            v102 = v93;
          }
          v97 = ++v61;
          v62 = v93;
        }
        if ( v61 >= 221 || !v63 && v61 || v62 >= v45->QuadPart )
          break;
        v34 += *(_QWORD *)v94;
        v105 = v34;
      }
      v67 = (LARGE_INTEGER *)Entry;
      v68 = (char *)Entry + 24;
      v69 = 16 * v61;
      *((_DWORD *)Entry + 6) = v69;
      if ( !(_BYTE)v110 )
      {
        v73 = Entry;
        v28 = NtfsCreateOffloadIoContext((__int64)Irp, v100, v95, (__int64)Entry, &v109, &v96);
        v86 = v28;
        v30 = 0LL;
        if ( v28 >= 0 )
        {
          NtfsPrePostIrp(Context, Irp);
          v89 = 0;
          LODWORD(v85) = *v68 + 560;
          Srca = v73;
          v74 = v96;
          v76 = NtfsDeviceIoControlAsync3(
                  (int)Context,
                  *(_QWORD *)(v7 + 224),
                  v7,
                  v75,
                  (__int64)NtfsAsyncOffloadWriteCompletionRoutine,
                  (__int64)v96,
                  Srca,
                  (SIZE_T)v85,
                  16,
                  3,
                  0LL,
                  0LL);
          v28 = v76;
          v86 = v76;
          v30 = 0LL;
          if ( v76 < 0 )
          {
            v74[2] = v76;
            NtfsAsyncOffloadWriteCompletionRoutine(0LL, 0LL, (__int64)v74);
            v30 = 0LL;
          }
        }
        goto LABEL_248;
      }
      LODWORD(Src) = 16;
      v70 = NtfsDeviceIoControl2((int)Context, *(_QWORD *)(v7 + 224), v7, 2987012, (__int64)v67, v69 + 560, Src, 3);
      v88 = v70;
      if ( v70 < 0 )
      {
        if ( v70 == -1073741637 || v70 == -1073740701 )
          NtfsClearSupportedFeatures(v7);
        else
          NtfsSetSupportedFeatures(v7);
      }
      else
      {
        v71 = v67[1].QuadPart + v17->QuadPart;
        v72 = FileObject;
        NtfsUpdateFileTimestampsForModification(FileObject, v100, v95);
        v30 = 0LL;
        if ( v91[0] )
        {
          NtfsUpdateScbFromFileObject(v72, v90, 0LL);
          NtfsOffloadUpdateScb((__int64)Context, v90, (__int64)v72, v71);
          v30 = 0LL;
        }
        *v17 = v67[1];
        *v103 = 16LL;
      }
      v28 = v88;
      if ( NtfsStatusDebugFlags )
      {
        if ( v88 != 294 )
        {
          if ( v88 )
          {
            v27 = 1LL;
            if ( v88 - 298 > 1
              && v88 < 0xFFFFFFED
              && v88 != -1073741608
              && v88 != -1073741802
              && v88 != -1073741807
              && v88 + 2147483643 > 1
              && v88 != 259 )
            {
              v47 = 1214389;
              goto LABEL_177;
            }
          }
        }
      }
      goto LABEL_178;
    }
    v28 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v47 = 1214131;
      goto LABEL_177;
    }
LABEL_178:
    v86 = v28;
    goto LABEL_248;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000008, 0x1284ADu);
  NtfsExtendedCompleteRequestInternal((__int64)Context, (unsigned __int64)Irp, -1073741816, Irp != 0LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x1284AEu);
  return 3221225480LL;
}

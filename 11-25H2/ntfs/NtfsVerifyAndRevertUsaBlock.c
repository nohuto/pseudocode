/*
 * XREFs of NtfsVerifyAndRevertUsaBlock @ 0x1402AB770
 * Callers:
 *     NtfsFixDataError @ 0x1400346D4 (NtfsFixDataError.c)
 *     NtfsNonCachedIo @ 0x140214C90 (NtfsNonCachedIo.c)
 *     NtfsPerformVerifyOperation @ 0x14028E148 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14000AFA0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsMapUserBufferNoRaise @ 0x140026270 (NtfsMapUserBufferNoRaise.c)
 *     NtfsReservedMapBuffer @ 0x1400262DC (NtfsReservedMapBuffer.c)
 *     Feature_2693159227__private_IsEnabledDeviceUsageNoInline @ 0x140046B80 (Feature_2693159227__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsLogTornWrite @ 0x1400CF4B8 (NtfsLogTornWrite.c)
 *     NtfsLookupRealAllocationInternal @ 0x140139710 (NtfsLookupRealAllocationInternal.c)
 */

char __fastcall NtfsVerifyAndRevertUsaBlock(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char *a4,
        unsigned int a5,
        ULONG a6,
        __int64 a7)
{
  unsigned int v8; // edx
  char v9; // cl
  ULONG v10; // r14d
  char *v11; // rdi
  __int64 v13; // rsi
  char *v14; // rax
  __int64 v15; // r13
  int v16; // r9d
  struct _MDL *v17; // rdx
  char *v18; // rax
  char *v19; // rbx
  __int64 v20; // rax
  ULONG v21; // r15d
  ULONG v23; // r13d
  PVOID *v24; // rdi
  struct _MDL *v25; // rbx
  char *v26; // rbx
  bool v27; // di
  int v28; // r8d
  __int64 v29; // rdx
  int v30; // ecx
  int v31; // eax
  __int64 v32; // r15
  __int16 *v33; // r9
  __int16 *v34; // r14
  unsigned __int16 v35; // r10
  __int16 v36; // di
  __int16 v37; // ax
  char v38; // di
  __int64 v39; // rdi
  char v40; // di
  char v41; // [rsp+40h] [rbp-A1h]
  char v42; // [rsp+41h] [rbp-A0h]
  char v43; // [rsp+42h] [rbp-9Fh]
  ULONG v44; // [rsp+44h] [rbp-9Dh]
  __int64 v45; // [rsp+50h] [rbp-91h] BYREF
  __int64 v46; // [rsp+58h] [rbp-89h]
  char *v47; // [rsp+60h] [rbp-81h]
  __int64 v48; // [rsp+68h] [rbp-79h]
  __int64 v49; // [rsp+70h] [rbp-71h]
  __int64 v50; // [rsp+78h] [rbp-69h]
  __int64 v51; // [rsp+80h] [rbp-61h] BYREF
  struct _MDL MemoryDescriptorList; // [rsp+90h] [rbp-51h] BYREF
  __int128 v53; // [rsp+C0h] [rbp-21h]

  v48 = a1;
  v8 = a5;
  v9 = 0;
  v10 = a6;
  LODWORD(v45) = a6;
  v11 = a4;
  v13 = *(_QWORD *)(a2 + 192);
  v47 = a4;
  v49 = a3;
  v41 = 0;
  v42 = 1;
  v43 = 1;
  v50 = a7;
  memset(&MemoryDescriptorList, 0, sizeof(MemoryDescriptorList));
  v53 = 0LL;
  if ( a3 )
  {
    v14 = (char *)NtfsMapUserBufferNoRaise(a3, 32);
    v8 = a5;
    v11 = v14;
    v47 = v14;
    v9 = 0;
  }
  v15 = v13 + 5384;
  v46 = v13 + 5384;
  if ( v11 )
  {
    v19 = &v11[v8];
  }
  else
  {
    MemoryDescriptorList.StartVa = 0LL;
    v16 = v8;
    v17 = *(struct _MDL **)(a3 + 8);
    *(_DWORD *)&MemoryDescriptorList.Size = 64;
    *(_QWORD *)&MemoryDescriptorList.ByteCount = 0x2000LL;
    v18 = (char *)NtfsReservedMapBuffer(v13 + 5384, v17, &MemoryDescriptorList, v16, *(_DWORD *)(v13 + 364));
    v9 = 1;
    v19 = v18;
    v41 = 1;
  }
  if ( a3 )
  {
    v20 = *(_QWORD *)(a3 + 8);
    if ( v20 )
    {
      if ( !_bittest16((const signed __int16 *)(v20 + 10), 0xEu) )
      {
        if ( *(_WORD *)a2 != 1797 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Torn-write detection was not possible because MDL_PAGE_CONTENT"
                                                          "S_INVARIANT flag is not set!");
          v9 = v41;
        }
        v43 = 0;
      }
    }
  }
  if ( *(_WORD *)a2 == 1798 )
  {
    v21 = *(_DWORD *)(v13 + 360);
  }
  else
  {
    if ( *(_WORD *)a2 == 1797 )
    {
      if ( *(_DWORD *)v19 == -1 )
      {
        v21 = *(_DWORD *)(v13 + 4836);
        v15 = v13 + 5384;
      }
      else
      {
        v15 = v13 + 5384;
        v21 = (unsigned __int16)(*((_WORD *)v19 + 3) - 1) << 9;
        if ( ((v21 - 4096) & 0xFFFFEFFF) != 0 )
          v21 = 4096;
      }
    }
    else
    {
      v21 = *(_DWORD *)(a2 + 736);
    }
    v46 = v15;
  }
  v44 = v21;
  if ( v9 )
  {
    MmUnmapReservedMapping(*(PVOID *)v15, 0x6266744Eu, &MemoryDescriptorList);
    if ( (MemoryDescriptorList.MdlFlags & 0x20) != 0 )
      MmUnmapLockedPages(MemoryDescriptorList.MappedSystemVa, &MemoryDescriptorList);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v15 + 8));
    v41 = 0;
  }
  if ( !v21 )
    return 1;
  v23 = v21 >> 9;
  while ( 1 )
  {
    if ( v11 )
    {
      v26 = &v11[a5 + a6 - v10];
    }
    else
    {
      v24 = (PVOID *)v46;
      v25 = *(struct _MDL **)(v49 + 8);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v46 + 8));
      IoBuildPartialMdl(v25, &MemoryDescriptorList, (char *)v25->StartVa + a5 + a6 + v25->ByteOffset - v10, v21);
      v26 = (char *)MmMapLockedPagesWithReservedMapping(*v24, 0x6266744Eu, &MemoryDescriptorList, MmCached);
      v41 = 1;
    }
    v27 = 1;
    if ( (unsigned int)Feature_2693159227__private_IsEnabledDeviceUsageNoInline() )
      v27 = *((unsigned __int16 *)v26 + 2) + 2 * (unsigned __int64)(unsigned __int16)v23 + 2 <= v21;
    v28 = *(_DWORD *)v26;
    if ( (unsigned int)(*(_DWORD *)v26 - 1) > 0xFFFFFFFD )
      goto LABEL_63;
    if ( (_WORD)v23 != *((_WORD *)v26 + 3) - 1
      || (v29 = *((unsigned __int16 *)v26 + 2), !(_WORD)v29)
      || (v29 & 1) != 0
      || ((v30 = IndexSignature, v28 != FileSignature) || (unsigned int)v29 < 0x2A)
      && (v28 != IndexSignature || (unsigned int)v29 < 0x28)
      && (v28 == FileSignature || v28 == IndexSignature || (unsigned int)v29 < 8)
      || (unsigned __int16)v29 >= 0x200u
      || !v27
      || v21 > v10 )
    {
      if ( a2 == *(_QWORD *)(v13 + 64) )
      {
        if ( v28 != ChkdskSignature )
        {
LABEL_76:
          v38 = 0;
          v42 = 0;
          *(_DWORD *)v26 = BaadSignature;
          goto LABEL_64;
        }
      }
      else
      {
        v39 = a7 >> *(_BYTE *)(v13 + 488);
        v51 = 0LL;
        v45 = 0LL;
        if ( v41 )
        {
          MmUnmapReservedMapping(*(PVOID *)(v13 + 5384), 0x6266744Eu, &MemoryDescriptorList);
          if ( (MemoryDescriptorList.MdlFlags & 0x20) != 0 )
            MmUnmapLockedPages(MemoryDescriptorList.MappedSystemVa, &MemoryDescriptorList);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v13 + 5392));
          v26 = 0LL;
          v41 = 0;
        }
        v40 = NtfsLookupRealAllocationInternal(v48, a2, 0, v39, &v51, &v45, 0LL, 0LL);
        if ( !v47 )
        {
          v26 = (char *)NtfsReservedMapBuffer(
                          v13 + 5384,
                          *(struct _MDL **)(v49 + 8),
                          &MemoryDescriptorList,
                          a5 + a6 - v10,
                          v21);
          v41 = 1;
        }
        if ( v40 || v45 < (__int64)(v21 + (unsigned __int64)*(unsigned int *)(v13 + 480)) >> *(_BYTE *)(v13 + 488) )
          goto LABEL_76;
        *(_DWORD *)v26 = HoleSignature;
      }
LABEL_63:
      v38 = v42;
      goto LABEL_64;
    }
    v31 = ChkdskSignature;
    v32 = *((unsigned __int16 *)v26 + 2);
    v33 = (__int16 *)(v26 + 510);
    v34 = (__int16 *)&v26[v29 + 2];
    v35 = v23;
    while ( 1 )
    {
      v36 = *(_WORD *)&v26[v32];
      if ( *v33 == v36 )
      {
        v37 = *v34++;
        *v33 = v37;
        v30 = IndexSignature;
        v33 += 256;
        v31 = ChkdskSignature;
        goto LABEL_61;
      }
      if ( a2 == *(_QWORD *)(v13 + 64) && *(_DWORD *)v26 == v31 )
      {
LABEL_62:
        v21 = v44;
        v10 = v45;
        goto LABEL_63;
      }
      if ( a2 == *(_QWORD *)(v13 + 48) || a2 == *(_QWORD *)(v13 + 56) )
      {
        if ( *((_DWORD *)v26 + 6) >= ((unsigned __int16)v23 - (unsigned int)v35) << 9 )
          break;
        goto LABEL_61;
      }
      if ( *(_DWORD *)v26 != v30 || *((_DWORD *)v26 + 7) >= ((unsigned __int16)v23 - (unsigned int)v35) << 9 )
        break;
LABEL_61:
      if ( !--v35 )
        goto LABEL_62;
    }
    v10 = v45;
    if ( v43 )
      NtfsLogTornWrite(v48, a2, v50, a5 + a6 - v45, v23 - v35, v36, *v33, (__int64)v26);
    v38 = 0;
    v21 = v44;
    v42 = 0;
    *(_DWORD *)v26 = BaadSignature;
LABEL_64:
    if ( v41 )
    {
      MmUnmapReservedMapping(*(PVOID *)(v13 + 5384), 0x6266744Eu, &MemoryDescriptorList);
      if ( (MemoryDescriptorList.MdlFlags & 0x20) != 0 )
        MmUnmapLockedPages(MemoryDescriptorList.MappedSystemVa, &MemoryDescriptorList);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v13 + 5392));
      v41 = 0;
    }
    if ( v10 <= v21 )
      return v38;
    v10 -= v21;
    a7 += v21;
    LODWORD(v45) = v10;
    if ( !v10 )
      return v38;
    v11 = v47;
  }
}

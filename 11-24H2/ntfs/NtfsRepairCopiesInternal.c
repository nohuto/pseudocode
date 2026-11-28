/*
 * XREFs of NtfsRepairCopiesInternal @ 0x1400DD760
 * Callers:
 *     NtfsRepairCopies @ 0x1400DCD8C (NtfsRepairCopies.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x14000BFB0 (NtfsCallStorageDriver.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x140026DC0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002DDB8 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x140031344 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0pw_EtwWriteTransfer @ 0x1400421D8 (McTemplateU0pw_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x140042B38 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0piiii_EtwWriteTransfer @ 0x14004A2FC (McTemplateU0piiii_EtwWriteTransfer.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsPreloadAllocationInternal @ 0x140138020 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsRepairCopiesInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        char a5,
        __int64 a6,
        _DWORD *a7,
        int a8,
        __int64 a9,
        __int64 a10,
        struct _KEVENT *Object)
{
  __int64 v14; // rcx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // r15
  __int64 v19; // r14
  __int64 v20; // rax
  char v21; // al
  int v22; // r9d
  __int64 v23; // r12
  unsigned __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdi
  unsigned __int64 v28; // rdi
  __int64 v29; // rbx
  char v30; // cl
  __int64 v31; // r12
  __int64 v32; // r8
  char v33; // cl
  __int64 v34; // rdx
  const signed __int32 *v35; // rax
  int v36; // eax
  __int64 v37; // rax
  const signed __int32 *v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  int v42; // r9d
  char v44; // [rsp+50h] [rbp-F8h]
  char v45; // [rsp+51h] [rbp-F7h]
  char v46; // [rsp+52h] [rbp-F6h]
  unsigned int v47; // [rsp+54h] [rbp-F4h] BYREF
  unsigned __int64 v48; // [rsp+58h] [rbp-F0h]
  __int64 v49; // [rsp+60h] [rbp-E8h]
  const signed __int32 *v50; // [rsp+68h] [rbp-E0h]
  int v51[2]; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v52; // [rsp+78h] [rbp-D0h]
  int v53[2]; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v54; // [rsp+88h] [rbp-C0h]
  const signed __int32 *v55; // [rsp+90h] [rbp-B8h]
  __int64 v56; // [rsp+98h] [rbp-B0h]
  __int64 v57; // [rsp+A0h] [rbp-A8h]
  __int64 v58; // [rsp+A8h] [rbp-A0h]
  _QWORD v59[19]; // [rsp+B0h] [rbp-98h] BYREF
  signed __int32 *Context; // [rsp+150h] [rbp+8h]
  unsigned __int32 v62; // [rsp+190h] [rbp+48h]
  __int64 v63; // [rsp+198h] [rbp+50h]

  Context = (signed __int32 *)a1;
  v58 = a1;
  v47 = 0;
  memset(v59, 0, 0x58uLL);
  v46 = 0;
  v44 = 0;
  *(_QWORD *)v51 = 0LL;
  *(_QWORD *)v53 = 0LL;
  v52 = 0LL;
  v49 = *(_QWORD *)(a6 + 8);
  v14 = v49;
  v48 = *(unsigned int *)(a6 + 16);
  *(_QWORD *)a10 = 16LL;
  *(_QWORD *)(a10 + 8) = v14;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 184), a4, 8);
  v45 = 1;
  v17 = *(_DWORD *)(a4 + 512);
  if ( (v17 & 0x10000) != 0 )
    v62 = -1073741202;
  else
    v62 = (v17 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( NtfsStatusDebugFlags && v62 )
    NtfsStatusTraceAndDebugInternal(0LL, v62, 0x129170u);
  if ( (*(_DWORD *)(a4 + 512) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x129174u);
    v62 = -1073741533;
  }
  if ( _bittest((const signed __int32 *)(a4 + 512), 0x1Au) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x12917Du);
    v62 = -1073741431;
  }
  if ( (v62 & 0x80000000) != 0 )
    goto LABEL_143;
  v18 = *(_QWORD *)(a4 + 192);
  v63 = v18;
  v57 = v18;
  if ( (*(_DWORD *)(a3 + 4) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000128, 0x129191u);
    v62 = -1073741528;
    goto LABEL_143;
  }
  if ( (*(_DWORD *)(a4 + 512) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x129197u);
    v62 = -1073741816;
    goto LABEL_143;
  }
  v19 = (__int64)Context;
  v62 = FsRtlCheckOplock(
          (POPLOCK)(a4 + 88),
          (PIRP)a2,
          Context,
          NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsWriteOplockPrePostIrp);
  if ( v62 )
  {
    a2 = 0LL;
    Context = 0LL;
    if ( NtfsStatusDebugFlags
      && (((v62 - 294) & 0xFFFFFFFA) != 0 || v62 == 295)
      && v62 < 0xFFFFFFED
      && v62 != -1073741802
      && v62 + 2147483643 > 1
      && v62 != -1073741807 )
    {
      if ( v62 == 259 )
        goto LABEL_36;
      if ( v62 != -1073741608 )
        NtfsStatusTraceAndDebugInternal(0LL, v62, 0x1291ADu);
    }
    if ( v62 != 259 )
    {
LABEL_143:
      v19 = (__int64)Context;
      goto LABEL_144;
    }
LABEL_36:
    v45 = 0;
    goto LABEL_143;
  }
  if ( !*(_BYTE *)(a4 + 5) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 192) + 4LL) & 0x4000005) == 1
      && *(_WORD *)a4 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(a4 + 88)) )
    {
      if ( *(_DWORD *)(a4 + 452)
        || (v20 = *(_QWORD *)(a4 + 584)) != 0 && *(_BYTE *)(v20 + 16)
        || (v16 = *(_QWORD *)(a4 + 192), (*(_DWORD *)(v16 + 4) & 0x2000000) != 0)
        || _bittest((const signed __int32 *)(a4 + 512), 0x1Au)
        || *(_QWORD *)(a4 + 528)
        || *(_QWORD *)(v16 + 40) )
      {
        v21 = 2;
      }
      else
      {
        v21 = 1;
      }
    }
    else
    {
      v21 = 0;
    }
    *(_BYTE *)(a4 + 5) = v21;
  }
  if ( (*(_DWORD *)(a4 + 200) & 0x20) == 0 )
  {
    v46 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             (_DWORD)Context,
                             *(_QWORD *)(a4 + 184),
                             (PCUNICODE_STRING)(a4 + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v59) )
    {
      if ( *(_DWORD *)(a4 + 256) != 160 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (_DWORD)Context,
          2,
          1217008,
          v22,
          *(_QWORD *)(a4 + 184) + 8LL,
          *(_QWORD *)(a4 + 184),
          0);
        NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x14D001291F0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000102, 0x1291F0u);
        NtfsRaiseStatusInternal(
          (__int64)Context,
          -1073741566,
          *(_QWORD *)(a4 + 184) + 8,
          *(_QWORD *)(a4 + 184),
          1217008LL);
      }
      if ( (!Context || !_bittest(Context + 4, 0x14u))
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
      {
        McTemplateU0pw_EtwWriteTransfer(v16, &fsctrl_c37368, a4, *(_WORD *)(a4 + 264) >> 1, *(_QWORD *)(a4 + 272));
      }
LABEL_59:
      v62 = -1073741807;
      goto LABEL_143;
    }
    NtfsUpdateScbFromAttribute(Context, a4, v59[0]);
  }
  if ( (*(_DWORD *)(a4 + 200) & 8) != 0 )
  {
    if ( (!Context || !_bittest(Context + 4, 0x14u))
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
    {
      McTemplateU0pw_EtwWriteTransfer(v16, &fsctrl_c37394, a4, *(_WORD *)(a4 + 264) >> 1, *(_QWORD *)(a4 + 272));
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000047A, 0x129219u);
    v62 = -1073740678;
    goto LABEL_143;
  }
  FsRtlAcquireHeaderMutex(a4 + 120, a4 + 160);
  v23 = *(_QWORD *)(a4 + 40);
  FsRtlReleaseHeaderMutex(a4 + 120, a4 + 160);
  if ( v49 >= v23 )
  {
    v62 = -1073741807;
    goto LABEL_143;
  }
  v24 = v48;
  if ( v48 + v49 > v23 )
  {
    v24 = v23 - v49;
    v48 = v23 - v49;
  }
  v25 = (unsigned int)(*(_DWORD *)(v18 + 364) - 1);
  v26 = (unsigned int)v49 & (unsigned int)v25;
  v27 = v25 + v26 + v24;
  v16 = ~v25;
  v28 = v16 & v27;
  v48 = v28;
  v29 = v49 - v26;
  v49 = v29;
  *(_QWORD *)(a10 + 8) = v29;
  if ( !v28 )
    goto LABEL_59;
  v30 = *(_BYTE *)(v18 + 488);
  v31 = v29 >> v30;
  v54 = v29 >> v30;
  NtfsPreloadAllocationInternal((_DWORD)Context, a4, 0, v29 >> v30, (__int64)(v28 + v29 - 1) >> v30, 0LL);
  while ( 1 )
  {
    if ( !v28 )
      goto LABEL_138;
    if ( a5 )
    {
      if ( PsIsThreadTerminating(KeGetCurrentThread()) )
      {
        if ( (!Context || !_bittest(Context + 4, 0x14u))
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
        {
          McTemplateU0_EtwWriteTransfer(v16, (__int64)&fsctrl_c37496);
        }
        *(_QWORD *)(a2 + 56) = 0LL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000004B, 0x12927Fu);
        v62 = -1073741749;
        goto LABEL_143;
      }
      v19 = (__int64)Context;
      v63 = v57;
      v31 = v54;
      v29 = v49;
      v28 = v48;
    }
    if ( *(_BYTE *)(a2 + 68) )
    {
      if ( (!v19 || !_bittest((const signed __int32 *)(v19 + 16), 0x14u))
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
      {
        McTemplateU0_EtwWriteTransfer(v16, (__int64)&fsctrl_c37522);
      }
      *(_DWORD *)(a10 + 4) = -1073741536;
LABEL_138:
      if ( (!v19 || !_bittest((const signed __int32 *)(v19 + 16), 0x14u))
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
      {
        McTemplateU0pd_EtwWriteTransfer(v16, &fsctrl_c37887, a4, *(_DWORD *)(a10 + 4));
      }
      *(_QWORD *)(a2 + 56) = 16LL;
      v62 = 0;
      goto LABEL_143;
    }
    while ( 1 )
    {
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 400, v31, (LONGLONG *)v53, (LONGLONG *)v51, 0LL, 0LL, 0LL, 0LL) )
      {
        if ( (!v19 || !_bittest((const signed __int32 *)(v19 + 16), 0x14u))
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v16, &fsctrl_c37553, a4, v31);
        }
        *(_DWORD *)(a10 + 4) = -1073741807;
        v48 = 0LL;
        goto LABEL_138;
      }
      v32 = *(_QWORD *)v53;
      if ( *(_QWORD *)v53 != -1LL )
        break;
      v16 = v63;
      LOBYTE(v16) = *(_BYTE *)(v63 + 488);
      if ( *(_QWORD *)v51 << v16 > v28 )
      {
        if ( (!v19 || !_bittest((const signed __int32 *)(v19 + 16), 0x14u))
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v16, &fsctrl_c37590, a4, v31);
          v32 = *(_QWORD *)v53;
        }
        *(_DWORD *)(a10 + 4) = 0;
        v29 += v28;
        v49 = v29;
        *(_QWORD *)(a10 + 8) = v29;
        v28 = 0LL;
        v48 = 0LL;
        break;
      }
      if ( (!v19 || !_bittest((const signed __int32 *)(v19 + 16), 0x14u))
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
      {
        McTemplateU0ppp_EtwWriteTransfer(v16, &fsctrl_c37622, a4, v31, *(_QWORD *)v51);
      }
      v31 += *(_QWORD *)v51;
      v54 = v31;
      v39 = *(_QWORD *)v51 << *(_BYTE *)(v63 + 488);
      v28 -= (unsigned int)v39;
      v48 = v28;
      v29 += v39;
      v49 = v29;
      *(_QWORD *)(a10 + 8) = v29;
    }
    if ( !v28 )
      goto LABEL_138;
    v33 = *(_BYTE *)(v63 + 488);
    v34 = (unsigned int)v29 & *(_DWORD *)(v63 + 480);
    v55 = (const signed __int32 *)(v34 + (v32 << v33));
    v35 = (const signed __int32 *)((*(_QWORD *)v51 << v33) - v34);
    v50 = v35;
    if ( (unsigned __int64)v35 > v28 )
      v35 = (const signed __int32 *)v28;
    v56 = (__int64)v35;
    v50 = v35;
    *a7 = 28;
    a7[1] = -2147483642;
    a7[2] = 0;
    a7[3] = 32;
    v36 = 4 * *(_DWORD *)(a6 + 24) + 8;
    a7[4] = v36;
    a7[5] = ((v36 + 7) & 0xFFFFFFF8) + 32;
    a7[6] = 16;
    a7[9] = *(_DWORD *)(a6 + 20);
    a7[8] = *(_DWORD *)(a6 + 24);
    memmove(a7 + 10, (const void *)(a6 + 28), 4LL * *(unsigned int *)(a6 + 24));
    v37 = (unsigned int)a7[5];
    *(_QWORD *)((char *)a7 + v37) = v55;
    *(_QWORD *)((char *)a7 + v37 + 8) = v56;
    if ( v19 )
    {
      v38 = (const signed __int32 *)(v19 + 16);
      v50 = (const signed __int32 *)(v19 + 16);
      if ( _bittest((const signed __int32 *)(v19 + 16), 0x14u) )
        goto LABEL_119;
    }
    else
    {
      v38 = (const signed __int32 *)(v58 + 16);
    }
    v55 = v38;
    v50 = v38;
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
    {
      McTemplateU0piiii_EtwWriteTransfer((__int64)v38, &fsctrl_c37719, a4);
      v50 = v55;
    }
LABEL_119:
    v40 = *(_QWORD *)(a2 + 184);
    *(_BYTE *)(v40 - 72) = 14;
    v41 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v41 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v41 - 8) = Object;
    *(_BYTE *)(v41 - 69) = 0;
    *(_BYTE *)(v41 - 69) = 64;
    *(_BYTE *)(v41 - 69) = -64;
    *(_BYTE *)(v41 - 69) = -32;
    v52 = *(_QWORD *)(a2 + 24);
    v44 = 1;
    *(_QWORD *)(a2 + 24) = a7;
    *(_DWORD *)(v40 - 56) = a8;
    *(_DWORD *)(v40 - 64) = 56;
    *(_DWORD *)(v40 - 48) = 2987012;
    *(_QWORD *)(v40 - 40) = 0LL;
    v42 = NtfsCallStorageDriver(v19, *(_DEVICE_OBJECT **)(v63 + 224), (_IRP *)a2, v63, a4, 0LL, (NTSTATUS *)&v47);
    v62 = v42;
    if ( v42 < 0 )
      break;
    if ( v47 == 259 )
    {
      KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
      v16 = *(unsigned int *)(a2 + 48);
      v47 = *(_DWORD *)(a2 + 48);
    }
    else
    {
      KeClearEvent(Object);
      v16 = v47;
    }
    *(_QWORD *)(a2 + 24) = v52;
    v44 = 0;
    if ( (int)v16 < 0 )
    {
      if ( (!v19 || !_bittest(v50, 0x14u))
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
      {
        McTemplateU0pd_EtwWriteTransfer(v16, &fsctrl_c37841, a4, v16);
        v16 = v47;
      }
      *(_DWORD *)(a10 + 4) = v16;
      goto LABEL_138;
    }
    if ( *(_QWORD *)(a2 + 56) >= 0x24uLL && (a7[2] & 0x20000000) != 0 )
    {
      *(_DWORD *)(a10 + 4) = -1073741823;
      goto LABEL_138;
    }
    LOBYTE(v16) = *(_BYTE *)(v63 + 488);
    v31 += v56 >> v16;
    v54 = v31;
    v28 -= (unsigned int)v56;
    v48 = v28;
    v29 += (unsigned int)v56;
    v49 = v29;
    *(_QWORD *)(a10 + 8) = v29;
  }
  if ( (!v19 || !_bittest(v50, 0x14u))
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v16, &fsctrl_c37798, a4, v42);
  }
  *(_QWORD *)(a2 + 56) = 0LL;
LABEL_144:
  if ( v44 )
  {
    v16 = a2;
    *(_QWORD *)(a2 + 24) = v52;
  }
  if ( v46 )
    NtfsCleanupAttributeContext(v16, v59);
  if ( v45 )
    NtfsReleaseFcbEx(v19, *(_QWORD *)(a4 + 184), 0);
  if ( NtfsStatusDebugFlags
    && v62
    && v62 != 294
    && v62 - 298 > 1
    && v62 < 0xFFFFFFED
    && v62 != -1073741802
    && v62 + 2147483643 > 1
    && v62 != -1073741807
    && v62 != 259
    && v62 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v62, 0x129428u);
  }
  return v62;
}

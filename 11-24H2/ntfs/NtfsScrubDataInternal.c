/*
 * XREFs of NtfsScrubDataInternal @ 0x1400DE438
 * Callers:
 *     NtfsScrubData @ 0x14029B368 (NtfsScrubData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x140026DC0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x140031344 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0pw_EtwWriteTransfer @ 0x1400421D8 (McTemplateU0pw_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x140042B38 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0piiidiiq_EtwWriteTransfer @ 0x14004A214 (McTemplateU0piiidiiq_EtwWriteTransfer.c)
 *     McTemplateU0piiiidi_EtwWriteTransfer @ 0x14004A3AC (McTemplateU0piiiidi_EtwWriteTransfer.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsScrubDsmAction @ 0x1400DECA4 (NtfsScrubDsmAction.c)
 *     NtfsPreloadAllocationInternal @ 0x140138020 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsScrubDataInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        __int64 *a8,
        _DWORD *a9)
{
  __int64 v12; // rcx
  int v13; // eax
  int v14; // r9d
  const EVENT_DESCRIPTOR *v15; // rdx
  __int64 v16; // r12
  __int64 v17; // rsi
  char v18; // r10
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned __int64 v21; // rdi
  __int64 v22; // rdx
  char v23; // cl
  __int64 v24; // rsi
  int v25; // r9d
  __int64 v26; // r10
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rdx
  const signed __int32 *v30; // rsi
  __int64 v32; // [rsp+30h] [rbp-118h]
  __int64 v33; // [rsp+48h] [rbp-100h]
  signed int v34; // [rsp+50h] [rbp-F8h]
  unsigned int v35; // [rsp+50h] [rbp-F8h]
  char v36; // [rsp+54h] [rbp-F4h]
  char v37; // [rsp+55h] [rbp-F3h]
  int v38; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v39; // [rsp+60h] [rbp-E8h]
  __int64 v40; // [rsp+68h] [rbp-E0h] BYREF
  int v41[2]; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v42; // [rsp+78h] [rbp-D0h]
  int v43[2]; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v44; // [rsp+88h] [rbp-C0h]
  __int64 v45; // [rsp+90h] [rbp-B8h]
  __int128 v46; // [rsp+98h] [rbp-B0h] BYREF
  _QWORD v47[19]; // [rsp+B0h] [rbp-98h] BYREF

  memset(v47, 0, 0x58uLL);
  v37 = 0;
  *(_QWORD *)v43 = 0LL;
  *(_QWORD *)v41 = 0LL;
  v40 = 0LL;
  v38 = 0;
  v46 = 0LL;
  *a8 = -1LL;
  *a9 = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 184), a4, 8);
  v36 = 1;
  v13 = *(_DWORD *)(a4 + 512);
  if ( (v13 & 0x10000) != 0 )
    v34 = -1073741202;
  else
    v34 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( NtfsStatusDebugFlags && v34 )
    NtfsStatusTraceAndDebugInternal(0LL, v34, 0x128C6Au);
  if ( (*(_DWORD *)(a4 + 512) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x128C6Eu);
    v34 = -1073741533;
  }
  if ( v34 >= 0 )
  {
    v39 = *(_QWORD *)(a4 + 192);
    if ( (*(_DWORD *)(a3 + 4) & 0x8000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000128, 0x128C82u);
      v34 = -1073741528;
      goto LABEL_94;
    }
    if ( (*(_DWORD *)(a4 + 512) & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x128C8Du);
      v34 = -1073741816;
      goto LABEL_94;
    }
    if ( (*(_DWORD *)(a4 + 200) & 0x20) == 0 )
    {
      v37 = 1;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a4 + 184),
                               (PCUNICODE_STRING)(a4 + 264),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v47) )
      {
        if ( *(_DWORD *)(a4 + 256) != 160 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            1215674,
            v14,
            *(_QWORD *)(a4 + 184) + 8LL,
            *(_QWORD *)(a4 + 184),
            0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14800128CBALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x128CBAu);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 184) + 8, *(_QWORD *)(a4 + 184), 1215674LL);
        }
        if ( a1 && _bittest((const signed __int32 *)(a1 + 16), 0x14u)
          || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) == 0 )
        {
          goto LABEL_28;
        }
        v15 = (const EVENT_DESCRIPTOR *)&fsctrl_c36034;
        goto LABEL_27;
      }
      NtfsUpdateScbFromAttribute(a1, a4, v47[0]);
    }
    if ( (*(_DWORD *)(a4 + 200) & 8) != 0 )
    {
      if ( a1 && _bittest((const signed __int32 *)(a1 + 16), 0x14u)
        || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) == 0 )
      {
        goto LABEL_28;
      }
      v15 = (const EVENT_DESCRIPTOR *)&fsctrl_c36063;
LABEL_27:
      McTemplateU0pw_EtwWriteTransfer(v12, v15, a4, *(_WORD *)(a4 + 264) >> 1, *(_QWORD *)(a4 + 272));
LABEL_28:
      v34 = -1073741807;
      goto LABEL_94;
    }
    v16 = a6;
    if ( a6 < 0 )
    {
      if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v12, &fsctrl_c36080, a4, a6);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x128CF7u);
      v34 = -1073741811;
      goto LABEL_94;
    }
    FsRtlAcquireHeaderMutex(a4 + 120, a4 + 160);
    v17 = *(_QWORD *)(a4 + 40);
    FsRtlReleaseHeaderMutex(a4 + 120, a4 + 160);
    v18 = *(_BYTE *)(v39 + 488);
    v35 = a7;
    v19 = a7 + (a6 << v18);
    v42 = v19;
    v12 = *(unsigned int *)(v39 + 364);
    v20 = v17 + v12 - 1 - (v17 + v12 - 1) % v12;
    v44 = v20;
    if ( v19 >= v20 )
    {
      if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
      {
        McTemplateU0ppp_EtwWriteTransfer(v12, &fsctrl_c36127, a4, v19, v20);
      }
      goto LABEL_28;
    }
    v21 = v20 - v19;
    v45 = (v20 - 1) >> v18;
    NtfsPreloadAllocationInternal(a1, a4, 0, a6, v45, 0LL);
    while ( 1 )
    {
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 400, v16, (LONGLONG *)v43, (LONGLONG *)v41, 0LL, 0LL, 0LL, 0LL) )
      {
        if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v12, &fsctrl_c36197, a4, v16);
        }
        goto LABEL_28;
      }
      if ( *(_QWORD *)v43 != -1LL )
        break;
      v30 = (const signed __int32 *)(a1 + 16);
      if ( (!a1 || !_bittest(v30, 0x14u))
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
      {
        McTemplateU0ppp_EtwWriteTransfer(v12, &fsctrl_c36220, a4, v16, *(_QWORD *)v41);
      }
      v16 += *(_QWORD *)v41;
      v12 = v35;
      v42 += (*(_QWORD *)v41 << *(_BYTE *)(v39 + 488)) - v35;
      v35 = 0;
      if ( v16 > v45 )
      {
        if ( (!a1 || !_bittest(v30, 0x14u))
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v12, &fsctrl_c36239, a4, v16);
        }
        v34 = -1073741807;
        goto LABEL_94;
      }
    }
    v36 = 0;
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 184), 0);
    v23 = *(_BYTE *)(v39 + 488);
    if ( v21 >= *(_QWORD *)v41 << v23 )
      v21 = *(_QWORD *)v41 << v23;
    v24 = v42;
    if ( v21 + v42 > v44 )
      v21 = v44 - v42;
    if ( (*(_DWORD *)(a5 + 24) & 2) == 0 && v21 >= 0x800000 )
      v21 = 0x800000LL;
    *(_QWORD *)&v46 = v35 + (*(_QWORD *)v43 << v23);
    *((_QWORD *)&v46 + 1) = v21;
    if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) != 0 )
    {
      McTemplateU0piiiidi_EtwWriteTransfer(v35, v22, a4);
    }
    v34 = NtfsScrubDsmAction(a1, a2, a4, a5, &v46, &v40, &v38);
    if ( v34 < 0 )
      goto LABEL_94;
    v25 = *(_DWORD *)(a5 + 120);
    if ( v25 < 0 || *(_QWORD *)(a5 + 136) || *(_QWORD *)(a5 + 128) || v38 )
    {
      v26 = v39;
      v12 = (unsigned int)*(char *)(v39 + 488);
      if ( *(_QWORD *)(a5 + 144) )
      {
        v27 = *(_QWORD *)(a5 + 152);
        v28 = v40 + (v16 << *(_BYTE *)(v39 + 488)) - v27;
      }
      else
      {
        v27 = v16 << *(_BYTE *)(v39 + 488);
        *(_QWORD *)(a5 + 152) = v27;
        v28 = v40;
      }
      *(_QWORD *)(a5 + 144) = v28;
      if ( a1 && _bittest((const signed __int32 *)(a1 + 16), 0x14u)
        || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 1) == 0 )
      {
        goto LABEL_79;
      }
      LODWORD(v33) = v38;
      LODWORD(v32) = v25;
      McTemplateU0piiidiiq_EtwWriteTransfer(
        *(_QWORD *)(a5 + 128),
        *(_QWORD *)(a5 + 136),
        a4,
        v16,
        v27,
        v40,
        v32,
        *(_QWORD *)(a5 + 136),
        *(_QWORD *)(a5 + 128),
        v33);
    }
    v26 = v39;
LABEL_79:
    v29 = v24 + v40;
    v42 = v24 + v40;
    if ( v24 + v40 < v44 )
    {
      *a8 = v29 >> *(_BYTE *)(v26 + 488);
      v12 = (__int64)a9;
      *a9 = v29 & *(_DWORD *)(v26 + 480);
      v34 = 0;
      goto LABEL_94;
    }
    *a8 = -1LL;
    *a9 = 0;
    goto LABEL_28;
  }
LABEL_94:
  if ( v37 )
    NtfsCleanupAttributeContext(v12, v47);
  if ( v36 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 184), 0);
  if ( NtfsStatusDebugFlags
    && v34
    && (unsigned int)(v34 - 298) > 1
    && (unsigned int)v34 < 0xFFFFFFED
    && v34 != -1073741802
    && (unsigned int)(v34 + 2147483643) > 1
    && v34 != -1073741807
    && v34 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v34, 0x128E32u);
  }
  return (unsigned int)v34;
}

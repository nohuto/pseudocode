/*
 * XREFs of NtfsCheckExistingFile @ 0x140180DD0
 * Callers:
 *     NtfsOpenExistingAttr @ 0x1401816B0 (NtfsOpenExistingAttr.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4C10 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOverwriteAttr @ 0x1402AA028 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x14003CEF0 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x140040970 (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     Feature_2608745784__private_IsEnabledDeviceUsageNoInline @ 0x140045840 (Feature_2608745784__private_IsEnabledDeviceUsageNoInline.c)
 *     memcmp @ 0x14005B4E0 (memcmp.c)
 *     TxfCheckForLockConflict @ 0x140166890 (TxfCheckForLockConflict.c)
 *     NtfsAccessCheck @ 0x140190950 (NtfsAccessCheck.c)
 *     NtfsCheckShareAccess @ 0x1401B4240 (NtfsCheckShareAccess.c)
 */

__int64 __fastcall NtfsCheckExistingFile(__int64 a1, __int64 a2, __int64 a3, char a4, int a5, unsigned int a6)
{
  __int64 v10; // r9
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // r14
  __int64 v14; // rbx
  int v16; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v18; // r10
  char v19; // di
  int v20; // ecx
  int v21; // r8d
  int v22; // edx
  int v23; // eax
  int v24; // r9d
  int v25; // r15d
  int v26; // r15d
  signed int v27; // ebx
  int v28; // edi
  __int64 v29; // rcx
  __int64 v30; // rax
  bool v31; // zf
  int v32; // eax
  int v33; // ecx
  int v34; // eax
  signed int v35; // eax
  signed int v36; // edi
  bool v37; // sf
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  unsigned int v42; // r8d
  int v43; // eax
  unsigned int v44; // edx
  int v45; // [rsp+74h] [rbp-64h] BYREF
  int v46; // [rsp+78h] [rbp-60h]
  __int64 v47; // [rsp+80h] [rbp-58h]
  __int64 v48; // [rsp+88h] [rbp-50h]
  __int64 v49; // [rsp+90h] [rbp-48h]
  __int64 v50; // [rsp+98h] [rbp-40h]
  int v51; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v52; // [rsp+F0h] [rbp+18h]
  char v53; // [rsp+F8h] [rbp+20h]

  v53 = a4;
  v52 = a3;
  LODWORD(v10) = 0;
  v11 = 0LL;
  v12 = *(_QWORD *)(a2 + 176);
  v48 = v12;
  v13 = *(_QWORD *)(a2 + 96);
  v49 = v13;
  v14 = *(_QWORD *)(v12 + 8);
  v47 = *(_QWORD *)(v14 + 8);
  if ( (*(_DWORD *)(v13 + 176) & 1) != 0
    && (*(_BYTE *)(v12 + 2) & 0x40) == 0
    && !a4
    && (*(_DWORD *)(a1 + 428) & 0x80008) == 0
    && (*(_DWORD *)(v14 + 16) & 6) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v50 = *(_QWORD *)(*(_QWORD *)(v13 + 96) + 248LL) + 32LL;
      McTemplateU0ppwwpiddd_EtwWriteTransfer(*(_QWORD *)(v13 + 8), &create_c20879, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA519Fu);
    return 3221225506LL;
  }
  if ( ((*(_DWORD *)(v13 + 176) & 1) != 0 && (*(_BYTE *)(v12 + 2) & 0x40) == 0
     || (*(_DWORD *)(*(_QWORD *)(v13 + 96) + 4LL) & 0x2000000) != 0)
    && (*(_DWORD *)(v12 + 16) & 0x1000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xA51ADu);
    return 3221225761LL;
  }
  v16 = *(_DWORD *)(v14 + 16) & 0x2000000;
  if ( a3 && a3 != *(_QWORD *)(*(_QWORD *)(v13 + 96) + 240LL) )
    v10 = *(_QWORD *)(*(_QWORD *)(a3 + 24) + 184LL);
  NtfsAccessCheck(
    a1,
    a2,
    v13,
    v10,
    *(_QWORD *)(a1 + 104),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 8LL) + 16LL),
    0,
    0,
    0);
  if ( v16
    && ((*(_DWORD *)(v13 + 176) & 1) != 0 && (*(_BYTE *)(v48 + 2) & 0x40) == 0 && !v53
     || (*(_DWORD *)(*(_QWORD *)(v13 + 96) + 4LL) & 0x2000000) != 0) )
  {
    *(_DWORD *)(v47 + 20) &= 0xFFFFFFB9;
  }
  IsEnabledDeviceUsageNoInline = Feature_2608745784__private_IsEnabledDeviceUsageNoInline();
  v18 = v47;
  if ( IsEnabledDeviceUsageNoInline && v16 && *(_DWORD *)(*(_QWORD *)(v13 + 96) + 272LL) )
    *(_DWORD *)(v47 + 20) &= 0xFFFFFEE9;
  if ( a3 )
  {
    v19 = a5;
    if ( (a5 & 2) != 0
      || (v20 = *(_DWORD *)(v18 + 20), (v20 & 0x10027) == 0)
      || (v21 = 0, (*(_BYTE *)(v48 + 26) & 4) != 0) )
    {
      if ( (a5 & 2) == 0 )
        goto LABEL_103;
      v20 = *(_DWORD *)(v18 + 20);
      if ( (v20 & 0x10000) == 0 )
        goto LABEL_103;
      v21 = a5 & 2;
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
    {
      v45 = v20;
      v22 = *(unsigned __int16 *)(v48 + 26);
      v51 = v22;
      v23 = *(_DWORD *)(a2 + 156) & 0x40;
      v24 = 14;
      v46 = 14;
      v25 = 0;
      if ( v21 )
      {
        v22 |= 4u;
        v51 = v22;
        LOBYTE(v25) = v23 != 0;
        v26 = v25 + 8;
      }
      else
      {
        LOBYTE(v25) = v23 != 0;
        v26 = v25 + 4;
        if ( (v20 & 0x10000) != 0 )
        {
          v24 = 46;
          v46 = 46;
          v20 &= ~0x10000u;
          v45 = v20;
        }
      }
      v27 = NtfsCheckShareAccess(v20, v22, 0, v26, 0LL, v52, v24);
      if ( v27 == -1073741757 )
      {
        v28 = v19 & 2;
        a5 = v28;
LABEL_46:
        while ( 2 )
        {
          v29 = v13 + 64;
          do
          {
            if ( v11 )
            {
              v30 = *(_QWORD *)(v11 + 168);
            }
            else
            {
              v29 = v13 + 64;
              v30 = *(_QWORD *)(v13 + 64);
            }
            v11 = v30 - 168;
            v31 = v30 == v29;
            v32 = 0;
            if ( v31 )
              v11 = 0LL;
            if ( !v11 )
              goto LABEL_103;
            v33 = *(_DWORD *)(v11 + 256);
            if ( !v33 || !*(_DWORD *)(v11 + 208) )
              goto LABEL_46;
            if ( v28 )
            {
              if ( !*(_WORD *)(v11 + 264) && v33 == 128 )
                v32 = 1;
              if ( v32 || v33 == 160 )
                goto LABEL_46;
            }
            else
            {
              if ( !*(_WORD *)(v11 + 264) && v33 == 128 )
                v32 = 1;
              if ( !v32 && v33 != 160 )
                goto LABEL_46;
            }
            if ( !v28 )
              break;
            v27 = NtfsCheckShareAccess(v45, v51, 0, v26, v11, v52, v46);
            v29 = v13 + 64;
          }
          while ( v27 >= 0 );
          v34 = *(_DWORD *)(v11 + 256);
          if ( (v34 != 128 || *(_WORD *)v11 != 1797)
            && (v34 != 160
             || *(_WORD *)(v11 + 264) != 8
             || memcmp(*(const void **)(v11 + 272), L"$I30", 8uLL)
             || (unsigned __int16)(*(_WORD *)v11 - 1795) > 1u)
            || (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x100) != 0
            || *(_QWORD *)(a2 + 136) && !*(_QWORD *)(a2 + 184) )
          {
LABEL_89:
            if ( v27 )
              return (unsigned int)v27;
            v27 = NtfsCheckShareAccess(v45, v51, 0, v26, 0LL, v52, v46);
            if ( NtfsStatusDebugFlags )
            {
              v37 = v27 < 0;
              if ( !v27 )
                goto LABEL_102;
              if ( v27 != 294
                && (unsigned int)(v27 - 298) > 1
                && (unsigned int)v27 < 0xFFFFFFED
                && v27 != -1073741802
                && (unsigned int)(v27 + 2147483643) > 1
                && v27 != -1073741807
                && v27 != 259
                && v27 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v27, 0xA529Eu);
              }
            }
            v37 = v27 < 0;
LABEL_102:
            if ( v37 )
              continue;
            goto LABEL_103;
          }
          break;
        }
        v35 = FsRtlOplockBreakH2(
                v11 + 88,
                *(_QWORD *)(a1 + 104),
                128LL,
                a1,
                NtfsOplockComplete,
                NtfsOplockPrePostIrp,
                &v45,
                &v51);
        v36 = v35;
        if ( v35 != 259 )
        {
          if ( v35 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v35 < 0xFFFFFFED
              && v35 != -1073741802
              && (unsigned int)(v35 + 2147483643) > 1
              && v35 != -1073741807
              && v35 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v35, 0xA5284u);
            }
            v27 = v36;
          }
          v28 = a5;
          goto LABEL_89;
        }
        v27 = 871;
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)v27;
        v42 = 676480;
        goto LABEL_129;
      }
    }
  }
LABEL_103:
  if ( (*(_DWORD *)(a1 + 428) & 6) == 0 && ((*(_DWORD *)(v47 + 20) | a6) & 0x10D0116) == 0
    || (*(_DWORD *)(a2 + 156) & 0x400000) == 0 )
  {
    if ( *(_QWORD *)(a2 + 104) )
      v13 = *(_QWORD *)(a2 + 104);
    v43 = TxfCheckForLockConflict(
            a1,
            *(_QWORD *)(a2 + 184),
            v13,
            *(_DWORD *)(v47 + 20) | a6,
            *(unsigned __int16 *)(v48 + 26),
            v53,
            *(_BYTE *)(v48 + 2) & 4);
    v27 = v43;
    if ( v43 >= 0
      || !NtfsStatusDebugFlags
      || (unsigned int)v43 >= 0xFFFFFFED
      || v43 == -1073741802
      || (unsigned int)(v43 + 2147483643) <= 1
      || v43 == -1073741807
      || v43 == -1073741608 )
    {
      return (unsigned int)v27;
    }
    v42 = 676619;
LABEL_129:
    NtfsStatusTraceAndDebugInternal(0LL, v27, v42);
    return (unsigned int)v27;
  }
  v38 = *(_QWORD *)(v13 + 328);
  if ( v38 )
  {
    v39 = *(_QWORD *)(v38 + 24);
    if ( v39 )
    {
      v40 = *(_QWORD *)(v39 + 232);
      if ( v40 )
      {
        if ( v40 != *(_QWORD *)(a2 + 184) )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v39 + 24) + 80LL), 1u);
          v41 = *(_QWORD *)(*(_QWORD *)(v13 + 328) + 24LL);
          if ( (*(_DWORD *)(v41 + 16) & 0x80000) != 0 )
          {
            if ( *(_DWORD *)(v41 + 436) >= 4u )
            {
              v44 = *(_DWORD *)(v41 + 432);
              if ( NtfsStatusDebugFlags
                && v44
                && v44 != 294
                && v44 - 298 > 1
                && v44 < 0xFFFFFFED
                && v44 != -1073741802
                && v44 + 2147483643 > 1
                && v44 != -1073741807
                && v44 != 259
                && v44 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v44, 0xA52E5u);
              }
              NtfsRaiseStatusInternal(
                a1,
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 328) + 24LL) + 432LL),
                0,
                0,
                676581LL);
            }
            TxfRaiseAndAbortAtTopLevelPriv(
              a1,
              v41,
              1,
              0,
              1,
              -1072103423,
              (__int64)"NtfsCheckExistingFile",
              (__int64)"Create.c",
              223);
          }
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v41 + 24) + 80LL));
        }
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0xA52F7u);
  return 3222863873LL;
}

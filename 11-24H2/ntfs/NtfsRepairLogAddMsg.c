/*
 * XREFs of NtfsRepairLogAddMsg @ 0x140293DEC
 * Callers:
 *     NtfsRepairDeleteChildFRS @ 0x140042BB4 (NtfsRepairDeleteChildFRS.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1400BC018 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400F3744 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400F4850 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1400F54F0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairAddAttribute @ 0x1400F6314 (NtfsRepairAddAttribute.c)
 *     NtfsRepairClearInUse @ 0x1400F6450 (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1400F6678 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1400F691C (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1400F6D20 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1400F6F9C (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsRepairFileRecordFlags @ 0x1400F7170 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1400F72C0 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairItem @ 0x1400F7470 (NtfsRepairItem.c)
 *     NtfsRepairLogExpandMsgs @ 0x1400F8300 (NtfsRepairLogExpandMsgs.c)
 *     NtfsRepairSegmentNumber @ 0x1400F8FA4 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1400F9150 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1400F9294 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1400F93C0 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1400F9570 (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1400F9E94 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400FA280 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1400FAA34 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1402162D0 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x140245744 (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x140293978 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsRepairSetFileNameFlags @ 0x1402A3230 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairDeleteAttribute @ 0x1402A8F50 (NtfsRepairDeleteAttribute.c)
 *     NtfsVerifyAttributeRecord @ 0x1402B14B0 (NtfsVerifyAttributeRecord.c)
 * Callees:
 *     Feature_3036038456__private_IsEnabledDeviceUsageNoInline @ 0x14004F444 (Feature_3036038456__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsRepairLogGrowBuffer @ 0x1400F8DF0 (NtfsRepairLogGrowBuffer.c)
 */

char NtfsRepairLogAddMsg(__int64 a1, __int16 a2, _WORD *a3, ...)
{
  __int64 v4; // rcx
  int v5; // ebx
  unsigned __int16 v6; // bx
  char *PoolWithTag; // rdi
  char result; // al
  __int64 v9; // rax
  unsigned __int16 v10; // si
  bool v11; // zf
  unsigned __int16 v12; // r12
  unsigned __int16 v13; // ax
  __int64 v14; // rbx
  unsigned __int16 v15; // r15
  __int16 v16; // bx
  char v17; // al
  char *v18; // rdi
  char *v19; // rbx
  int v20; // eax
  va_list v21; // rdi
  char *v22; // r15
  unsigned int v23; // edx
  __int16 v24; // cx
  __int16 v25; // ax
  __int16 v26; // ax
  unsigned __int16 *v27; // r12
  int IsEnabledDeviceUsageNoInline; // eax
  size_t v29; // r15
  const void *v30; // rdx
  char *v31; // rbx
  unsigned __int16 *v32; // r12
  int v33; // eax
  const void *v34; // rdx
  __int16 v35; // ax
  _WORD *v36; // r12
  int v37; // eax
  __int64 v38; // r15
  unsigned __int16 v39; // di
  int v40; // eax
  char v41; // al
  __int64 v42; // rcx
  __int64 v43; // rax
  unsigned __int16 v44[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v45[4]; // [rsp+34h] [rbp-44h] BYREF
  char *v46; // [rsp+38h] [rbp-40h] BYREF
  __int16 v47; // [rsp+40h] [rbp-38h]
  char v48; // [rsp+42h] [rbp-36h]
  va_list v49; // [rsp+48h] [rbp-30h]
  int v50; // [rsp+50h] [rbp-28h]
  unsigned int v51; // [rsp+54h] [rbp-24h]
  char *v52; // [rsp+58h] [rbp-20h]
  char *v53; // [rsp+60h] [rbp-18h]
  _WORD *Src; // [rsp+D0h] [rbp+58h]
  va_list va; // [rsp+D8h] [rbp+60h] BYREF

  va_start(va, a3);
  Src = a3;
  v52 = 0LL;
  v47 = 0;
  v51 = 0;
  v53 = 0LL;
  v45[0] = 0;
  if ( !a1 )
    return 0;
  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 )
  {
    v9 = *(unsigned __int16 *)(a1 + 54);
    PoolWithTag = (char *)(v4 + v9);
    v46 = (char *)(v4 + v9);
  }
  else
  {
    v5 = *(unsigned __int16 *)(a1 + 50);
    if ( (unsigned int)(v5 + 4096) >= 0xFFFF )
      v6 = -1;
    else
      v6 = v5 + 4096;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v6, 0x4846744Eu);
    v46 = PoolWithTag;
    result = 0;
    if ( !PoolWithTag )
    {
      ++*(_DWORD *)(a1 + 64);
      return result;
    }
    memset(PoolWithTag, 0, v6);
    a3 = Src;
    *(_WORD *)(a1 + 54) = 0;
    LOWORD(v9) = 0;
    *(_QWORD *)(a1 + 56) = PoolWithTag;
    *(_WORD *)(a1 + 48) = v6;
  }
  v10 = *(_WORD *)(a1 + 48) - v9;
  v11 = *a3 == 33;
  v12 = v10;
  v50 = v10;
  v44[0] = v10;
  if ( !v11 )
  {
    v13 = *(_WORD *)(a1 + 50);
    v50 = v10;
    if ( v13 )
    {
      if ( v10 <= v13 )
      {
        v10 = 0;
        v44[0] = 0;
        v12 = 0;
        v50 = 0;
      }
      else
      {
        v10 -= v13;
        v12 = v10;
        v44[0] = v10;
        v50 = v10;
      }
    }
  }
  v14 = -1LL;
  do
    ++v14;
  while ( a3[v14] );
  v15 = 4;
  if ( (_WORD)v14 )
  {
    v16 = 2 * v14;
    v48 = 1;
    v15 = v16 + 6;
    LOWORD(v14) = v16 + 2;
  }
  else
  {
    v48 = 0;
  }
  if ( v12 < v15 )
  {
    v17 = NtfsRepairLogGrowBuffer(a1, v15, &v46, v44, v45);
    v10 = v44[0];
    if ( !v17 )
    {
      v19 = v46;
      goto LABEL_25;
    }
    PoolWithTag = v46;
  }
  v10 -= v15;
  *(_WORD *)PoolWithTag = a2;
  v18 = PoolWithTag + 2;
  v44[0] = v10;
  v53 = v18;
  memmove(v18, Src, (unsigned __int16)v14);
  v19 = &v18[(unsigned __int16)v14];
  v46 = v19;
  if ( v48 )
  {
    v53 = v18;
    v20 = (_DWORD)v19 - *(_DWORD *)(a1 + 56);
    v19 += 2;
    v51 = v20;
    v46 = v19;
  }
LABEL_25:
  va_copy(v21, va);
  v22 = (char *)Src;
  if ( v45[0] )
    goto LABEL_124;
  do
  {
    if ( !*(_WORD *)v22 )
      break;
    if ( *(_WORD *)v22 != 37 )
      goto LABEL_117;
    while ( 1 )
    {
      v22 += 2;
      v52 = v22;
      if ( v45[0] )
        break;
      v23 = *(unsigned __int16 *)v22;
      if ( !(_WORD)v23 || v23 == 37 )
        break;
      if ( v23 > 0x69 )
      {
        switch ( v23 )
        {
          case 'o':
            goto LABEL_40;
          case 's':
            goto LABEL_83;
          case 'u':
          case 'x':
LABEL_40:
            v24 = *((_WORD *)v22 - 1);
            if ( v24 == 104 )
              goto LABEL_49;
            if ( v24 == 73
              || (__int64)((v22 - (char *)Src) & 0xFFFFFFFFFFFFFFFEuLL) >= 6
              && v24 == 52
              && *((_WORD *)v22 - 2) == 54
              && *((_WORD *)v22 - 3) == 73 )
            {
              if ( v10 >= 0xAu )
                goto LABEL_45;
              if ( NtfsRepairLogGrowBuffer(a1, 0xAu, &v46, v44, v45) )
              {
                v19 = v46;
                v10 = v44[0];
LABEL_45:
                *(_WORD *)v19 = 8;
                v21 += 8;
                v10 -= 10;
                *(_QWORD *)(v19 + 2) = *((_QWORD *)v21 - 1);
                v19 += 10;
                goto LABEL_113;
              }
            }
            else
            {
              if ( v10 >= 6u )
                goto LABEL_112;
              if ( NtfsRepairLogGrowBuffer(a1, 6u, &v46, v44, v45) )
              {
                v19 = v46;
                v10 = v44[0];
LABEL_112:
                *(_WORD *)v19 = 4;
                v21 += 8;
                v10 -= 6;
                *(_DWORD *)(v19 + 2) = *((_DWORD *)v21 - 2);
                v19 += 6;
LABEL_113:
                v46 = v19;
                v44[0] = v10;
                goto LABEL_114;
              }
            }
            goto LABEL_122;
          case 'z':
LABEL_62:
            if ( (((_WORD)v23 - 90) & 0xFFDF) == 0 && ((v26 = *((_WORD *)v22 - 1), v26 == 119) || v26 == 108) )
            {
              v21 += 8;
              v49 = v21;
              v53[(_DWORD)v22 - (_DWORD)Src] = 115;
              v27 = (unsigned __int16 *)*((_QWORD *)v21 - 1);
              IsEnabledDeviceUsageNoInline = Feature_3036038456__private_IsEnabledDeviceUsageNoInline();
              v29 = *v27;
              if ( !IsEnabledDeviceUsageNoInline || v29 + 4 <= 0xFFFF )
              {
                if ( v10 >= (unsigned __int16)(v29 + 4) )
                  goto LABEL_69;
                if ( NtfsRepairLogGrowBuffer(a1, v29 + 4, &v46, v44, v45) )
                {
                  v19 = v46;
                  v10 = v44[0];
LABEL_69:
                  v10 -= v29 + 4;
                  *(_WORD *)v19 = v29 + 2;
                  v30 = (const void *)*((_QWORD *)v27 + 1);
                  v44[0] = v10;
                  memmove(v19 + 2, v30, v29);
                  *(_WORD *)&v19[v29 + 2] = 0;
                  v31 = v19 + 4;
LABEL_79:
                  v19 = &v31[v29];
                  v46 = v19;
LABEL_80:
                  v21 = v49;
LABEL_81:
                  v22 = v52;
                  goto LABEL_114;
                }
LABEL_82:
                v19 = v46;
                v10 = v44[0];
                goto LABEL_80;
              }
            }
            else
            {
              v21 += 8;
              v49 = v21;
              v32 = (unsigned __int16 *)*((_QWORD *)v21 - 1);
              v33 = Feature_3036038456__private_IsEnabledDeviceUsageNoInline();
              v29 = *v32;
              if ( !v33 || v29 + 3 <= 0xFFFF )
              {
                if ( v10 < (unsigned __int16)(v29 + 3) )
                {
                  if ( !NtfsRepairLogGrowBuffer(a1, v29 + 3, &v46, v44, v45) )
                    goto LABEL_82;
                  v19 = v46;
                  v10 = v44[0];
                }
                v10 -= v29 + 3;
                *(_WORD *)v19 = v29 + 1;
                v34 = (const void *)*((_QWORD *)v32 + 1);
                v44[0] = v10;
                memmove(v19 + 2, v34, v29);
                *(_QWORD *)&v19[v29 + 2] = 0LL;
                v31 = v19 + 10;
                goto LABEL_79;
              }
            }
            v45[0] = 1;
            goto LABEL_81;
        }
      }
      else
      {
        switch ( v23 )
        {
          case 'i':
            goto LABEL_40;
          case 'C':
            goto LABEL_46;
          case 'S':
LABEL_83:
            if ( (((_WORD)v23 - 83) & 0xFFDF) == 0 && ((v35 = *((_WORD *)v22 - 1), v35 == 119) || v35 == 108) )
            {
              v21 += 8;
              v49 = v21;
              v36 = (_WORD *)*((_QWORD *)v21 - 1);
              v37 = Feature_3036038456__private_IsEnabledDeviceUsageNoInline();
              v38 = -1LL;
              do
                ++v38;
              while ( v36[v38] );
              if ( !v37 )
              {
                LOWORD(v38) = 2 * (v38 + 1);
LABEL_99:
                v39 = v38 + 2;
                goto LABEL_100;
              }
              LODWORD(v38) = 2 * v38 + 2;
            }
            else
            {
              v21 += 8;
              v49 = v21;
              v36 = (_WORD *)*((_QWORD *)v21 - 1);
              v40 = Feature_3036038456__private_IsEnabledDeviceUsageNoInline();
              v38 = -1LL;
              do
                ++v38;
              while ( *((_BYTE *)v36 + v38) );
              if ( !v40 )
              {
                LOWORD(v38) = v38 + 1;
                goto LABEL_99;
              }
              LODWORD(v38) = v38 + 1;
            }
            if ( (unsigned __int64)(unsigned int)v38 + 2 > 0xFFFF )
            {
              v45[0] = 1;
              goto LABEL_104;
            }
            v39 = v38 + 2;
LABEL_100:
            if ( v10 >= v39 || (v41 = NtfsRepairLogGrowBuffer(a1, v39, &v46, v44, v45), v19 = v46, v10 = v44[0], v41) )
            {
              v10 -= v39;
              *(_WORD *)v19 = v38;
              v44[0] = v10;
              memmove(v19 + 2, v36, (unsigned __int16)v38);
              v19 += (unsigned __int16)v38 + 2;
              v46 = v19;
            }
            v21 = v49;
LABEL_104:
            ++v47;
            v22 = v52;
            break;
          case 'X':
            goto LABEL_40;
          case 'Z':
            goto LABEL_62;
          case 'c':
LABEL_46:
            if ( (((_WORD)v23 - 67) & 0xFFDF) == 0 )
            {
              v25 = *((_WORD *)v22 - 1);
              if ( v25 == 119 || v25 == 108 )
              {
LABEL_49:
                if ( v10 >= 4u )
                  goto LABEL_52;
                if ( NtfsRepairLogGrowBuffer(a1, 4u, &v46, v44, v45) )
                {
                  v19 = v46;
                  v10 = v44[0];
LABEL_52:
                  *(_WORD *)v19 = 2;
                  v21 += 8;
                  v10 -= 4;
                  *((_WORD *)v19 + 1) = *((_WORD *)v21 - 4);
                  v19 += 4;
                  goto LABEL_113;
                }
                goto LABEL_122;
              }
            }
            if ( v10 >= 3u )
              goto LABEL_56;
            if ( NtfsRepairLogGrowBuffer(a1, 3u, &v46, v44, v45) )
            {
              v19 = v46;
              v10 = v44[0];
LABEL_56:
              *(_WORD *)v19 = 1;
              v21 += 8;
              v10 -= 3;
              v19[2] = *(v21 - 8);
              v19 += 3;
              goto LABEL_113;
            }
LABEL_122:
            v19 = v46;
            v10 = v44[0];
LABEL_114:
            ++v47;
            break;
          case 'd':
            goto LABEL_40;
        }
      }
    }
    v22 -= 2;
LABEL_117:
    v22 += 2;
  }
  while ( !v45[0] );
  if ( v45[0] )
  {
    v12 = v50;
LABEL_124:
    if ( v12 < 4u )
    {
      ++*(_DWORD *)(a1 + 64);
    }
    else
    {
      v42 = *(unsigned __int16 *)(a1 + 54);
      v43 = *(_QWORD *)(a1 + 56);
      *(_WORD *)(v42 + v43) = a2;
      *(_WORD *)(v42 + v43 + 2) = 0;
      LOWORD(v43) = v42 + v43 + 4 - *(_WORD *)(a1 + 56);
      ++*(_DWORD *)(a1 + 68);
      *(_WORD *)(a1 + 54) = v43;
    }
    return 0;
  }
  if ( v48 )
    *(_WORD *)(v51 + *(_QWORD *)(a1 + 56)) = v47;
  result = 1;
  *(_WORD *)(a1 + 54) = (_WORD)v19 - *(_WORD *)(a1 + 56);
  return result;
}

/*
 * XREFs of StorpTelemetryCollectPerfData
 * Callers:
 *     RaidUnitCompleteIrpRequest
 *     RaidUnitCompleteRequest
 * Callees:
 *     McTemplateK0zqjuuujssstxqquqiq_EtwWriteTransfer
 *     RaidQosSupportedCommand
 */

__int64 __fastcall StorpTelemetryCollectPerfData(_QWORD *a1, __int64 a2, __int64 a3, PIRP a4, char a5)
{
  unsigned int v5; // esi
  unsigned __int64 v7; // rbx
  _QWORD *v8; // r15
  unsigned __int64 v9; // r13
  int v10; // edx
  int v11; // ecx
  unsigned __int8 v12; // r11
  unsigned int *v13; // rax
  char v14; // r10
  _DWORD *v15; // r14
  unsigned int *v16; // rcx
  unsigned int v17; // r14d
  unsigned int *v18; // rdi
  __int64 v19; // rax
  unsigned __int64 v20; // r8
  int v21; // r9d
  unsigned int v22; // r8d
  unsigned int v23; // r14d
  unsigned int *v24; // rbx
  __int64 v25; // rax
  unsigned __int64 v26; // r9
  int v27; // ecx
  unsigned int *v28; // rbx
  unsigned __int8 v29; // al
  _BYTE *v30; // rcx
  int v31; // ecx
  LARGE_INTEGER v32; // rdi
  bool v33; // zf
  LARGE_INTEGER v34; // rbx
  __int64 v35; // rbx
  unsigned __int64 v36; // rdi
  __int64 v37; // rdx
  _BYTE *v38; // r9
  __int64 v39; // r14
  ULONG CurrentProcessorNumber; // eax
  int v41; // r11d
  ULONG v42; // r9d
  int v43; // r10d
  int v44; // r8d
  unsigned int i; // ecx
  __int64 v46; // rcx
  int v47; // eax
  _QWORD *v48; // rcx
  char *v50; // rdx
  unsigned int v51; // edi
  unsigned int *v52; // r10
  __int64 v53; // rax
  unsigned __int64 v54; // r8
  int v55; // r9d
  __int64 v56; // r11
  unsigned int v57; // ebx
  __int64 v58; // rax
  unsigned __int64 *v59; // rdx
  PIRP MasterIrp; // rcx
  _IO_STACK_LOCATION *v61; // rax
  char v62; // cl
  unsigned __int64 v63; // rcx
  int v64; // ecx
  int v65; // r9d
  int v66; // r9d
  unsigned int j; // ecx
  char v68; // r9
  char v69; // al
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned __int8 MajorFunction; // cl
  BOOL v72; // r8d
  __int64 v73; // rdi
  __int64 v74; // r14
  ULONGLONG UnbiasedInterruptTime; // rax
  LARGE_INTEGER v76; // rcx
  char v77; // al
  ULONG64 v78; // rax
  int v79; // edx
  unsigned __int64 v80; // rdx
  unsigned int Length; // [rsp+B0h] [rbp-80h]
  unsigned __int64 v82; // [rsp+B8h] [rbp-78h]
  __int64 v83; // [rsp+B8h] [rbp-78h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-70h] BYREF
  LARGE_INTEGER v85; // [rsp+C8h] [rbp-68h] BYREF
  int v86; // [rsp+D0h] [rbp-60h]
  unsigned __int64 QpcTimeStamp; // [rsp+D8h] [rbp-58h] BYREF
  BOOL v88; // [rsp+E0h] [rbp-50h]
  BOOL v89; // [rsp+E4h] [rbp-4Ch]
  int v90; // [rsp+E8h] [rbp-48h]
  __int64 QuadPart; // [rsp+F0h] [rbp-40h]
  int v92; // [rsp+F8h] [rbp-38h]
  PVOID IoAttributionHandle; // [rsp+100h] [rbp-30h] BYREF
  unsigned __int64 v94; // [rsp+108h] [rbp-28h]
  int v96; // [rsp+168h] [rbp+38h]
  int v97; // [rsp+168h] [rbp+38h]
  bool v98; // [rsp+168h] [rbp+38h]

  v5 = 0;
  v94 = 0LL;
  v7 = 0LL;
  QuadPart = 0LL;
  v8 = a1;
  HIDWORD(v82) = 0;
  v9 = 0LL;
  v92 = 0;
  Length = 0;
  if ( !a2 )
  {
    CurrentStackLocation = a4->Tail.Overlay.CurrentStackLocation;
    v90 = 0;
    MajorFunction = CurrentStackLocation->MajorFunction;
    v72 = (unsigned __int8)(CurrentStackLocation->MajorFunction - 3) <= 1u;
    v86 = v72;
    v88 = MajorFunction == 3;
    v89 = MajorFunction == 9;
    v98 = a4->IoStatus.Status < 0;
    if ( v72 )
    {
      Length = CurrentStackLocation->Parameters.Read.Length;
      QuadPart = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
    }
    v73 = *((unsigned int *)&a4->Tail.CompletionKey + 12);
    v74 = *((unsigned int *)&a4->Tail.CompletionKey + 13);
    v85.QuadPart = 0LL;
    QpcTimeStamp = 0LL;
    IoAttributionHandle = 0LL;
    if ( IoGetIoAttributionHandle(a4, &IoAttributionHandle) >= 0 )
    {
      v78 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
      v76.QuadPart = 10000000LL;
      QpcTimeStamp = v78;
      v85.QuadPart = 10000000LL;
      v7 = v78;
LABEL_182:
      v35 = v7 - (v73 | (v74 << 32));
      if ( StorEtwLoggingEnabled )
      {
        if ( !UseQPCTime )
        {
          goto LABEL_218;
        }
        if ( !g_StorpTraceLoggingPerformanceHighResolutionTimer )
        {
          if ( !v76.QuadPart )
          {
            return 3221225534LL;
          }
          v35 = 10000000 * v35 / v76.QuadPart;
        }
      }
      if ( UseQPCTime && g_StorpTraceLoggingPerformanceHighResolutionTimer )
      {
        if ( !v76.QuadPart )
        {
          return 3221225534LL;
        }
        v36 = 10000000 * v35 / v76.QuadPart;
LABEL_64:
        v37 = a3;
        v38 = (_BYTE *)(a2 + 2);
        if ( !*(_BYTE *)(a3 + 3368) )
        {
LABEL_65:
          if ( !v9 )
          {
            goto LABEL_66;
          }
          _InterlockedIncrement64((volatile signed __int64 *)(v37 + 2296));
          _InterlockedAdd64((volatile signed __int64 *)(v37 + 2304), v9);
          if ( v9 > *(_QWORD *)(v37 + 2312) )
          {
            *(_QWORD *)(v37 + 2312) = v9;
          }
          v38 = (_BYTE *)(a2 + 2);
          if ( !a2 )
          {
LABEL_69:
            v39 = a3;
            if ( v36 + v9 >= HighLatencyIoThreshold
              && (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a3 + 2368)) <= 0x80
              && (byte_140176516 & 2) != 0 )
            {
              v39 = a3;
              McTemplateK0zqjuuujssstxqquqiq_EtwWriteTransfer(
                a3 + 177,
                a3 + 168,
                a3 + 2104,
                *(const wchar_t **)(*(_QWORD *)(a3 + 24) + 4720LL),
                *(_DWORD *)(*(_QWORD *)(a3 + 24) + 56LL),
                *(_QWORD *)(a3 + 24) + 5064LL,
                *(_BYTE *)(a3 + 104),
                *(_BYTE *)(a3 + 105),
                *(_BYTE *)(a3 + 106),
                a3 + 2104,
                (const char *)(a3 + 168),
                (const char *)(a3 + 177),
                (const char *)(a3 + 242),
                *(_BYTE *)(a3 + 506) & 1,
                HighLatencyIoThreshold / 0x2710uLL,
                (int)v36 / 10000,
                v94 / 0x2710,
                a5,
                Length,
                QuadPart,
                v92);
              v8 = a1;
            }
            CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
            v41 = v86;
            v42 = CurrentProcessorNumber;
            if ( v86 )
            {
              v43 = 13;
              v44 = !v88;
              for ( i = 0; i < 0xD; ++i )
              {
                if ( v35 <= *((_QWORD *)*(&P + 1) + i) )
                {
                  v43 = i;
                  break;
                }
              }
              v46 = (unsigned int)dword_1401760CC;
              v47 = (unsigned __int16)TelemetryPerfContext;
            }
            else
            {
              v44 = v90;
              if ( !v90 && !v89 )
              {
                return 3221225473LL;
              }
              v43 = 4;
              for ( j = 0; j < 4; ++j )
              {
                if ( v35 <= *((_QWORD *)xmmword_1401760E0 + j) )
                {
                  v43 = j;
                  break;
                }
              }
              v46 = *((unsigned int *)&xmmword_1401760F0 + 3);
              v47 = (unsigned __int16)xmmword_1401760D0;
            }
            v48 = (_QWORD *)(*(_QWORD *)(v39 + 2376)
                           + (unsigned int)dword_140176138 * v42
                           + 24 * ((unsigned int)(v44 + v43 * v47) + v46));
            if ( v98 )
            {
              ++v48[1];
            }
            else
            {
              ++*v48;
            }
            v48[2] += v36;
            if ( !v41 )
            {
              goto LABEL_79;
            }
            if ( !v98 && (*(_BYTE *)(v39 + 507) & 0x10) != 0 )
            {
              v79 = 8;
              v57 = Length;
              while ( v5 < 8 )
              {
                if ( Length <= *((__int64 *)xmmword_140176110 + v5) )
                {
                  v79 = v5;
                  break;
                }
                ++v5;
              }
              v80 = (unsigned int)dword_14017613C * v42
                  + 16
                  * (*((unsigned int *)&xmmword_140176120 + 3)
                   + (unsigned __int64)(v44
                                      + (unsigned __int16)xmmword_140176100
                                      * (v43 * (unsigned int)WORD1(xmmword_140176100) + v79)));
              *(__m128i *)(*(_QWORD *)(v39 + 2384) + v80) = _mm_add_epi64(
                                                              _mm_unpacklo_epi64((__m128i)1uLL, (__m128i)v36),
                                                              _mm_loadu_si128((const __m128i *)(*(_QWORD *)(v39 + 2384)
                                                                                              + v80)));
            }
            else
            {
              v57 = Length;
            }
            v58 = *(_QWORD *)(v39 + 2416);
            if ( !v58 )
            {
LABEL_79:
              if ( v89 )
              {
                if ( *(_QWORD *)(v39 + 2456) < v36 )
                {
                  *(_QWORD *)(v39 + 2456) = v36;
                }
              }
              else if ( v90 )
              {
                if ( *(_QWORD *)(v39 + 2464) < v36 )
                {
                  *(_QWORD *)(v39 + 2464) = v36;
                }
              }
              return 0LL;
            }
            v59 = (unsigned __int64 *)(v58 + dword_140176150 * v42);
            if ( *v59 < v36 )
            {
              *v59 = v36;
            }
            if ( v88 )
            {
              v59[1] += v57;
              return 0LL;
            }
            v59[2] += v57;
            if ( v8 )
            {
              MasterIrp = (PIRP)v8[96];
              if ( MasterIrp )
              {
                goto LABEL_111;
              }
              MasterIrp = (PIRP)v8[22];
            }
            else if ( a2 )
            {
              MasterIrp = *(PIRP *)(a2 + 48);
            }
            else
            {
              MasterIrp = a4;
            }
            if ( !MasterIrp )
            {
              return 0LL;
            }
LABEL_111:
            if ( (MasterIrp->Flags & 8) == 0 || (MasterIrp = MasterIrp->AssociatedIrp.MasterIrp) != 0LL )
            {
              v61 = MasterIrp->Tail.Overlay.CurrentStackLocation;
              if ( v61 )
              {
                if ( (unsigned __int16)v61->Parameters.Create.Options )
                {
                  v59[3] += v57;
                }
              }
            }
            return 0LL;
          }
          if ( *v38 == 40 )
          {
            if ( v9 > 10000000 * (unsigned __int64)*(unsigned int *)(a2 + 40) )
            {
              _InterlockedIncrement64((volatile signed __int64 *)(v37 + 2320));
            }
            v92 = *(_DWORD *)(a2 + 48);
          }
          else
          {
LABEL_66:
            if ( !a2 )
            {
              goto LABEL_69;
            }
          }
          if ( *v38 == 40 )
          {
            *(_DWORD *)(a2 + 48) = 0;
          }
          goto LABEL_69;
        }
        if ( a2 )
        {
          v77 = RaidQosSupportedCommand(a2);
          v37 = a3;
          if ( v77 )
          {
            goto LABEL_199;
          }
          v38 = (_BYTE *)(a2 + 2);
        }
        if ( !v86 )
        {
          goto LABEL_65;
        }
LABEL_199:
        if ( v36 + v9 >= *(_QWORD *)(v37 + 3408) )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v37 + 2240));
        }
        goto LABEL_65;
      }
LABEL_218:
      v36 = v35;
      goto LABEL_64;
    }
    if ( StorEtwLoggingEnabled )
    {
      if ( !UseQPCTime )
      {
LABEL_179:
        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
LABEL_180:
        v7 = UnbiasedInterruptTime;
        goto LABEL_181;
      }
    }
    else
    {
      if ( !g_StorpTraceLoggingPerformanceEnabled )
      {
LABEL_181:
        v76 = v85;
        QpcTimeStamp = v7;
        goto LABEL_182;
      }
      if ( !UseQPCTime || !g_StorpTraceLoggingPerformanceHighResolutionTimer )
      {
        goto LABEL_179;
      }
    }
    UnbiasedInterruptTime = KeQueryPerformanceCounter(&v85).QuadPart;
    goto LABEL_180;
  }
  v10 = *(unsigned __int8 *)(a2 + 2);
  if ( (_BYTE)v10 == 40 )
  {
    v11 = *(_DWORD *)(a2 + 20);
  }
  else
  {
    v11 = v10;
  }
  if ( v11 || ((a5 - 8) & 0x5D) != 0 )
  {
    v86 = 0;
    if ( v11 )
    {
LABEL_125:
      v88 = 0;
      if ( v11 )
      {
        goto LABEL_126;
      }
      goto LABEL_9;
    }
  }
  else
  {
    v86 = 1;
  }
  if ( ((a5 - 8) & 0x5F) != 0 )
  {
    goto LABEL_125;
  }
  v88 = 1;
LABEL_9:
  if ( a5 == 66 )
  {
    v90 = 1;
LABEL_11:
    v89 = 0;
    goto LABEL_12;
  }
LABEL_126:
  v90 = 0;
  if ( v11 || a5 != 53 && a5 != -111 )
  {
    goto LABEL_11;
  }
  v89 = 1;
LABEL_12:
  v12 = *(_BYTE *)(a2 + 3);
  v13 = (unsigned int *)(a2 + 56);
  v14 = 0;
  v85.QuadPart = a2 + 56;
  v15 = (_DWORD *)(a2 + 20);
  if ( (_BYTE)v10 != 40 )
  {
    v14 = *(_BYTE *)(a2 + 4);
    v28 = (unsigned int *)(a2 + 16);
    v22 = v12;
    QpcTimeStamp = a2 + 16;
    LOBYTE(v22) = v12 & 0x3F;
    if ( !(_BYTE)v10 )
    {
      v30 = *(_BYTE **)(a2 + 32);
      v29 = *(_BYTE *)(a2 + 11);
      goto LABEL_39;
    }
LABEL_38:
    v29 = 0;
    v30 = 0LL;
    goto LABEL_39;
  }
  v16 = (unsigned int *)(a2 + 16);
  QpcTimeStamp = a2 + 16;
  if ( *v15 )
  {
    goto LABEL_27;
  }
  v17 = *v13;
  v96 = 0;
  if ( !*v13 )
  {
    goto LABEL_26;
  }
  v18 = (unsigned int *)(a2 + 120);
  while ( 1 )
  {
    v19 = *v18;
    if ( (unsigned int)v19 < 0x80 )
    {
      goto LABEL_21;
    }
    v20 = *v16;
    if ( (unsigned int)v19 >= (unsigned int)v20 )
    {
      goto LABEL_21;
    }
    v21 = *(_DWORD *)(v19 + a2);
    if ( v21 == 64 )
    {
      if ( (unsigned __int64)(unsigned int)v19 + 40 <= v20 )
      {
        break;
      }
      goto LABEL_20;
    }
    v65 = v21 - 65;
    if ( !v65 )
    {
      if ( (unsigned __int64)(unsigned int)v19 + 56 <= v20 )
      {
        break;
      }
      goto LABEL_20;
    }
    if ( v65 == 1 && (unsigned __int64)(unsigned int)v19 + 40 <= v20 )
    {
      break;
    }
LABEL_20:
    v16 = (unsigned int *)(a2 + 16);
LABEL_21:
    ++v18;
    if ( ++v96 >= v17 )
    {
      goto LABEL_25;
    }
  }
  v14 = *(_BYTE *)(v19 + a2 + 8);
LABEL_25:
  v13 = (unsigned int *)(a2 + 56);
LABEL_26:
  v15 = (_DWORD *)(a2 + 20);
  v16 = (unsigned int *)(a2 + 16);
LABEL_27:
  v22 = v12;
  PerformanceFrequency.QuadPart = (__int64)v16;
  LOBYTE(v22) = v12 & 0x3F;
  if ( *v15 )
  {
LABEL_37:
    v28 = (unsigned int *)PerformanceFrequency.QuadPart;
    goto LABEL_38;
  }
  v23 = *v13;
  v97 = 0;
  if ( !*v13 )
  {
LABEL_36:
    v15 = (_DWORD *)(a2 + 20);
    goto LABEL_37;
  }
  v24 = (unsigned int *)(a2 + 120);
  while ( 1 )
  {
    v25 = *v24;
    if ( (unsigned int)v25 < 0x80 )
    {
      goto LABEL_35;
    }
    v26 = *v16;
    if ( (unsigned int)v25 >= (unsigned int)v26 )
    {
      goto LABEL_35;
    }
    v27 = *(_DWORD *)(v25 + a2);
    if ( v27 == 64 )
    {
      if ( v25 + 40 <= v26 )
      {
        goto LABEL_105;
      }
      goto LABEL_34;
    }
    v64 = v27 - 65;
    if ( !v64 )
    {
      if ( v25 + 56 <= v26 )
      {
LABEL_105:
        v30 = *(_BYTE **)(v25 + a2 + 16);
        v15 = (_DWORD *)(a2 + 20);
        v29 = *(_BYTE *)(v25 + a2 + 9);
        v28 = (unsigned int *)PerformanceFrequency.QuadPart;
        goto LABEL_39;
      }
      goto LABEL_34;
    }
    if ( v64 == 1 && v25 + 40 <= v26 )
    {
      break;
    }
LABEL_34:
    v16 = (unsigned int *)PerformanceFrequency.QuadPart;
LABEL_35:
    ++v24;
    if ( ++v97 >= v23 )
    {
      goto LABEL_36;
    }
  }
  v30 = *(_BYTE **)(v25 + a2 + 24);
  v15 = (_DWORD *)(a2 + 20);
  v29 = *(_BYTE *)(v25 + a2 + 9);
  v28 = (unsigned int *)PerformanceFrequency.QuadPart;
LABEL_39:
  if ( (v12 & 0x80u) != 0 )
  {
    if ( v30 && v29 >= 0x12u && (unsigned __int8)((*v30 & 0x7F) - 112) <= 1u )
    {
      v68 = v30[12];
      v69 = v30[2] & 0xF;
    }
    else
    {
      v69 = 0;
      v68 = 0;
    }
    if ( (_BYTE)v22 != 1 || v69 || v68 )
    {
      goto LABEL_163;
    }
    v98 = 0;
  }
  else
  {
    if ( v14 != 2 && (unsigned __int8)v22 <= 0x12u )
    {
      v31 = 262211;
      if ( _bittest(&v31, v22) )
      {
        v98 = 0;
        goto LABEL_44;
      }
    }
LABEL_163:
    v98 = 1;
  }
LABEL_44:
  if ( !v86 )
  {
    goto LABEL_45;
  }
  if ( (_BYTE)v10 != 40 )
  {
    Length = *v28;
    if ( !(_BYTE)v10 )
    {
      Length = *v28;
      if ( *(_BYTE *)(a2 + 10) )
      {
        v50 = (char *)(a2 + 72);
        Length = *v28;
        goto LABEL_119;
      }
    }
    goto LABEL_45;
  }
  v50 = 0LL;
  Length = *(_DWORD *)(a2 + 60);
  if ( *v15 )
  {
    goto LABEL_119;
  }
  v51 = 0;
  Length = *(_DWORD *)(a2 + 60);
  if ( !*(_DWORD *)v85.QuadPart )
  {
    goto LABEL_119;
  }
  v52 = (unsigned int *)(a2 + 120);
  Length = *(_DWORD *)(a2 + 60);
  while ( 2 )
  {
    v53 = *v52;
    if ( (unsigned int)v53 < 0x80 )
    {
      goto LABEL_90;
    }
    v54 = *(unsigned int *)QpcTimeStamp;
    if ( (unsigned int)v53 >= (unsigned int)v54 )
    {
      goto LABEL_90;
    }
    v55 = *(_DWORD *)(v53 + a2);
    v56 = v53 + a2;
    if ( v55 == 64 )
    {
      if ( (unsigned __int64)(unsigned int)v53 + 40 <= v54 )
      {
        goto LABEL_131;
      }
      goto LABEL_90;
    }
    v66 = v55 - 65;
    if ( !v66 )
    {
      if ( (unsigned __int64)(unsigned int)v53 + 56 <= v54 )
      {
LABEL_131:
        if ( *(_BYTE *)(v56 + 10) )
        {
          v50 = (char *)(v56 + 24);
        }
        goto LABEL_119;
      }
      goto LABEL_90;
    }
    if ( v66 != 1 || (unsigned __int64)(unsigned int)v53 + 40 > v54 )
    {
LABEL_90:
      ++v51;
      ++v52;
      if ( v51 >= *(_DWORD *)v85.QuadPart )
      {
        goto LABEL_119;
      }
      continue;
    }
    break;
  }
  if ( *(_DWORD *)(v56 + 12) )
  {
    v50 = (char *)(v56 + 32);
  }
LABEL_119:
  if ( v50 )
  {
    v62 = *v50;
    if ( ((*v50 - 8) & 0xFD) != 0 )
    {
      if ( ((v62 - 40) & 0xFD) == 0 )
      {
        BYTE3(v82) = v50[2];
        BYTE2(v82) = v50[3];
        BYTE1(v82) = v50[4];
        LOBYTE(v82) = v50[5];
        v63 = v82;
        goto LABEL_123;
      }
      if ( ((v62 + 88) & 0xFD) != 0 )
      {
        if ( ((v62 + 120) & 0xFD) != 0 )
        {
          QuadPart = -1LL;
        }
        else
        {
          HIBYTE(v83) = v50[2];
          BYTE6(v83) = v50[3];
          BYTE5(v83) = v50[4];
          BYTE4(v83) = v50[5];
          BYTE3(v83) = v50[6];
          BYTE2(v83) = v50[7];
          BYTE1(v83) = v50[8];
          LOBYTE(v83) = v50[9];
          QuadPart = v83;
        }
      }
      else
      {
        BYTE3(v82) = v50[2];
        BYTE2(v82) = v50[3];
        BYTE1(v82) = v50[4];
        LOBYTE(v82) = v50[5];
        QuadPart = v82;
      }
    }
    else
    {
      v63 = (unsigned __int8)v50[3] | (((unsigned __int8)v50[2] | ((unsigned __int64)(v50[1] & 0x1F) << 8)) << 8);
LABEL_123:
      QuadPart = v63;
    }
  }
LABEL_45:
  PerformanceFrequency.QuadPart = 0LL;
  QpcTimeStamp = 0LL;
  v85.QuadPart = 0LL;
  IoAttributionHandle = 0LL;
  if ( v8 )
  {
    v32 = (LARGE_INTEGER)v8[87];
    goto LABEL_47;
  }
  v85.QuadPart = MEMORY[0xA8];
  if ( IoGetIoAttributionHandle(0LL, &IoAttributionHandle) >= 0 )
  {
    v32 = v85;
    PerformanceFrequency.QuadPart = 10000000LL;
    v34.QuadPart = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
    QpcTimeStamp = v34.QuadPart;
  }
  else
  {
    v32 = v85;
LABEL_47:
    if ( StorEtwLoggingEnabled )
    {
      v33 = UseQPCTime == 0;
      goto LABEL_49;
    }
    if ( g_StorpTraceLoggingPerformanceEnabled )
    {
      if ( !UseQPCTime )
      {
        goto LABEL_53;
      }
      v33 = g_StorpTraceLoggingPerformanceHighResolutionTimer == 0;
LABEL_49:
      if ( v33 )
      {
LABEL_53:
        v34.QuadPart = KeQueryUnbiasedInterruptTime();
      }
      else
      {
        v34 = KeQueryPerformanceCounter(&PerformanceFrequency);
      }
    }
    else
    {
      v34.QuadPart = 0LL;
    }
    QpcTimeStamp = v34.QuadPart;
  }
  v35 = v34.QuadPart - v32.QuadPart;
  if ( !StorEtwLoggingEnabled )
  {
LABEL_58:
    if ( UseQPCTime && g_StorpTraceLoggingPerformanceHighResolutionTimer )
    {
      if ( !PerformanceFrequency.QuadPart )
      {
        return 3221225534LL;
      }
      v36 = 10000000 * v35 / PerformanceFrequency.QuadPart;
      goto LABEL_62;
    }
LABEL_170:
    v36 = v35;
LABEL_62:
    if ( v8 )
    {
      v9 = v8[86];
      v94 = v9;
    }
    goto LABEL_64;
  }
  if ( !UseQPCTime )
  {
    goto LABEL_170;
  }
  if ( g_StorpTraceLoggingPerformanceHighResolutionTimer )
  {
    goto LABEL_58;
  }
  if ( PerformanceFrequency.QuadPart )
  {
    v35 = 10000000 * v35 / PerformanceFrequency.QuadPart;
    goto LABEL_58;
  }
  return 3221225534LL;
}

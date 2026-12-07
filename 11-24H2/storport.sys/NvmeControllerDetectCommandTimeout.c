/*
 * XREFs of NvmeControllerDetectCommandTimeout
 * Callers:
 *     NvmeControllerCommandTimeoutDetectThread
 * Callees:
 *     IsNvmeControllerGone
 *     IsOutstandingRequestInNvmeControllerQueue
 *     NvmeAdapterCompleteAllRequestsForSurpriseRemove
 *     NvmeControllerRecordCommandTimeout
 *     NvmeDbgLogCriticalEvent
 *     RaidCaptureLivedumpInternal
 *     StorEtwNvmeControllerEvent
 */

__int64 __fastcall NvmeControllerDetectCommandTimeout(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v3; // r15d
  char v4; // r12
  int v5; // ecx
  signed __int64 UnbiasedInterruptTime; // rdi
  __int64 v8; // r14
  __int64 v9; // rdx
  unsigned int v10; // esi
  __int64 v11; // r13
  bool v12; // zf
  unsigned int i; // edx
  unsigned __int64 v14; // r15
  char v15; // al
  signed __int64 v16; // rbx
  int v17; // r8d
  unsigned int v18; // ecx
  __int64 v19; // r12
  unsigned __int64 v20; // r13
  _DWORD *v21; // rax
  __int64 v22; // rdx
  unsigned int *v23; // rsi
  __int64 v24; // r8
  unsigned int j; // esi
  unsigned int v26; // ebx
  unsigned int k; // edx
  unsigned __int64 v28; // r15
  char v29; // al
  int v30; // r8d
  unsigned int v31; // ecx
  _DWORD *v32; // rax
  __int64 v33; // rdx
  unsigned int *v34; // rsi
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rcx
  signed __int32 v38[8]; // [rsp+0h] [rbp-F8h] BYREF
  __int64 v39; // [rsp+38h] [rbp-C0h]
  wchar_t *v40; // [rsp+40h] [rbp-B8h]
  __int64 v41; // [rsp+48h] [rbp-B0h]
  wchar_t *v42; // [rsp+50h] [rbp-A8h]
  __int64 v43; // [rsp+58h] [rbp-A0h]
  wchar_t *v44; // [rsp+60h] [rbp-98h]
  __int64 v45; // [rsp+68h] [rbp-90h]
  wchar_t *v46; // [rsp+70h] [rbp-88h]
  __int64 v47; // [rsp+78h] [rbp-80h]
  wchar_t *v48; // [rsp+80h] [rbp-78h]
  __int64 v49; // [rsp+88h] [rbp-70h]
  wchar_t *v50; // [rsp+90h] [rbp-68h]
  __int64 v51; // [rsp+98h] [rbp-60h]
  unsigned int v52; // [rsp+A0h] [rbp-58h]
  int v53; // [rsp+A4h] [rbp-54h]
  __int64 v54; // [rsp+A8h] [rbp-50h]
  unsigned int v55; // [rsp+108h] [rbp+10h]
  unsigned int v56; // [rsp+110h] [rbp+18h]
  unsigned int v57; // [rsp+118h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 128);
  v52 = 0;
  v3 = 0;
  v4 = 0;
  v5 = *(_DWORD *)(v1 + 376);
  LODWORD(v1) = *(_DWORD *)(v1 + 1092);
  v53 = v5 & 2;
  v55 = v1;
  if ( FeatureFixTRIMAddSCSIPassthrough )
  {
    if ( IsNvmeControllerGone(a1) )
    {
      NvmeAdapterCompleteAllRequestsForSurpriseRemove(*(_QWORD *)(a1 + 128));
      return 0LL;
    }
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  }
  else
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( *(_BYTE *)(a1 + 1228) )
    {
      return 0LL;
    }
  }
  v8 = *(_QWORD *)(a1 + 712);
  if ( !v8 )
  {
    return 0LL;
  }
  v9 = *(_QWORD *)(a1 + 712);
  v10 = *(_DWORD *)(v8 + 124);
  v11 = (*(_DWORD *)(*(_QWORD *)(a1 + 128) + 1092LL) & 1) == 0 ? 0x989680 : 0;
  v12 = (*(_BYTE *)(*(_QWORD *)(v8 + 88) + 136LL) & 2) == 0;
  v54 = v11;
  if ( v12 )
  {
    --v10;
  }
  if ( IsOutstandingRequestInNvmeControllerQueue(a1, v9) )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= v10 )
      {
        v3 = v52;
        break;
      }
      v14 = (unsigned __int64)i << 7;
      if ( (*(_BYTE *)(*(_QWORD *)(v8 + 32) + v14 + 60) & 1) != 0
        && (*(_BYTE *)(v14 + *(_QWORD *)(v8 + 32) + 60) & 0x10) == 0
        && (*(_BYTE *)(v14 + *(_QWORD *)(v8 + 32) + 60) & 0x40) == 0
        && (*(_BYTE *)(v14 + *(_QWORD *)(v8 + 32) + 61) & 2) == 0 )
      {
        v15 = v4;
        if ( !v4 )
        {
          v15 = 1;
        }
        v4 = v15;
        _InterlockedOr(v38, 0);
        v16 = *(_QWORD *)(v14 + *(_QWORD *)(v8 + 32) + 64);
        if ( v16 < UnbiasedInterruptTime )
        {
          v17 = *(unsigned __int16 *)(v14 + *(_QWORD *)(v8 + 32) + 58);
          v18 = *(_DWORD *)(*(_QWORD *)(a1 + 128) + 1092LL);
          if ( v17 == v18 )
          {
            v19 = v11;
            v18 = v55;
          }
          else
          {
            v19 = 0LL;
            if ( (_WORD)v17 )
            {
              v18 = *(unsigned __int16 *)(v14 + *(_QWORD *)(v8 + 32) + 58);
            }
            if ( (v18 & 1) == 0 )
            {
              v19 = 10000000LL;
            }
          }
          v20 = 10000000LL * v18;
          if ( v19 + UnbiasedInterruptTime - v16 >= v20 )
          {
            v21 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 40LL) + 240LL);
            ++*v21;
            if ( (*(_BYTE *)(a1 + 1360) & 0x20) != 0 )
            {
              _mm_lfence();
              v22 = *(_QWORD *)(v8 + 32);
              v23 = *(unsigned int **)(*(_QWORD *)(v8 + 24) + 16LL * *(unsigned __int16 *)(v14 + v22 + 56));
              NvmeDbgLogCriticalEvent(
                a1,
                3,
                v23[1] | ((unsigned __int64)*v23 << 32),
                v23[11] | ((unsigned __int64)v23[10] << 32),
                *(_QWORD *)(v14 + v22 + 24),
                *(unsigned __int8 *)(v14 + v22 + 60));
              NvmeControllerRecordCommandTimeout(a1, v23, 0, v14 + *(_QWORD *)(v8 + 32));
            }
            if ( (*(_BYTE *)(a1 + 136) & 2) != 0 && (StorLivedumpCodesEnabled & 1) != 0 )
            {
              v24 = v14 + *(_QWORD *)(v8 + 32);
LABEL_68:
              RaidCaptureLivedumpInternal(1, v8, v24);
            }
LABEL_69:
            v35 = *(_QWORD *)(a1 + 1288);
            v51 = 0LL;
            v3 = 3;
            v36 = *(_QWORD *)(v35 + 40);
            v50 = (wchar_t *)&word_140155058;
            LOBYTE(v49) = v20;
            v48 = L"TimeoutIn100NS";
            LOBYTE(v47) = v19;
            v46 = L"CommandTimeoutBias";
            LOBYTE(v45) = v16;
            v44 = L"CmdTimestamp";
            LOBYTE(v43) = UnbiasedInterruptTime;
            v42 = L"CurrentTimestamp";
            LOBYTE(v41) = 0;
            v40 = L"NamespaceCountToReset";
            LOBYTE(v39) = 0;
            *(_DWORD *)(v36 + 232) = 0;
            StorEtwNvmeControllerEvent(
              a1,
              1,
              3,
              (__int64)L"Controller command timeout",
              L"ResetController",
              1,
              L"ResetNamespace",
              v39,
              v40,
              v41,
              v42,
              v43,
              v44,
              v45,
              v46,
              v47,
              v48,
              v49,
              v50,
              v51);
            return v3;
          }
          v4 = v15;
          v11 = v54;
        }
      }
    }
  }
  if ( *(_QWORD *)(a1 + 728) )
  {
    for ( j = 0; j < *(unsigned __int16 *)(a1 + 22); ++j )
    {
      v8 = *(_QWORD *)(a1 + 728) + 192LL * j;
      v26 = *(_DWORD *)(v8 + 124);
      if ( (*(_BYTE *)(*(_QWORD *)(v8 + 88) + 136LL) & 2) == 0 )
      {
        --v26;
      }
      v56 = v26;
      if ( IsOutstandingRequestInNvmeControllerQueue(a1, v8) )
      {
        for ( k = 0; ; ++k )
        {
          v57 = k;
          if ( k >= v26 )
          {
            break;
          }
          v28 = (unsigned __int64)k << 7;
          if ( (*(_BYTE *)(*(_QWORD *)(v8 + 32) + v28 + 60) & 1) != 0
            && (*(_BYTE *)(v28 + *(_QWORD *)(v8 + 32) + 60) & 0x10) == 0
            && (*(_BYTE *)(v28 + *(_QWORD *)(v8 + 32) + 60) & 0x40) == 0
            && (*(_BYTE *)(v28 + *(_QWORD *)(v8 + 32) + 61) & 2) == 0 )
          {
            v29 = v4;
            if ( !v4 )
            {
              v29 = 1;
            }
            v4 = v29;
            _InterlockedOr(v38, 0);
            v16 = *(_QWORD *)(v28 + *(_QWORD *)(v8 + 32) + 64);
            if ( v16 < UnbiasedInterruptTime )
            {
              v30 = *(unsigned __int16 *)(v28 + *(_QWORD *)(v8 + 32) + 58);
              v31 = *(_DWORD *)(*(_QWORD *)(a1 + 128) + 1092LL);
              if ( v30 == v31 )
              {
                v31 = v55;
                v19 = v11;
              }
              else
              {
                v19 = 10000000LL;
                if ( (_WORD)v30 )
                {
                  v31 = *(unsigned __int16 *)(v28 + *(_QWORD *)(v8 + 32) + 58);
                }
                if ( (v31 & 1) != 0 )
                {
                  v19 = 0LL;
                }
              }
              v20 = 10000000LL * v31;
              if ( v19 + UnbiasedInterruptTime - v16 >= v20 )
              {
                v32 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 40LL) + 240LL);
                ++*v32;
                if ( (*(_BYTE *)(a1 + 1360) & 0x20) != 0 )
                {
                  _mm_lfence();
                  v33 = *(_QWORD *)(v8 + 32);
                  v34 = *(unsigned int **)(*(_QWORD *)(v8 + 24) + 16LL * *(unsigned __int16 *)(v28 + v33 + 56));
                  NvmeDbgLogCriticalEvent(
                    a1,
                    4,
                    v34[1] | ((unsigned __int64)*v34 << 32),
                    v34[11] | ((unsigned __int64)v34[10] << 32),
                    *(_QWORD *)(v28 + v33 + 24),
                    ((unsigned __int64)*(unsigned __int8 *)(v28 + v33 + 60) << 16) | *(unsigned __int16 *)(v8 + 136));
                  NvmeControllerRecordCommandTimeout(a1, v34, *(_WORD *)(v8 + 136), v28 + *(_QWORD *)(v8 + 32));
                  k = v57;
                }
                if ( (v53 || (*(_BYTE *)(a1 + 136) & 2) != 0)
                  && (*(_BYTE *)(a1 + 136) & 2) != 0
                  && (StorLivedumpCodesEnabled & 1) != 0 )
                {
                  v24 = *(_QWORD *)(v8 + 32) + ((unsigned __int64)k << 7);
                  goto LABEL_68;
                }
                goto LABEL_69;
              }
              v4 = v29;
              v11 = v54;
            }
            v26 = v56;
          }
        }
      }
    }
    v3 = v52;
  }
  if ( !v4 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 40LL) + 232LL);
    v37 = *(_QWORD *)(*(_QWORD *)(a1 + 1288) + 40LL);
    if ( *(_DWORD *)(v37 + 232) >= *(_DWORD *)(v37 + 196) )
    {
      v3 = 1;
      *(_DWORD *)(v37 + 232) = 0;
    }
  }
  return v3;
}

/*
 * XREFs of NtfsCommonQueryEa @ 0x1402314D0
 * Callers:
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x14016BA60 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsMapUserBuffer @ 0x140026370 (NtfsMapUserBuffer.c)
 *     Feature_3631731002__private_IsEnabledDeviceUsageNoInline @ 0x14003F230 (Feature_3631731002__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsMapExistingEas @ 0x140137D70 (NtfsMapExistingEas.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsQueryEaUserEaList @ 0x140232090 (NtfsQueryEaUserEaList.c)
 *     NtfsTelemetryEA @ 0x140232480 (NtfsTelemetryEA.c)
 *     NtfsQueryEaIndexSpecified @ 0x140232664 (NtfsQueryEaIndexSpecified.c)
 */

__int64 __fastcall NtfsCommonQueryEa(__int64 a1, unsigned __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r15
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // r13
  int v10; // eax
  int v11; // eax
  __int64 v12; // rax
  signed int v13; // r12d
  size_t v14; // r12
  char *v15; // rax
  char v16; // cl
  char v17; // dl
  char v18; // cl
  PVOID v19; // rax
  __int64 v20; // rdi
  char v21; // r15
  __int64 *v22; // rcx
  __int64 v23; // rdx
  _OWORD *EaUserEaList; // rax
  int *v25; // rcx
  int v26; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v28; // r9d
  char v29; // r8
  int v30; // eax
  unsigned __int64 v31; // r8
  void *v32; // r10
  unsigned int v33; // edx
  unsigned int v34; // r8d
  int v35; // r8d
  _DWORD *v36; // rax
  int v37; // eax
  int v38; // r8d
  unsigned int v39; // eax
  _OWORD *EaIndexSpecified; // rax
  bool v41; // sf
  unsigned int v43; // r8d
  char v44; // [rsp+51h] [rbp-147h]
  char v45; // [rsp+52h] [rbp-146h]
  char v46; // [rsp+54h] [rbp-144h]
  unsigned int v47; // [rsp+58h] [rbp-140h]
  int v48; // [rsp+58h] [rbp-140h]
  char v49; // [rsp+5Ch] [rbp-13Ch]
  __int64 *v50; // [rsp+60h] [rbp-138h]
  unsigned int v51; // [rsp+68h] [rbp-130h]
  unsigned int v52; // [rsp+68h] [rbp-130h]
  int v53; // [rsp+6Ch] [rbp-12Ch]
  int v54; // [rsp+6Ch] [rbp-12Ch]
  __int64 v55; // [rsp+70h] [rbp-128h] BYREF
  int v56; // [rsp+78h] [rbp-120h]
  PVOID P; // [rsp+80h] [rbp-118h]
  char *v58; // [rsp+88h] [rbp-110h]
  unsigned int v59; // [rsp+90h] [rbp-108h]
  PVOID v60; // [rsp+98h] [rbp-100h] BYREF
  __int128 v61; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v62; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 *v63; // [rsp+B8h] [rbp-E0h]
  __int64 v64; // [rsp+C0h] [rbp-D8h]
  void *Src; // [rsp+C8h] [rbp-D0h]
  __int64 v66; // [rsp+D0h] [rbp-C8h]
  char *v67; // [rsp+D8h] [rbp-C0h]
  void *v68; // [rsp+E0h] [rbp-B8h]
  unsigned __int64 HighLimit; // [rsp+E8h] [rbp-B0h] BYREF
  __int64 v70; // [rsp+F0h] [rbp-A8h]
  unsigned __int64 v71; // [rsp+F8h] [rbp-A0h]
  _QWORD v72[19]; // [rsp+100h] [rbp-98h] BYREF
  unsigned __int64 LowLimit; // [rsp+1A8h] [rbp+10h] BYREF
  unsigned int v74; // [rsp+1B0h] [rbp+18h]
  __int64 v75; // [rsp+1B8h] [rbp+20h]

  LowLimit = a2;
  v71 = a2;
  v4 = 0;
  P = 0LL;
  v68 = 0LL;
  v45 = 0;
  v64 = 0LL;
  v60 = 0LL;
  memset(v72, 0, 0x58uLL);
  v44 = 0;
  v50 = 0LL;
  v63 = 0LL;
  v62 = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v55 = v8;
    v70 = *(_QWORD *)(v7 + 192);
    v9 = *(_QWORD *)(v7 + 184);
    v66 = v9;
    v10 = *(_DWORD *)(v70 + 4);
    if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v8 )
      v11 = *(unsigned __int8 *)(v8 + 88);
    else
      v11 = 5;
  }
  else
  {
    v70 = 0LL;
    v8 = 0LL;
    v55 = 0LL;
    v9 = 0LL;
    v66 = 0LL;
    v11 = 1;
  }
  if ( (unsigned int)(v11 - 2) <= 1 && (*(_DWORD *)(v8 + 4) & 2) != 0 )
  {
    v12 = *(_QWORD *)(v8 + 80);
    if ( !v12 || !*(_QWORD *)(v12 + 56) )
    {
      v13 = 0;
      v47 = 0;
      goto LABEL_9;
    }
    v13 = -1073741745;
    if ( NtfsStatusDebugFlags )
    {
      v43 = 920801;
      goto LABEL_122;
    }
  }
  else
  {
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v43 = 920790;
LABEL_122:
      NtfsStatusTraceAndDebugInternal(0LL, v13, v43);
    }
  }
  v50 = v63;
  v47 = v13;
LABEL_9:
  if ( v13 >= 0 )
  {
    NtfsAcquireSharedFcb(a1, v9, v7, 0);
    if ( (*(_DWORD *)(v7 + 512) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xE012Eu);
      v48 = -1073741202;
    }
    else if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0xE0138u);
      v48 = -1073741533;
    }
    else
    {
      v14 = *(unsigned int *)(v5 + 8);
      v56 = v14;
      v15 = *(char **)(v5 + 16);
      v58 = v15;
      v53 = *(_DWORD *)(v5 + 32);
      v16 = *(_BYTE *)(v5 + 2);
      v17 = v16 & 1;
      v46 = v16 & 1;
      v49 = v16 & 2;
      LOBYTE(v75) = (v16 & 2) != 0;
      v18 = v16 & 4;
      LOBYTE(v74) = v18;
      if ( (_DWORD)v14 )
      {
        v19 = NtfsMapUserBuffer(a2, 16);
        P = v19;
        if ( *(_BYTE *)(a2 + 64) )
        {
          v68 = v19;
          P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v14, 0x4546744Eu);
          v45 = 1;
        }
        memset(P, 0, v14);
        v15 = v58;
        v18 = v74;
        v17 = v46;
      }
      v20 = v55;
      if ( v15
        || !*(_DWORD *)(v55 + 36)
        || v18
        || v17
        || (*(_DWORD *)(v9 + 4) & 0x20100) != 0
        || *(_WORD *)(v9 + 34) == *(_WORD *)(v55 + 34) )
      {
        v44 = 1;
        LODWORD(v55) = 0;
        v21 = 0;
        if ( NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v72) )
        {
          v22 = (__int64 *)(v72[0] + *(unsigned __int16 *)(v72[0] + 20LL));
          v50 = v22;
          v63 = v22;
          if ( *((_DWORD *)v22 + 1) )
          {
            v21 = 1;
            v64 = NtfsMapExistingEas(a1, v9, (__int64)&v60, (__int64)&v55);
            IsEnabledDeviceUsageNoInline = Feature_3631731002__private_IsEnabledDeviceUsageNoInline();
            v22 = v50;
            if ( IsEnabledDeviceUsageNoInline )
            {
              if ( *((_DWORD *)v50 + 1) > (unsigned int)v55 )
                *((_DWORD *)v50 + 1) = v55;
            }
          }
        }
        else
        {
          v22 = v50;
        }
        if ( v21 )
        {
          v23 = v64;
        }
        else
        {
          v23 = 0LL;
          v64 = 0LL;
          v62 = 0LL;
          v22 = &v62;
          v50 = &v62;
          v63 = &v62;
        }
        if ( v58 )
        {
          EaUserEaList = (_OWORD *)NtfsQueryEaUserEaList(
                                     (unsigned int)&v61,
                                     v23,
                                     (_DWORD)v22,
                                     (_DWORD)P,
                                     v14,
                                     (__int64)v58,
                                     v75);
          v25 = (int *)(a2 + 48);
          *(_OWORD *)(a2 + 48) = *EaUserEaList;
        }
        else if ( (_BYTE)v74 )
        {
          EaIndexSpecified = (_OWORD *)NtfsQueryEaIndexSpecified(
                                         (unsigned int)&v61,
                                         v20,
                                         v23,
                                         (_DWORD)v22,
                                         (__int64)P,
                                         v14,
                                         v53,
                                         v75);
          v25 = (int *)(a2 + 48);
          *(_OWORD *)(a2 + 48) = *EaIndexSpecified;
        }
        else
        {
          if ( v46 )
            v28 = 0;
          else
            v28 = *(_DWORD *)(v20 + 36);
          v74 = v28;
          v59 = v28;
          LODWORD(v55) = v14;
          v61 = 0LL;
          v29 = 0;
          v58 = 0LL;
          v67 = 0LL;
          v51 = 0;
          v54 = 0;
          while ( v28 < *((_DWORD *)v22 + 1) )
          {
            v75 = v28;
            Src = (void *)(v23 + v28);
            v30 = Feature_3631731002__private_IsEnabledDeviceUsageNoInline();
            v28 = v74;
            if ( v30 )
            {
              v22 = v50;
              v31 = *((unsigned int *)v50 + 1);
              if ( v75 + 9 > v31 )
                goto LABEL_53;
              v32 = Src;
              v33 = *((unsigned __int16 *)Src + 3) + *((unsigned __int8 *)Src + 5) + 9;
              LODWORD(v75) = v33;
              if ( v33 + v74 > (unsigned int)v31 )
              {
LABEL_52:
                v22 = v50;
LABEL_53:
                v29 = 0;
                break;
              }
            }
            else
            {
              v32 = Src;
              v33 = *((unsigned __int16 *)Src + 3) + *((unsigned __int8 *)Src + 5) + 9;
              LODWORD(v75) = v33;
            }
            if ( v33 + v54 > (unsigned int)v55 )
            {
              v29 = 1;
              v22 = v50;
              break;
            }
            v52 = v54 + v51;
            v58 = (char *)P + v52;
            memmove(v58, v32, v33);
            v67 = v58;
            LODWORD(v55) = v55 - (v75 + v54);
            v51 = v75 + v52;
            if ( (unsigned int)Feature_3631731002__private_IsEnabledDeviceUsageNoInline() )
            {
              v34 = *(_DWORD *)Src;
              if ( !*(_DWORD *)Src )
                v34 = (*((unsigned __int16 *)Src + 3) + *((unsigned __int8 *)Src + 5) + 12) & 0xFFFFFFFC;
              v28 = v74;
              if ( v34 < (((_DWORD)v75 + 3) & 0xFFFFFFFC) || v34 + v74 < v74 )
                goto LABEL_52;
              v28 = v34 + v74;
              v35 = v34 - v75;
            }
            else
            {
              v38 = (v75 + 3) & 0xFFFFFFFC;
              v28 = v38 + v74;
              v35 = v38 - v75;
            }
            v54 = v35;
            v59 = v28;
            v74 = v28;
            if ( v49 )
              goto LABEL_52;
            v22 = v50;
            v23 = v64;
            v29 = 0;
          }
          v36 = v58;
          if ( v58 )
          {
            if ( v20 )
              *(_DWORD *)(v20 + 36) = v28;
            *v36 = 0;
            *((_QWORD *)&v61 + 1) = v51;
            if ( v29 )
            {
              LODWORD(v61) = -2147483643;
              LODWORD(v14) = v56;
            }
            else
            {
              LODWORD(v61) = 0;
            }
          }
          else
          {
            *((_QWORD *)&v61 + 1) = 0LL;
            v39 = *((_DWORD *)v22 + 1);
            if ( v39 )
            {
              if ( v28 >= v39 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0x80000012, 0xE09C5u);
                LODWORD(v61) = -2147483630;
                LODWORD(v14) = v56;
              }
              else
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xE09C9u);
                LODWORD(v61) = -1073741789;
                LODWORD(v14) = v56;
              }
            }
            else
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000052, 0xE09C1u);
              LODWORD(v61) = -1073741742;
              LODWORD(v14) = v56;
            }
          }
          v25 = (int *)(a2 + 48);
          *(_OWORD *)(a2 + 48) = v61;
          v37 = *(_DWORD *)(a2 + 48);
          if ( !v37 || v37 == -2147483643 )
            *(_WORD *)(v20 + 34) = *(_WORD *)(v9 + 34);
        }
        v26 = *v25;
        v48 = *v25;
        if ( (_DWORD)v14 && v68 )
          memmove(v68, P, (unsigned int)v14);
        if ( v26 >= 0 )
        {
          if ( (unsigned int)dword_1400961B8 <= 5 )
          {
            ++TelemetryGlobalData;
          }
          else
          {
            HighLimit = 0LL;
            LowLimit = 0LL;
            IoGetStackLimits(&LowLimit, &HighLimit);
            if ( (unsigned __int64)&HighLimit - LowLimit < 0x200 )
              ++dword_140099504;
            else
              NtfsTelemetryEA(v70, 0LL);
          }
        }
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000053, 0xE0174u);
        v48 = -1073741741;
      }
    }
    if ( v44 )
    {
      if ( v72[2] )
      {
        CcUnpinData((PVOID)v72[2]);
        v72[2] = 0LL;
      }
      if ( v72[5] )
      {
        CcUnpinData((PVOID)v72[5]);
        v72[5] = 0LL;
      }
      if ( v72[9] )
      {
        CcUnpinData((PVOID)v72[9]);
        v72[9] = 0LL;
      }
    }
    if ( v60 )
    {
      CcUnpinData(v60);
      v60 = 0LL;
    }
    NtfsReleaseFcbEx(a1, v9, 0);
    if ( v45 )
      ExFreePoolWithTag(P, 0);
    if ( NtfsStatusDebugFlags )
    {
      v41 = v48 < 0;
      if ( !v48 )
        goto LABEL_108;
      if ( v48 != 294
        && (unsigned int)(v48 - 298) > 1
        && (unsigned int)v48 < 0xFFFFFFED
        && v48 != -1073741608
        && v48 != -1073741802
        && v48 != -1073741807
        && (unsigned int)(v48 + 2147483643) > 1
        && v48 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v48, 0xE0218u);
      }
    }
    v41 = v48 < 0;
LABEL_108:
    LOBYTE(v4) = !v41;
    NtfsExtendedCompleteRequestInternal(a1, a2, v48, v71 != 0, v4);
    return (unsigned int)v48;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, v47, 0xE0117u);
  NtfsExtendedCompleteRequestInternal(a1, a2, v47, a2 != 0, (v47 & 0x80000000) == 0);
  return v47;
}

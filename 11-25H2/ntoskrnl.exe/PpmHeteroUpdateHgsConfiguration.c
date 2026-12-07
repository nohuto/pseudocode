/*
 * XREFs of PpmHeteroUpdateHgsConfiguration
 * Callers:
 *     PopInitializeHeteroProcessors
 * Callees:
 *     ?KiAndAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     ?KiOrAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     KeAddProcessorAffinityEx
 *     KeCheckProcessorAffinityEx
 *     KeGetPrcb
 *     KeIsEmptyAffinityEx
 *     KeIsForceParkingEnabled
 *     memmove
 *     memset_0
 *     PpmEventHgsContainmentHwUpdate
 *     PpmEventHgsHardwareTable
 *     PpmEventHgsHardwareTableResonChanged
 *     PpmHeteroHgsCheckContainmentDecision
 *     PpmHeteroHgsDetectContainmentPresence
 *     PpmHeteroHgsEvalAndRegisterContainmentGroups
 *     PpmHeteroHgsGetContainmentType
 *     PpmHeteroHgsUpdateContainmentGlobalHints
 *     PPmHeteroHgsUpdateOrderValue
 *     RtlCompareMemory
 */

char PpmHeteroUpdateHgsConfiguration()
{
  char v0; // r12
  char v1; // bl
  char v2; // r13
  struct _KAFFINITY_EX *v3; // rdx
  __int64 Size; // rcx
  unsigned __int16 v5; // di
  unsigned __int16 Count; // si
  __int64 v7; // rax
  unsigned int v8; // r15d
  char v9; // r13
  __int64 v10; // r14
  unsigned __int64 i; // r12
  unsigned __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // rdi
  __int64 Prcb; // r8
  __int64 v16; // rcx
  char v17; // si
  char v18; // dl
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  bool v22; // zf
  __int64 v23; // rax
  struct _KAFFINITY_EX *v24; // rcx
  unsigned int v25; // edx
  struct _KAFFINITY_EX *v26; // rcx
  _DWORD *v27; // r10
  __int64 v28; // rcx
  unsigned int v29; // r8d
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned int v32; // r8d
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  _DWORD *v36; // r10
  __int64 v37; // rcx
  unsigned int v38; // r8d
  __int64 v39; // rdx
  __int64 v40; // rcx
  unsigned int v41; // r8d
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  char v45; // r13
  unsigned __int64 v46; // rsi
  __int64 v47; // rdi
  unsigned __int64 v48; // rdx
  int v49; // ecx
  __int64 v50; // r15
  __int64 v51; // rax
  unsigned int v52; // r8d
  __int64 v53; // rdx
  char v54; // dl
  _BYTE *v55; // rdi
  int v56; // eax
  int v57; // r8d
  unsigned int v58; // r9d
  size_t j; // rsi
  char v60; // al
  int v61; // eax
  char v62; // cl
  unsigned int v63; // r14d
  unsigned int v64; // esi
  unsigned __int64 v65; // r15
  __int64 v66; // rdi
  unsigned __int64 v67; // rdx
  unsigned int v68; // r12d
  unsigned int v69; // eax
  unsigned __int16 k; // cx
  unsigned __int16 m; // cx
  char v73; // [rsp+28h] [rbp-E0h]
  char v74; // [rsp+2Ch] [rbp-DCh]
  unsigned int v75; // [rsp+30h] [rbp-D8h] BYREF
  struct _KAFFINITY_EX v76; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v77; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v78[33]; // [rsp+150h] [rbp+48h] BYREF
  __int64 v79; // [rsp+258h] [rbp+150h] BYREF
  _QWORD v80[33]; // [rsp+260h] [rbp+158h] BYREF
  struct _KAFFINITY_EX v81; // [rsp+368h] [rbp+260h] BYREF
  struct _KAFFINITY_EX v82; // [rsp+478h] [rbp+370h] BYREF
  struct _KAFFINITY_EX v83; // [rsp+588h] [rbp+480h] BYREF
  struct _KAFFINITY_EX v84; // [rsp+698h] [rbp+590h] BYREF
  struct _KAFFINITY_EX v85; // [rsp+7A8h] [rbp+6A0h] BYREF

  v75 = 0;
  memset_0(&v83, 0, sizeof(v83));
  memset_0(&v79, 0, 0x108uLL);
  memset_0(&v76.8, 0, sizeof(v76.8));
  memset_0(&v82, 0, sizeof(v82));
  memset_0(&v81, 0, sizeof(v81));
  memset_0(&v85.8, 0, sizeof(v85.8));
  memset_0(&v84, 0, sizeof(v84));
  memset_0(&v77, 0, 0x108uLL);
  v0 = 0;
  v73 = 0;
  if ( PpmHeteroHgsEnabled
    && !(unsigned int)KeIsEmptyAffinityEx(&PpmCheckRegistered.Count)
    && PpmHeteroCheckWpsTableUpdated
    && (unsigned __int8)guard_dispatch_icall_no_overrides(PpmHeteroWpsUpdateInterfaceHandle) )
  {
    v1 = 1;
    v2 = PpmHeteroHgsPopulated == 0;
    PpmHeteroHgsPopulated = 1;
    v74 = v2;
    v76.Size = 32;
    memset_0(&v76.8, 0, sizeof(v76.8));
    *(_QWORD *)&PpmParkNewForceParkingMask.Count = 2097153LL;
    memset_0(&PpmParkNewForceParkingMask.8, 0, sizeof(PpmParkNewForceParkingMask.8));
    Size = 32LL;
    v5 = 0;
    Count = 32;
    v76.Reserved = 0;
    if ( PpmCheckRegistered.Count <= 0x20u )
    {
      Count = PpmCheckRegistered.Count;
    }
    v76.Count = Count;
    if ( Count )
    {
      memmove(&v76.8, &PpmCheckRegistered.8, 8LL * Count);
      do
      {
        ++v5;
      }
      while ( v5 < Count );
      Size = v76.Size;
    }
    if ( v5 < (unsigned __int16)Size )
    {
      do
      {
        v7 = v5++;
        v76.Bitmap[v7] = 0LL;
      }
      while ( v5 < v76.Size );
    }
    v8 = 0;
    if ( *(_DWORD *)(PpmHeteroCapability + 4) )
    {
      v9 = 0;
      while ( 1 )
      {
        *(_QWORD *)&v83.Count = 2097153LL;
        memset_0(&v83.8, 0, sizeof(v83.8));
        *(_QWORD *)&v84.Count = 2097153LL;
        memset_0(&v84.8, 0, sizeof(v84.8));
        v79 = 2097153LL;
        memset_0(v80, 0, 0x100uLL);
        v77 = 2097153LL;
        memset_0(v78, 0, 0x100uLL);
        *(_QWORD *)&v85.Count = 2097153LL;
        memset_0(&v85.8, 0, sizeof(v85.8));
        LOWORD(v10) = 0;
        for ( i = PpmCheckRegistered.Bitmap[0]; ; i = PpmCheckRegistered.Bitmap[v10] )
        {
          while ( i )
          {
            _BitScanForward64(&v12, i);
            v13 = (unsigned __int16)v10 << 6;
            i &= ~(1LL << v12);
            v14 = *((unsigned int *)qword_140F23608 + (unsigned int)(unsigned __int8)v12 + v13);
            Prcb = KeGetPrcb(*((_DWORD *)qword_140F23608 + (unsigned int)(unsigned __int8)v12 + v13));
            if ( PpmHeteroCapabilitySimulation && (PpmHeteroSimulationStateConfig & 2) != 0 )
            {
              v16 = v8 + *(_DWORD *)(PpmHeteroCapabilitySimulation + 4) * (_DWORD)v14;
              v17 = *(_BYTE *)(PpmHeteroCapabilitySimulation + 4 * v16 + 24);
              v18 = *(_BYTE *)(PpmHeteroCapabilitySimulation + 4 * v16 + 25);
            }
            else if ( PpmHeteroHgsVendor == 2 )
            {
              v19 = PpmHeteroHgsCapabilityBits * v8 + *(unsigned __int16 *)(Prcb + 35402);
              v17 = *(_BYTE *)(PpmHeteroHgsTableEntry + v19 + 1);
              v18 = *(_BYTE *)(PpmHeteroHgsTableEntry + v19);
            }
            else if ( PpmHeteroHgsVendor == 1 )
            {
              v20 = 4 * PpmHeteroHgsCapabilityBits * v8;
              v21 = PpmHeteroHgsTableEntry + *(unsigned __int16 *)(Prcb + 35402);
              v17 = *(_BYTE *)(v21 + v20);
              v18 = *(_BYTE *)(v21 + v20 + 4);
            }
            else
            {
              v17 = 1;
              v18 = 1;
            }
            v22 = PpmHeteroHgsParkingHintEnabled == 0;
            v23 = *(_QWORD *)(Prcb + 35408);
            *(_BYTE *)(v23 + 4LL * v8 + 6) = v18;
            *(_BYTE *)(v23 + 4LL * v8 + 7) = v17;
            if ( v22 )
            {
              v36 = KiGlobalState;
              v37 = *((_DWORD *)KiGlobalState + v14) >> 6;
              v38 = *((_DWORD *)KiGlobalState + v14) & 0x3F;
              if ( (unsigned __int16)v77 <= (unsigned int)v37 )
              {
                if ( WORD1(v77) <= (unsigned int)v37 )
                {
                  goto LABEL_51;
                }
                LOWORD(v77) = v37 + 1;
              }
              v39 = (unsigned int)v37;
              v40 = v78[v37];
              _bittestandset64(&v40, v38);
              v78[v39] = v40;
LABEL_51:
              v41 = v36[v14] & 0x3F;
              v42 = v36[v14] >> 6;
              if ( (unsigned __int16)v79 > (unsigned int)v42 )
              {
                goto LABEL_54;
              }
              if ( WORD1(v79) > (unsigned int)v42 )
              {
                LOWORD(v79) = v42 + 1;
LABEL_54:
                v43 = (unsigned int)v42;
                v44 = v80[v42];
                _bittestandset64(&v44, v41);
                v80[v43] = v44;
              }
            }
            else if ( PpmHeteroHgsThreadEnabled && PpmHeteroHgsEePerfHintsIndependentEnabled )
            {
              v24 = &v84;
              if ( v18 )
              {
                v24 = (struct _KAFFINITY_EX *)&v77;
              }
              KeAddProcessorAffinityEx(&v24->Count, v14);
              v25 = v14;
              if ( v17 )
              {
                v26 = (struct _KAFFINITY_EX *)&v79;
              }
              else
              {
                v26 = &v83;
              }
LABEL_46:
              KeAddProcessorAffinityEx(&v26->Count, v25);
            }
            else
            {
              if ( !v18 || !v17 )
              {
                KeAddProcessorAffinityEx(&v83.Count, v14);
                v25 = v14;
                v26 = &v84;
                goto LABEL_46;
              }
              v27 = KiGlobalState;
              v28 = *((_DWORD *)KiGlobalState + v14) >> 6;
              v29 = *((_DWORD *)KiGlobalState + v14) & 0x3F;
              if ( (unsigned __int16)v79 <= (unsigned int)v28 )
              {
                if ( WORD1(v79) <= (unsigned int)v28 )
                {
                  goto LABEL_41;
                }
                LOWORD(v79) = v28 + 1;
              }
              v30 = (unsigned int)v28;
              v31 = v80[v28];
              _bittestandset64(&v31, v29);
              v80[v30] = v31;
LABEL_41:
              v32 = v27[v14] & 0x3F;
              v33 = v27[v14] >> 6;
              if ( (unsigned __int16)v77 > (unsigned int)v33 )
              {
                goto LABEL_44;
              }
              if ( WORD1(v77) > (unsigned int)v33 )
              {
                LOWORD(v77) = v33 + 1;
LABEL_44:
                v34 = (unsigned int)v33;
                v35 = v78[v33];
                _bittestandset64(&v35, v32);
                v78[v34] = v35;
              }
            }
          }
          v10 = (unsigned __int16)(v10 + 1);
          if ( (unsigned int)v10 >= PpmCheckRegistered.Count )
          {
            break;
          }
        }
        v45 = PPmHeteroHgsUpdateOrderValue((unsigned __int16 *)&v77, &v84.Count, v8, 1) | v9;
        v9 = PPmHeteroHgsUpdateOrderValue((unsigned __int16 *)&v79, &v83.Count, v8, 0) | v45;
        KiAndAffinityEx(&v84, &v83, &v85, v85.Size);
        KiAndAffinityEx(&v76, &v85, &v76, v76.Size);
        if ( ++v8 >= *(_DWORD *)(PpmHeteroCapability + 4) )
        {
          v73 = v9;
          v2 = v74;
          break;
        }
      }
    }
    if ( PpmHeteroHgsParkingHintEnabled )
    {
      v46 = PpmCheckRegistered.Bitmap[0];
      LOWORD(v47) = 0;
      while ( 1 )
      {
        Size = PpmCheckRegistered.Count;
        v3 = &PpmCheckRegistered;
        while ( !v46 )
        {
          v47 = (unsigned __int16)(v47 + 1);
          if ( (unsigned int)v47 >= PpmCheckRegistered.Count )
          {
            goto LABEL_68;
          }
          v46 = PpmCheckRegistered.Bitmap[v47];
        }
        _BitScanForward64(&v48, v46);
        v49 = (unsigned __int16)v47 << 6;
        v46 &= ~(1LL << v48);
        v50 = *((unsigned int *)qword_140F23608 + (unsigned int)(unsigned __int8)v48 + v49);
        v51 = KeGetPrcb(*((_DWORD *)qword_140F23608 + (unsigned int)(unsigned __int8)v48 + v49));
        v52 = *((_DWORD *)KiGlobalState + v50);
        v53 = v52 >> 6;
        if ( (unsigned int)v53 < v76.Count )
        {
          v54 = (v76.Bitmap[v53] >> (v52 & 0x3F)) & 1;
        }
        else
        {
          v54 = 0;
        }
        if ( *(_BYTE *)(v51 + 35404) != v54 )
        {
          v73 = 1;
          *(_BYTE *)(v51 + 35404) = KeCheckProcessorAffinityEx(&v76.Count, v50);
        }
      }
    }
LABEL_68:
    if ( PpmHeteroHgsDynamicUpdateEnabled )
    {
      if ( PpmHeteroHgsDynamicUpdateReasonEnabled )
      {
        v55 = PpmHeteroHgsNewUpdateReason;
        if ( PpmHeteroHgsNewUpdateReason )
        {
          if ( PpmHeteroHgsOldUpdateReason )
          {
            v56 = PpmHeteroWorkloadClasses;
            v57 = 0;
            v58 = 0;
            for ( j = (unsigned int)(2 * PpmHeteroWorkloadClasses);
                  v58 < PpmHeteroWorkloadClasses;
                  v56 = PpmHeteroWorkloadClasses )
            {
              v55 = PpmHeteroHgsNewUpdateReason;
              v3 = (struct _KAFFINITY_EX *)v58;
              Size = PpmHgsUpdateChangeReasonOffset + PpmHeteroHgsCapabilityBits * v58 + PpmHeteroHgsTableEntry;
              v60 = *(_BYTE *)Size;
              *((_BYTE *)PpmHeteroHgsNewUpdateReason + 2 * v58) = *(_BYTE *)Size;
              LOBYTE(Size) = *(_BYTE *)(Size + 1);
              v55[2 * v58 + 1] = Size;
              LOBYTE(Size) = v60 & Size;
              v61 = v57 + 1;
              if ( (Size & 2) == 0 )
              {
                v61 = v57;
              }
              ++v58;
              v57 = v61;
            }
            LOBYTE(Size) = v57 == v56;
            if ( (unsigned __int8)KeIsForceParkingEnabled(Size, v3) && v62 )
            {
              KiCopyAffinityEx(&PpmParkNewForceParkingMask, PpmParkNewForceParkingMask.Size, &v76);
            }
            if ( RtlCompareMemory(v55, PpmHeteroHgsOldUpdateReason, j) != j )
            {
              memmove(PpmHeteroHgsOldUpdateReason, PpmHeteroHgsNewUpdateReason, j);
              PpmEventHgsHardwareTableResonChanged(0);
            }
          }
        }
      }
    }
    if ( (PpmHeteroHgsContainmentState & 4) == 0 && !v2 )
    {
      goto LABEL_113;
    }
    *(_QWORD *)&v81.Count = 2097153LL;
    memset_0(&v81.8, 0, sizeof(v81.8));
    v63 = 0;
LABEL_84:
    if ( v63 < *(_DWORD *)(PpmHeteroCapability + 4) )
    {
      v64 = -1;
      *(_QWORD *)&v82.Count = 2097153LL;
      memset_0(&v82.8, 0, sizeof(v82.8));
      v65 = PpmCheckRegistered.Bitmap[0];
      LOWORD(v66) = 0;
      while ( 1 )
      {
        do
        {
          while ( !v65 )
          {
            v66 = (unsigned __int16)(v66 + 1);
            if ( (unsigned int)v66 >= PpmCheckRegistered.Count )
            {
              v2 = v74;
              if ( v64 == -1 )
              {
                *(_QWORD *)&v81.Count = 2097153LL;
                memset_0(&v81.8, 0, sizeof(v81.8));
                goto LABEL_99;
              }
              KiOrAffinityEx(&v81, &v82, &v81, v81.Size);
              ++v63;
              goto LABEL_84;
            }
            v65 = PpmCheckRegistered.Bitmap[v66];
          }
          _BitScanForward64(&v67, v65);
          v65 &= ~(1LL << v67);
          v68 = *((_DWORD *)qword_140F23608 + 64 * (unsigned __int16)v66 + (unsigned __int8)v67);
          v69 = *(unsigned __int8 *)(PpmHeteroHgsTableEntry
                                   + *(unsigned __int16 *)(KeGetPrcb(v68) + 35402)
                                   + PpmHeteroHgsCapabilityBits * v63
                                   + 1);
        }
        while ( !(_BYTE)v69 );
        if ( v64 == -1 || v69 > v64 )
        {
          break;
        }
        if ( v69 == v64 )
        {
LABEL_95:
          KeAddProcessorAffinityEx(&v82.Count, v68);
        }
      }
      *(_QWORD *)&v82.Count = 2097153LL;
      v64 = v69;
      memset_0(&v82.8, 0, sizeof(v82.8));
      goto LABEL_95;
    }
LABEL_99:
    for ( k = 0; k < v81.Count; ++k )
    {
      if ( v81.Bitmap[k] )
      {
        if ( (PpmHeteroHgsContainmentState & 4) != 0 )
        {
          PpmHeteroHgsGetContainmentType(&v81.Count, &v75);
          PpmEventHgsContainmentHwUpdate((__int64)&v81, (__int64)&v75, 0);
        }
        else if ( v2 )
        {
          PpmHeteroHgsDetectContainmentPresence(&v81.Count, v2);
          PpmHeteroHgsEvalAndRegisterContainmentGroups();
        }
        break;
      }
    }
    for ( m = 0; m < v76.Count; ++m )
    {
      if ( v76.Bitmap[m] )
      {
        goto LABEL_112;
      }
    }
    v1 = 0;
LABEL_112:
    PpmHeteroHgsUpdateContainmentGlobalHints(v1);
    PpmHeteroHgsCheckContainmentDecision();
LABEL_113:
    PpmEventHgsHardwareTable(0);
    guard_dispatch_icall_no_overrides(PpmHeteroWpsUpdateInterfaceHandle);
    return v73;
  }
  return v0;
}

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
  __int64 v8; // rax
  unsigned int v9; // r15d
  char v10; // r13
  __int64 v11; // r14
  unsigned __int64 i; // r12
  unsigned __int64 v13; // rdx
  int v14; // ecx
  __int64 v15; // rdi
  __int64 Prcb; // r8
  __int64 v17; // rcx
  char v18; // si
  char v19; // dl
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  bool v23; // zf
  __int64 v24; // rax
  struct _KAFFINITY_EX *v25; // rcx
  unsigned int v26; // edx
  struct _KAFFINITY_EX *v27; // rcx
  _DWORD *v28; // r10
  __int64 v29; // rcx
  unsigned int v30; // r8d
  __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned int v33; // r8d
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  _DWORD *v37; // r10
  __int64 v38; // rcx
  unsigned int v39; // r8d
  __int64 v40; // rdx
  __int64 v41; // rcx
  unsigned int v42; // r8d
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  char v46; // r13
  __int64 v47; // rax
  unsigned __int64 v48; // rsi
  __int64 v49; // rdi
  unsigned __int64 v50; // rdx
  int v51; // ecx
  __int64 v52; // r15
  __int64 v53; // rax
  unsigned int v54; // r8d
  __int64 v55; // rdx
  char v56; // dl
  _BYTE *v57; // rdi
  int v58; // eax
  int v59; // r8d
  unsigned int v60; // r9d
  size_t j; // rsi
  char v62; // al
  int v63; // eax
  char v64; // cl
  unsigned int v65; // r14d
  __int64 v66; // rax
  unsigned int v67; // esi
  unsigned __int64 v68; // r15
  __int64 v69; // rdi
  unsigned __int64 v70; // rdx
  unsigned int v71; // r12d
  unsigned int v72; // eax
  unsigned __int16 k; // cx
  unsigned __int16 m; // cx
  char v76; // [rsp+28h] [rbp-E0h]
  char v77; // [rsp+2Ch] [rbp-DCh]
  unsigned int v78; // [rsp+30h] [rbp-D8h] BYREF
  struct _KAFFINITY_EX v79; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v80; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v81[33]; // [rsp+150h] [rbp+48h] BYREF
  __int64 v82; // [rsp+258h] [rbp+150h] BYREF
  _QWORD v83[33]; // [rsp+260h] [rbp+158h] BYREF
  struct _KAFFINITY_EX v84; // [rsp+368h] [rbp+260h] BYREF
  struct _KAFFINITY_EX v85; // [rsp+478h] [rbp+370h] BYREF
  struct _KAFFINITY_EX v86; // [rsp+588h] [rbp+480h] BYREF
  struct _KAFFINITY_EX v87; // [rsp+698h] [rbp+590h] BYREF
  struct _KAFFINITY_EX v88; // [rsp+7A8h] [rbp+6A0h] BYREF

  v78 = 0;
  memset_0(&v86, 0, sizeof(v86));
  memset_0(&v82, 0, 0x108uLL);
  memset_0(&v79.8, 0, sizeof(v79.8));
  memset_0(&v85, 0, sizeof(v85));
  memset_0(&v84, 0, sizeof(v84));
  memset_0(&v88.8, 0, sizeof(v88.8));
  memset_0(&v87, 0, sizeof(v87));
  memset_0(&v80, 0, 0x108uLL);
  v0 = 0;
  v76 = 0;
  if ( PpmHeteroHgsEnabled
    && !(unsigned int)KeIsEmptyAffinityEx(&PpmCheckRegistered.Count)
    && PpmHeteroCheckWpsTableUpdated
    && (unsigned __int8)guard_dispatch_icall_no_overrides(PpmHeteroWpsUpdateInterfaceHandle) )
  {
    v1 = 1;
    v2 = PpmHeteroHgsPopulated == 0;
    PpmHeteroHgsPopulated = 1;
    v77 = v2;
    v79.Size = 32;
    memset_0(&v79.8, 0, sizeof(v79.8));
    *(_QWORD *)&PpmParkNewForceParkingMask.Count = 2097153LL;
    memset_0(&PpmParkNewForceParkingMask.8, 0, sizeof(PpmParkNewForceParkingMask.8));
    Size = 32LL;
    v5 = 0;
    Count = 32;
    v79.Reserved = 0;
    if ( PpmCheckRegistered.Count <= 0x20u )
    {
      Count = PpmCheckRegistered.Count;
    }
    v79.Count = Count;
    if ( Count )
    {
      memmove(&v79.8, &PpmCheckRegistered.8, 8LL * Count);
      do
      {
        ++v5;
      }
      while ( v5 < Count );
      Size = v79.Size;
    }
    if ( v5 < (unsigned __int16)Size )
    {
      do
      {
        v7 = v5++;
        v79.Bitmap[v7] = 0LL;
      }
      while ( v5 < v79.Size );
    }
    v8 = *(_QWORD *)&KeNumberProcessorsGroup0[1];
    v9 = 0;
    if ( *(_DWORD *)(v8 + 4) )
    {
      v10 = 0;
      while ( 1 )
      {
        *(_QWORD *)&v86.Count = 2097153LL;
        memset_0(&v86.8, 0, sizeof(v86.8));
        *(_QWORD *)&v87.Count = 2097153LL;
        memset_0(&v87.8, 0, sizeof(v87.8));
        v82 = 2097153LL;
        memset_0(v83, 0, 0x100uLL);
        v80 = 2097153LL;
        memset_0(v81, 0, 0x100uLL);
        *(_QWORD *)&v88.Count = 2097153LL;
        memset_0(&v88.8, 0, sizeof(v88.8));
        LOWORD(v11) = 0;
        for ( i = PpmCheckRegistered.Bitmap[0]; ; i = PpmCheckRegistered.Bitmap[v11] )
        {
          while ( i )
          {
            _BitScanForward64(&v13, i);
            v14 = (unsigned __int16)v11 << 6;
            i &= ~(1LL << v13);
            v15 = *((unsigned int *)qword_140F23818 + (unsigned int)(unsigned __int8)v13 + v14);
            Prcb = KeGetPrcb(*((_DWORD *)qword_140F23818 + (unsigned int)(unsigned __int8)v13 + v14));
            if ( PpmHeteroCapabilitySimulation && (PpmHeteroSimulationStateConfig & 2) != 0 )
            {
              v17 = v9 + *(_DWORD *)(PpmHeteroCapabilitySimulation + 4) * (_DWORD)v15;
              v18 = *(_BYTE *)(PpmHeteroCapabilitySimulation + 4 * v17 + 24);
              v19 = *(_BYTE *)(PpmHeteroCapabilitySimulation + 4 * v17 + 25);
            }
            else if ( PpmHeteroHgsVendor == 2 )
            {
              v20 = PpmHeteroHgsCapabilityBits * v9 + *(unsigned __int16 *)(Prcb + 35402);
              v18 = *(_BYTE *)(PpmHeteroHgsTableEntry + v20 + 1);
              v19 = *(_BYTE *)(PpmHeteroHgsTableEntry + v20);
            }
            else if ( PpmHeteroHgsVendor == 1 )
            {
              v21 = 4 * PpmHeteroHgsCapabilityBits * v9;
              v22 = PpmHeteroHgsTableEntry + *(unsigned __int16 *)(Prcb + 35402);
              v18 = *(_BYTE *)(v22 + v21);
              v19 = *(_BYTE *)(v22 + v21 + 4);
            }
            else
            {
              v18 = 1;
              v19 = 1;
            }
            v23 = PpmHeteroHgsParkingHintEnabled == 0;
            v24 = *(_QWORD *)(Prcb + 35408);
            *(_BYTE *)(v24 + 4LL * v9 + 6) = v19;
            *(_BYTE *)(v24 + 4LL * v9 + 7) = v18;
            if ( v23 )
            {
              v37 = KiGlobalState;
              v38 = *((_DWORD *)KiGlobalState + v15) >> 6;
              v39 = *((_DWORD *)KiGlobalState + v15) & 0x3F;
              if ( (unsigned __int16)v80 <= (unsigned int)v38 )
              {
                if ( WORD1(v80) <= (unsigned int)v38 )
                {
                  goto LABEL_51;
                }
                LOWORD(v80) = v38 + 1;
              }
              v40 = (unsigned int)v38;
              v41 = v81[v38];
              _bittestandset64(&v41, v39);
              v81[v40] = v41;
LABEL_51:
              v42 = v37[v15] & 0x3F;
              v43 = v37[v15] >> 6;
              if ( (unsigned __int16)v82 > (unsigned int)v43 )
              {
                goto LABEL_54;
              }
              if ( WORD1(v82) > (unsigned int)v43 )
              {
                LOWORD(v82) = v43 + 1;
LABEL_54:
                v44 = (unsigned int)v43;
                v45 = v83[v43];
                _bittestandset64(&v45, v42);
                v83[v44] = v45;
              }
            }
            else if ( PpmHeteroHgsThreadEnabled && PpmHeteroHgsEePerfHintsIndependentEnabled )
            {
              v25 = &v87;
              if ( v19 )
              {
                v25 = (struct _KAFFINITY_EX *)&v80;
              }
              KeAddProcessorAffinityEx(&v25->Count, v15);
              v26 = v15;
              if ( v18 )
              {
                v27 = (struct _KAFFINITY_EX *)&v82;
              }
              else
              {
                v27 = &v86;
              }
LABEL_46:
              KeAddProcessorAffinityEx(&v27->Count, v26);
            }
            else
            {
              if ( !v19 || !v18 )
              {
                KeAddProcessorAffinityEx(&v86.Count, v15);
                v26 = v15;
                v27 = &v87;
                goto LABEL_46;
              }
              v28 = KiGlobalState;
              v29 = *((_DWORD *)KiGlobalState + v15) >> 6;
              v30 = *((_DWORD *)KiGlobalState + v15) & 0x3F;
              if ( (unsigned __int16)v82 <= (unsigned int)v29 )
              {
                if ( WORD1(v82) <= (unsigned int)v29 )
                {
                  goto LABEL_41;
                }
                LOWORD(v82) = v29 + 1;
              }
              v31 = (unsigned int)v29;
              v32 = v83[v29];
              _bittestandset64(&v32, v30);
              v83[v31] = v32;
LABEL_41:
              v33 = v28[v15] & 0x3F;
              v34 = v28[v15] >> 6;
              if ( (unsigned __int16)v80 > (unsigned int)v34 )
              {
                goto LABEL_44;
              }
              if ( WORD1(v80) > (unsigned int)v34 )
              {
                LOWORD(v80) = v34 + 1;
LABEL_44:
                v35 = (unsigned int)v34;
                v36 = v81[v34];
                _bittestandset64(&v36, v33);
                v81[v35] = v36;
              }
            }
          }
          v11 = (unsigned __int16)(v11 + 1);
          if ( (unsigned int)v11 >= PpmCheckRegistered.Count )
          {
            break;
          }
        }
        v46 = PPmHeteroHgsUpdateOrderValue((unsigned __int16 *)&v80, &v87.Count, v9, 1) | v10;
        v10 = PPmHeteroHgsUpdateOrderValue((unsigned __int16 *)&v82, &v86.Count, v9, 0) | v46;
        KiAndAffinityEx(&v87, &v86, &v88, v88.Size);
        KiAndAffinityEx(&v79, &v88, &v79, v79.Size);
        v47 = *(_QWORD *)&KeNumberProcessorsGroup0[1];
        if ( ++v9 >= *(_DWORD *)(v47 + 4) )
        {
          v76 = v10;
          v2 = v77;
          break;
        }
      }
    }
    if ( PpmHeteroHgsParkingHintEnabled )
    {
      v48 = PpmCheckRegistered.Bitmap[0];
      LOWORD(v49) = 0;
      while ( 1 )
      {
        Size = PpmCheckRegistered.Count;
        v3 = &PpmCheckRegistered;
        while ( !v48 )
        {
          v49 = (unsigned __int16)(v49 + 1);
          if ( (unsigned int)v49 >= PpmCheckRegistered.Count )
          {
            goto LABEL_68;
          }
          v48 = PpmCheckRegistered.Bitmap[v49];
        }
        _BitScanForward64(&v50, v48);
        v51 = (unsigned __int16)v49 << 6;
        v48 &= ~(1LL << v50);
        v52 = *((unsigned int *)qword_140F23818 + (unsigned int)(unsigned __int8)v50 + v51);
        v53 = KeGetPrcb(*((_DWORD *)qword_140F23818 + (unsigned int)(unsigned __int8)v50 + v51));
        v54 = *((_DWORD *)KiGlobalState + v52);
        v55 = v54 >> 6;
        if ( (unsigned int)v55 < v79.Count )
        {
          v56 = (v79.Bitmap[v55] >> (v54 & 0x3F)) & 1;
        }
        else
        {
          v56 = 0;
        }
        if ( *(_BYTE *)(v53 + 35404) != v56 )
        {
          v76 = 1;
          *(_BYTE *)(v53 + 35404) = KeCheckProcessorAffinityEx(&v79.Count, v52);
        }
      }
    }
LABEL_68:
    if ( PpmHeteroHgsDynamicUpdateEnabled )
    {
      if ( PpmHeteroHgsDynamicUpdateReasonEnabled )
      {
        v57 = PpmHeteroHgsNewUpdateReason;
        if ( PpmHeteroHgsNewUpdateReason )
        {
          if ( PpmHeteroHgsOldUpdateReason )
          {
            v58 = PpmHeteroWorkloadClasses;
            v59 = 0;
            v60 = 0;
            for ( j = (unsigned int)(2 * PpmHeteroWorkloadClasses);
                  v60 < PpmHeteroWorkloadClasses;
                  v58 = PpmHeteroWorkloadClasses )
            {
              v57 = PpmHeteroHgsNewUpdateReason;
              v3 = (struct _KAFFINITY_EX *)v60;
              Size = PpmHgsUpdateChangeReasonOffset + PpmHeteroHgsCapabilityBits * v60 + PpmHeteroHgsTableEntry;
              v62 = *(_BYTE *)Size;
              *((_BYTE *)PpmHeteroHgsNewUpdateReason + 2 * v60) = *(_BYTE *)Size;
              LOBYTE(Size) = *(_BYTE *)(Size + 1);
              v57[2 * v60 + 1] = Size;
              LOBYTE(Size) = v62 & Size;
              v63 = v59 + 1;
              if ( (Size & 2) == 0 )
              {
                v63 = v59;
              }
              ++v60;
              v59 = v63;
            }
            LOBYTE(Size) = v59 == v58;
            if ( (unsigned __int8)KeIsForceParkingEnabled(Size, v3) && v64 )
            {
              KiCopyAffinityEx(&PpmParkNewForceParkingMask, PpmParkNewForceParkingMask.Size, &v79);
            }
            if ( RtlCompareMemory(v57, PpmHeteroHgsOldUpdateReason, j) != j )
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
    *(_QWORD *)&v84.Count = 2097153LL;
    memset_0(&v84.8, 0, sizeof(v84.8));
    v65 = 0;
LABEL_84:
    v66 = *(_QWORD *)&KeNumberProcessorsGroup0[1];
    if ( v65 < *(_DWORD *)(v66 + 4) )
    {
      v67 = -1;
      *(_QWORD *)&v85.Count = 2097153LL;
      memset_0(&v85.8, 0, sizeof(v85.8));
      v68 = PpmCheckRegistered.Bitmap[0];
      LOWORD(v69) = 0;
      while ( 1 )
      {
        do
        {
          while ( !v68 )
          {
            v69 = (unsigned __int16)(v69 + 1);
            if ( (unsigned int)v69 >= PpmCheckRegistered.Count )
            {
              v2 = v77;
              if ( v67 == -1 )
              {
                *(_QWORD *)&v84.Count = 2097153LL;
                memset_0(&v84.8, 0, sizeof(v84.8));
                goto LABEL_99;
              }
              KiOrAffinityEx(&v84, &v85, &v84, v84.Size);
              ++v65;
              goto LABEL_84;
            }
            v68 = PpmCheckRegistered.Bitmap[v69];
          }
          _BitScanForward64(&v70, v68);
          v68 &= ~(1LL << v70);
          v71 = *((_DWORD *)qword_140F23818 + 64 * (unsigned __int16)v69 + (unsigned __int8)v70);
          v72 = *(unsigned __int8 *)(PpmHeteroHgsTableEntry
                                   + *(unsigned __int16 *)(KeGetPrcb(v71) + 35402)
                                   + PpmHeteroHgsCapabilityBits * v65
                                   + 1);
        }
        while ( !(_BYTE)v72 );
        if ( v67 == -1 || v72 > v67 )
        {
          break;
        }
        if ( v72 == v67 )
        {
LABEL_95:
          KeAddProcessorAffinityEx(&v85.Count, v71);
        }
      }
      *(_QWORD *)&v85.Count = 2097153LL;
      v67 = v72;
      memset_0(&v85.8, 0, sizeof(v85.8));
      goto LABEL_95;
    }
LABEL_99:
    for ( k = 0; k < v84.Count; ++k )
    {
      if ( v84.Bitmap[k] )
      {
        if ( (PpmHeteroHgsContainmentState & 4) != 0 )
        {
          PpmHeteroHgsGetContainmentType(&v84.Count, &v78);
          PpmEventHgsContainmentHwUpdate((__int64)&v84, (__int64)&v78, 0);
        }
        else if ( v2 )
        {
          PpmHeteroHgsDetectContainmentPresence(&v84.Count, v2);
          PpmHeteroHgsEvalAndRegisterContainmentGroups();
        }
        break;
      }
    }
    for ( m = 0; m < v79.Count; ++m )
    {
      if ( v79.Bitmap[m] )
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
    return v76;
  }
  return v0;
}

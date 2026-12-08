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
  unsigned __int16 Size; // cx
  unsigned __int16 v4; // di
  unsigned __int16 Count; // si
  __int64 v6; // rax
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
  __int64 v46; // rax
  unsigned __int64 v47; // rsi
  __int64 v48; // rdi
  unsigned __int64 v49; // rdx
  int v50; // ecx
  __int64 v51; // r15
  __int64 v52; // rax
  unsigned int v53; // r8d
  __int64 v54; // rdx
  char v55; // dl
  _BYTE *v56; // rdi
  int v57; // r8d
  unsigned int v58; // r9d
  size_t j; // rsi
  __int64 v60; // rcx
  char v61; // al
  int v62; // eax
  char v63; // cl
  unsigned int v64; // r14d
  __int64 v65; // rax
  unsigned int v66; // esi
  unsigned __int64 v67; // r15
  __int64 v68; // rdi
  unsigned __int64 v69; // rdx
  unsigned int v70; // r12d
  unsigned int v71; // eax
  unsigned __int16 k; // cx
  unsigned __int16 m; // cx
  char v75; // [rsp+28h] [rbp-E0h]
  char v76; // [rsp+2Ch] [rbp-DCh]
  unsigned int v77; // [rsp+30h] [rbp-D8h] BYREF
  struct _KAFFINITY_EX v78; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v79; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v80[33]; // [rsp+150h] [rbp+48h] BYREF
  __int64 v81; // [rsp+258h] [rbp+150h] BYREF
  _QWORD v82[33]; // [rsp+260h] [rbp+158h] BYREF
  struct _KAFFINITY_EX v83; // [rsp+368h] [rbp+260h] BYREF
  struct _KAFFINITY_EX v84; // [rsp+478h] [rbp+370h] BYREF
  struct _KAFFINITY_EX v85; // [rsp+588h] [rbp+480h] BYREF
  struct _KAFFINITY_EX v86; // [rsp+698h] [rbp+590h] BYREF
  struct _KAFFINITY_EX v87; // [rsp+7A8h] [rbp+6A0h] BYREF

  v77 = 0;
  memset_0(&v85, 0, sizeof(v85));
  memset_0(&v81, 0, 0x108uLL);
  memset_0(&v78.8, 0, sizeof(v78.8));
  memset_0(&v84, 0, sizeof(v84));
  memset_0(&v83, 0, sizeof(v83));
  memset_0(&v87.8, 0, sizeof(v87.8));
  memset_0(&v86, 0, sizeof(v86));
  memset_0(&v79, 0, 0x108uLL);
  v0 = 0;
  v75 = 0;
  if ( !PpmHeteroHgsEnabled
    || (unsigned int)KeIsEmptyAffinityEx(&PpmCheckRegistered.Count)
    || !PpmHeteroCheckWpsTableUpdated
    || !(unsigned __int8)guard_dispatch_icall_no_overrides(PpmHeteroWpsUpdateInterfaceHandle) )
  {
    return v0;
  }
  v1 = 1;
  v2 = PpmHeteroHgsPopulated == 0;
  PpmHeteroHgsPopulated = 1;
  v76 = v2;
  v78.Size = 32;
  memset_0(&v78.8, 0, sizeof(v78.8));
  *(_QWORD *)&PpmParkNewForceParkingMask.Count = 2097153LL;
  memset_0(&PpmParkNewForceParkingMask.8, 0, sizeof(PpmParkNewForceParkingMask.8));
  Size = 32;
  v4 = 0;
  Count = 32;
  v78.Reserved = 0;
  if ( PpmCheckRegistered.Count <= 0x20u )
  {
    Count = PpmCheckRegistered.Count;
  }
  v78.Count = Count;
  if ( Count )
  {
    memmove(&v78.8, &PpmCheckRegistered.8, 8LL * Count);
    do
    {
      ++v4;
    }
    while ( v4 < Count );
    Size = v78.Size;
  }
  if ( v4 < Size )
  {
    do
    {
      v6 = v4++;
      v78.Bitmap[v6] = 0LL;
    }
    while ( v4 < v78.Size );
  }
  v7 = *(_QWORD *)&KeNumberProcessorsGroup0[1];
  v8 = 0;
  if ( !*(_DWORD *)(v7 + 4) )
  {
    goto LABEL_57;
  }
  v9 = 0;
  do
  {
    *(_QWORD *)&v85.Count = 2097153LL;
    memset_0(&v85.8, 0, sizeof(v85.8));
    *(_QWORD *)&v86.Count = 2097153LL;
    memset_0(&v86.8, 0, sizeof(v86.8));
    v81 = 2097153LL;
    memset_0(v82, 0, 0x100uLL);
    v79 = 2097153LL;
    memset_0(v80, 0, 0x100uLL);
    *(_QWORD *)&v87.Count = 2097153LL;
    memset_0(&v87.8, 0, sizeof(v87.8));
    LOWORD(v10) = 0;
    for ( i = PpmCheckRegistered.Bitmap[0]; ; i = PpmCheckRegistered.Bitmap[v10] )
    {
      while ( i )
      {
        _BitScanForward64(&v12, i);
        v13 = (unsigned __int16)v10 << 6;
        i &= ~(1LL << v12);
        v14 = *((unsigned int *)qword_140F23818 + (unsigned int)(unsigned __int8)v12 + v13);
        Prcb = KeGetPrcb(*((_DWORD *)qword_140F23818 + (unsigned int)(unsigned __int8)v12 + v13));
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
          if ( (unsigned __int16)v79 <= (unsigned int)v37 )
          {
            if ( WORD1(v79) <= (unsigned int)v37 )
            {
              goto LABEL_51;
            }
            LOWORD(v79) = v37 + 1;
          }
          v39 = (unsigned int)v37;
          v40 = v80[v37];
          _bittestandset64(&v40, v38);
          v80[v39] = v40;
LABEL_51:
          v41 = v36[v14] & 0x3F;
          v42 = v36[v14] >> 6;
          if ( (unsigned __int16)v81 > (unsigned int)v42 )
          {
            goto LABEL_54;
          }
          if ( WORD1(v81) > (unsigned int)v42 )
          {
            LOWORD(v81) = v42 + 1;
LABEL_54:
            v43 = (unsigned int)v42;
            v44 = v82[v42];
            _bittestandset64(&v44, v41);
            v82[v43] = v44;
          }
        }
        else if ( PpmHeteroHgsThreadEnabled && PpmHeteroHgsEePerfHintsIndependentEnabled )
        {
          v24 = &v86;
          if ( v18 )
          {
            v24 = (struct _KAFFINITY_EX *)&v79;
          }
          KeAddProcessorAffinityEx(&v24->Count, v14);
          v25 = v14;
          if ( v17 )
          {
            v26 = (struct _KAFFINITY_EX *)&v81;
          }
          else
          {
            v26 = &v85;
          }
LABEL_46:
          KeAddProcessorAffinityEx(&v26->Count, v25);
        }
        else
        {
          if ( !v18 || !v17 )
          {
            KeAddProcessorAffinityEx(&v85.Count, v14);
            v25 = v14;
            v26 = &v86;
            goto LABEL_46;
          }
          v27 = KiGlobalState;
          v28 = *((_DWORD *)KiGlobalState + v14) >> 6;
          v29 = *((_DWORD *)KiGlobalState + v14) & 0x3F;
          if ( (unsigned __int16)v81 <= (unsigned int)v28 )
          {
            if ( WORD1(v81) <= (unsigned int)v28 )
            {
              goto LABEL_41;
            }
            LOWORD(v81) = v28 + 1;
          }
          v30 = (unsigned int)v28;
          v31 = v82[v28];
          _bittestandset64(&v31, v29);
          v82[v30] = v31;
LABEL_41:
          v32 = v27[v14] & 0x3F;
          v33 = v27[v14] >> 6;
          if ( (unsigned __int16)v79 > (unsigned int)v33 )
          {
            goto LABEL_44;
          }
          if ( WORD1(v79) > (unsigned int)v33 )
          {
            LOWORD(v79) = v33 + 1;
LABEL_44:
            v34 = (unsigned int)v33;
            v35 = v80[v33];
            _bittestandset64(&v35, v32);
            v80[v34] = v35;
          }
        }
      }
      v10 = (unsigned __int16)(v10 + 1);
      if ( (unsigned int)v10 >= PpmCheckRegistered.Count )
      {
        break;
      }
    }
    v45 = PPmHeteroHgsUpdateOrderValue((unsigned __int16 *)&v79, &v86.Count, v8, 1) | v9;
    v9 = PPmHeteroHgsUpdateOrderValue((unsigned __int16 *)&v81, &v85.Count, v8, 0) | v45;
    KiAndAffinityEx(&v86, &v85, &v87, v87.Size);
    KiAndAffinityEx(&v78, &v87, &v78, v78.Size);
    v46 = *(_QWORD *)&KeNumberProcessorsGroup0[1];
    ++v8;
  }
  while ( v8 < *(_DWORD *)(v46 + 4) );
  v75 = v9;
  v2 = v76;
LABEL_57:
  if ( PpmHeteroHgsParkingHintEnabled )
  {
    v47 = PpmCheckRegistered.Bitmap[0];
    LOWORD(v48) = 0;
    while ( 1 )
    {
      while ( v47 )
      {
        _BitScanForward64(&v49, v47);
        v50 = (unsigned __int16)v48 << 6;
        v47 &= ~(1LL << v49);
        v51 = *((unsigned int *)qword_140F23818 + (unsigned int)(unsigned __int8)v49 + v50);
        v52 = KeGetPrcb(*((_DWORD *)qword_140F23818 + (unsigned int)(unsigned __int8)v49 + v50));
        v53 = *((_DWORD *)KiGlobalState + v51);
        v54 = v53 >> 6;
        if ( (unsigned int)v54 < v78.Count )
        {
          v55 = (v78.Bitmap[v54] >> (v53 & 0x3F)) & 1;
        }
        else
        {
          v55 = 0;
        }
        if ( *(_BYTE *)(v52 + 35404) != v55 )
        {
          v75 = 1;
          *(_BYTE *)(v52 + 35404) = KeCheckProcessorAffinityEx(&v78.Count, v51);
        }
      }
      v48 = (unsigned __int16)(v48 + 1);
      if ( (unsigned int)v48 >= PpmCheckRegistered.Count )
      {
        break;
      }
      v47 = PpmCheckRegistered.Bitmap[v48];
    }
  }
  if ( PpmHeteroHgsDynamicUpdateEnabled )
  {
    if ( PpmHeteroHgsDynamicUpdateReasonEnabled )
    {
      v56 = PpmHeteroHgsNewUpdateReason;
      if ( PpmHeteroHgsNewUpdateReason )
      {
        if ( PpmHeteroHgsOldUpdateReason )
        {
          v57 = 0;
          v58 = 0;
          for ( j = (unsigned int)(2 * PpmHeteroWorkloadClasses); v58 < PpmHeteroWorkloadClasses; v57 = v62 )
          {
            v56 = PpmHeteroHgsNewUpdateReason;
            v60 = PpmHgsUpdateChangeReasonOffset + PpmHeteroHgsCapabilityBits * v58 + PpmHeteroHgsTableEntry;
            v61 = *(_BYTE *)v60;
            *((_BYTE *)PpmHeteroHgsNewUpdateReason + 2 * v58) = *(_BYTE *)v60;
            LOBYTE(v60) = *(_BYTE *)(v60 + 1);
            v56[2 * v58 + 1] = v60;
            LOBYTE(v60) = v61 & v60;
            v62 = v57 + 1;
            if ( (v60 & 2) == 0 )
            {
              v62 = v57;
            }
            ++v58;
          }
          if ( KeIsForceParkingEnabled() && v63 )
          {
            KiCopyAffinityEx(&PpmParkNewForceParkingMask, PpmParkNewForceParkingMask.Size, &v78);
          }
          if ( RtlCompareMemory(v56, PpmHeteroHgsOldUpdateReason, j) != j )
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
    goto LABEL_112;
  }
  *(_QWORD *)&v83.Count = 2097153LL;
  memset_0(&v83.8, 0, sizeof(v83.8));
  v64 = 0;
LABEL_83:
  v65 = *(_QWORD *)&KeNumberProcessorsGroup0[1];
  if ( v64 < *(_DWORD *)(v65 + 4) )
  {
    v66 = -1;
    *(_QWORD *)&v84.Count = 2097153LL;
    memset_0(&v84.8, 0, sizeof(v84.8));
    v67 = PpmCheckRegistered.Bitmap[0];
    LOWORD(v68) = 0;
    while ( 1 )
    {
      do
      {
        while ( !v67 )
        {
          v68 = (unsigned __int16)(v68 + 1);
          if ( (unsigned int)v68 >= PpmCheckRegistered.Count )
          {
            v2 = v76;
            if ( v66 == -1 )
            {
              *(_QWORD *)&v83.Count = 2097153LL;
              memset_0(&v83.8, 0, sizeof(v83.8));
              goto LABEL_98;
            }
            KiOrAffinityEx(&v83, &v84, &v83, v83.Size);
            ++v64;
            goto LABEL_83;
          }
          v67 = PpmCheckRegistered.Bitmap[v68];
        }
        _BitScanForward64(&v69, v67);
        v67 &= ~(1LL << v69);
        v70 = *((_DWORD *)qword_140F23818 + 64 * (unsigned __int16)v68 + (unsigned __int8)v69);
        v71 = *(unsigned __int8 *)(PpmHeteroHgsTableEntry
                                 + *(unsigned __int16 *)(KeGetPrcb(v70) + 35402)
                                 + PpmHeteroHgsCapabilityBits * v64
                                 + 1);
      }
      while ( !(_BYTE)v71 );
      if ( v66 == -1 || v71 > v66 )
      {
        break;
      }
      if ( v71 == v66 )
      {
LABEL_94:
        KeAddProcessorAffinityEx(&v84.Count, v70);
      }
    }
    *(_QWORD *)&v84.Count = 2097153LL;
    v66 = v71;
    memset_0(&v84.8, 0, sizeof(v84.8));
    goto LABEL_94;
  }
LABEL_98:
  for ( k = 0; k < v83.Count; ++k )
  {
    if ( v83.Bitmap[k] )
    {
      if ( (PpmHeteroHgsContainmentState & 4) != 0 )
      {
        PpmHeteroHgsGetContainmentType(&v83.Count, &v77);
        PpmEventHgsContainmentHwUpdate((__int64)&v83, (__int64)&v77, 0);
      }
      else if ( v2 )
      {
        PpmHeteroHgsDetectContainmentPresence(&v83.Count, v2);
        PpmHeteroHgsEvalAndRegisterContainmentGroups();
      }
      break;
    }
  }
  for ( m = 0; m < v78.Count; ++m )
  {
    if ( v78.Bitmap[m] )
    {
      goto LABEL_111;
    }
  }
  v1 = 0;
LABEL_111:
  PpmHeteroHgsUpdateContainmentGlobalHints(v1);
  PpmHeteroHgsCheckContainmentDecision();
LABEL_112:
  PpmEventHgsHardwareTable(0);
  guard_dispatch_icall_no_overrides(PpmHeteroWpsUpdateInterfaceHandle);
  return v75;
}

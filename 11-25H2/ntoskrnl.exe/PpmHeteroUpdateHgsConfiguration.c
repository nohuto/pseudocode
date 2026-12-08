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
  unsigned int v7; // r15d
  char v8; // r13
  __int64 v9; // r14
  unsigned __int64 i; // r12
  unsigned __int64 v11; // rdx
  int v12; // ecx
  __int64 v13; // rdi
  __int64 Prcb; // r8
  __int64 v15; // rcx
  char v16; // si
  char v17; // dl
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  bool v21; // zf
  __int64 v22; // rax
  struct _KAFFINITY_EX *v23; // rcx
  unsigned int v24; // edx
  struct _KAFFINITY_EX *v25; // rcx
  _DWORD *v26; // r10
  __int64 v27; // rcx
  unsigned int v28; // r8d
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned int v31; // r8d
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  _DWORD *v35; // r10
  __int64 v36; // rcx
  unsigned int v37; // r8d
  __int64 v38; // rdx
  __int64 v39; // rcx
  unsigned int v40; // r8d
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  char v44; // r13
  unsigned __int64 v45; // rsi
  __int64 v46; // rdi
  unsigned __int64 v47; // rdx
  int v48; // ecx
  __int64 v49; // r15
  __int64 v50; // rax
  unsigned int v51; // r8d
  __int64 v52; // rdx
  char v53; // dl
  _BYTE *v54; // rdi
  int v55; // r8d
  unsigned int v56; // r9d
  size_t j; // rsi
  __int64 v58; // rcx
  char v59; // al
  int v60; // eax
  char v61; // cl
  unsigned int v62; // r14d
  unsigned int v63; // esi
  unsigned __int64 v64; // r15
  __int64 v65; // rdi
  unsigned __int64 v66; // rdx
  unsigned int v67; // r12d
  unsigned int v68; // eax
  unsigned __int16 k; // cx
  unsigned __int16 m; // cx
  char v72; // [rsp+28h] [rbp-E0h]
  char v73; // [rsp+2Ch] [rbp-DCh]
  unsigned int v74; // [rsp+30h] [rbp-D8h] BYREF
  struct _KAFFINITY_EX v75; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v76; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v77[33]; // [rsp+150h] [rbp+48h] BYREF
  __int64 v78; // [rsp+258h] [rbp+150h] BYREF
  _QWORD v79[33]; // [rsp+260h] [rbp+158h] BYREF
  struct _KAFFINITY_EX v80; // [rsp+368h] [rbp+260h] BYREF
  struct _KAFFINITY_EX v81; // [rsp+478h] [rbp+370h] BYREF
  struct _KAFFINITY_EX v82; // [rsp+588h] [rbp+480h] BYREF
  struct _KAFFINITY_EX v83; // [rsp+698h] [rbp+590h] BYREF
  struct _KAFFINITY_EX v84; // [rsp+7A8h] [rbp+6A0h] BYREF

  v74 = 0;
  memset_0(&v82, 0, sizeof(v82));
  memset_0(&v78, 0, 0x108uLL);
  memset_0(&v75.8, 0, sizeof(v75.8));
  memset_0(&v81, 0, sizeof(v81));
  memset_0(&v80, 0, sizeof(v80));
  memset_0(&v84.8, 0, sizeof(v84.8));
  memset_0(&v83, 0, sizeof(v83));
  memset_0(&v76, 0, 0x108uLL);
  v0 = 0;
  v72 = 0;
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
  v73 = v2;
  v75.Size = 32;
  memset_0(&v75.8, 0, sizeof(v75.8));
  *(_QWORD *)&PpmParkNewForceParkingMask.Count = 2097153LL;
  memset_0(&PpmParkNewForceParkingMask.8, 0, sizeof(PpmParkNewForceParkingMask.8));
  Size = 32;
  v4 = 0;
  Count = 32;
  v75.Reserved = 0;
  if ( PpmCheckRegistered.Count <= 0x20u )
  {
    Count = PpmCheckRegistered.Count;
  }
  v75.Count = Count;
  if ( Count )
  {
    memmove(&v75.8, &PpmCheckRegistered.8, 8LL * Count);
    do
    {
      ++v4;
    }
    while ( v4 < Count );
    Size = v75.Size;
  }
  if ( v4 < Size )
  {
    do
    {
      v6 = v4++;
      v75.Bitmap[v6] = 0LL;
    }
    while ( v4 < v75.Size );
  }
  v7 = 0;
  if ( !*(_DWORD *)(PpmHeteroCapability + 4) )
  {
    goto LABEL_57;
  }
  v8 = 0;
  do
  {
    *(_QWORD *)&v82.Count = 2097153LL;
    memset_0(&v82.8, 0, sizeof(v82.8));
    *(_QWORD *)&v83.Count = 2097153LL;
    memset_0(&v83.8, 0, sizeof(v83.8));
    v78 = 2097153LL;
    memset_0(v79, 0, 0x100uLL);
    v76 = 2097153LL;
    memset_0(v77, 0, 0x100uLL);
    *(_QWORD *)&v84.Count = 2097153LL;
    memset_0(&v84.8, 0, sizeof(v84.8));
    LOWORD(v9) = 0;
    for ( i = PpmCheckRegistered.Bitmap[0]; ; i = PpmCheckRegistered.Bitmap[v9] )
    {
      while ( i )
      {
        _BitScanForward64(&v11, i);
        v12 = (unsigned __int16)v9 << 6;
        i &= ~(1LL << v11);
        v13 = *((unsigned int *)qword_140F23608 + (unsigned int)(unsigned __int8)v11 + v12);
        Prcb = KeGetPrcb(*((_DWORD *)qword_140F23608 + (unsigned int)(unsigned __int8)v11 + v12));
        if ( PpmHeteroCapabilitySimulation && (PpmHeteroSimulationStateConfig & 2) != 0 )
        {
          v15 = v7 + *(_DWORD *)(PpmHeteroCapabilitySimulation + 4) * (_DWORD)v13;
          v16 = *(_BYTE *)(PpmHeteroCapabilitySimulation + 4 * v15 + 24);
          v17 = *(_BYTE *)(PpmHeteroCapabilitySimulation + 4 * v15 + 25);
        }
        else if ( PpmHeteroHgsVendor == 2 )
        {
          v18 = PpmHeteroHgsCapabilityBits * v7 + *(unsigned __int16 *)(Prcb + 35402);
          v16 = *(_BYTE *)(PpmHeteroHgsTableEntry + v18 + 1);
          v17 = *(_BYTE *)(PpmHeteroHgsTableEntry + v18);
        }
        else if ( PpmHeteroHgsVendor == 1 )
        {
          v19 = 4 * PpmHeteroHgsCapabilityBits * v7;
          v20 = PpmHeteroHgsTableEntry + *(unsigned __int16 *)(Prcb + 35402);
          v16 = *(_BYTE *)(v20 + v19);
          v17 = *(_BYTE *)(v20 + v19 + 4);
        }
        else
        {
          v16 = 1;
          v17 = 1;
        }
        v21 = PpmHeteroHgsParkingHintEnabled == 0;
        v22 = *(_QWORD *)(Prcb + 35408);
        *(_BYTE *)(v22 + 4LL * v7 + 6) = v17;
        *(_BYTE *)(v22 + 4LL * v7 + 7) = v16;
        if ( v21 )
        {
          v35 = KiGlobalState;
          v36 = *((_DWORD *)KiGlobalState + v13) >> 6;
          v37 = *((_DWORD *)KiGlobalState + v13) & 0x3F;
          if ( (unsigned __int16)v76 <= (unsigned int)v36 )
          {
            if ( WORD1(v76) <= (unsigned int)v36 )
            {
              goto LABEL_51;
            }
            LOWORD(v76) = v36 + 1;
          }
          v38 = (unsigned int)v36;
          v39 = v77[v36];
          _bittestandset64(&v39, v37);
          v77[v38] = v39;
LABEL_51:
          v40 = v35[v13] & 0x3F;
          v41 = v35[v13] >> 6;
          if ( (unsigned __int16)v78 > (unsigned int)v41 )
          {
            goto LABEL_54;
          }
          if ( WORD1(v78) > (unsigned int)v41 )
          {
            LOWORD(v78) = v41 + 1;
LABEL_54:
            v42 = (unsigned int)v41;
            v43 = v79[v41];
            _bittestandset64(&v43, v40);
            v79[v42] = v43;
          }
        }
        else if ( PpmHeteroHgsThreadEnabled && PpmHeteroHgsEePerfHintsIndependentEnabled )
        {
          v23 = &v83;
          if ( v17 )
          {
            v23 = (struct _KAFFINITY_EX *)&v76;
          }
          KeAddProcessorAffinityEx(&v23->Count, v13);
          v24 = v13;
          if ( v16 )
          {
            v25 = (struct _KAFFINITY_EX *)&v78;
          }
          else
          {
            v25 = &v82;
          }
LABEL_46:
          KeAddProcessorAffinityEx(&v25->Count, v24);
        }
        else
        {
          if ( !v17 || !v16 )
          {
            KeAddProcessorAffinityEx(&v82.Count, v13);
            v24 = v13;
            v25 = &v83;
            goto LABEL_46;
          }
          v26 = KiGlobalState;
          v27 = *((_DWORD *)KiGlobalState + v13) >> 6;
          v28 = *((_DWORD *)KiGlobalState + v13) & 0x3F;
          if ( (unsigned __int16)v78 <= (unsigned int)v27 )
          {
            if ( WORD1(v78) <= (unsigned int)v27 )
            {
              goto LABEL_41;
            }
            LOWORD(v78) = v27 + 1;
          }
          v29 = (unsigned int)v27;
          v30 = v79[v27];
          _bittestandset64(&v30, v28);
          v79[v29] = v30;
LABEL_41:
          v31 = v26[v13] & 0x3F;
          v32 = v26[v13] >> 6;
          if ( (unsigned __int16)v76 > (unsigned int)v32 )
          {
            goto LABEL_44;
          }
          if ( WORD1(v76) > (unsigned int)v32 )
          {
            LOWORD(v76) = v32 + 1;
LABEL_44:
            v33 = (unsigned int)v32;
            v34 = v77[v32];
            _bittestandset64(&v34, v31);
            v77[v33] = v34;
          }
        }
      }
      v9 = (unsigned __int16)(v9 + 1);
      if ( (unsigned int)v9 >= PpmCheckRegistered.Count )
      {
        break;
      }
    }
    v44 = PPmHeteroHgsUpdateOrderValue((unsigned __int16 *)&v76, &v83.Count, v7, 1) | v8;
    v8 = PPmHeteroHgsUpdateOrderValue((unsigned __int16 *)&v78, &v82.Count, v7, 0) | v44;
    KiAndAffinityEx(&v83, &v82, &v84, v84.Size);
    KiAndAffinityEx(&v75, &v84, &v75, v75.Size);
    ++v7;
  }
  while ( v7 < *(_DWORD *)(PpmHeteroCapability + 4) );
  v72 = v8;
  v2 = v73;
LABEL_57:
  if ( PpmHeteroHgsParkingHintEnabled )
  {
    v45 = PpmCheckRegistered.Bitmap[0];
    LOWORD(v46) = 0;
    while ( 1 )
    {
      while ( v45 )
      {
        _BitScanForward64(&v47, v45);
        v48 = (unsigned __int16)v46 << 6;
        v45 &= ~(1LL << v47);
        v49 = *((unsigned int *)qword_140F23608 + (unsigned int)(unsigned __int8)v47 + v48);
        v50 = KeGetPrcb(*((_DWORD *)qword_140F23608 + (unsigned int)(unsigned __int8)v47 + v48));
        v51 = *((_DWORD *)KiGlobalState + v49);
        v52 = v51 >> 6;
        if ( (unsigned int)v52 < v75.Count )
        {
          v53 = (v75.Bitmap[v52] >> (v51 & 0x3F)) & 1;
        }
        else
        {
          v53 = 0;
        }
        if ( *(_BYTE *)(v50 + 35404) != v53 )
        {
          v72 = 1;
          *(_BYTE *)(v50 + 35404) = KeCheckProcessorAffinityEx(&v75.Count, v49);
        }
      }
      v46 = (unsigned __int16)(v46 + 1);
      if ( (unsigned int)v46 >= PpmCheckRegistered.Count )
      {
        break;
      }
      v45 = PpmCheckRegistered.Bitmap[v46];
    }
  }
  if ( PpmHeteroHgsDynamicUpdateEnabled )
  {
    if ( PpmHeteroHgsDynamicUpdateReasonEnabled )
    {
      v54 = PpmHeteroHgsNewUpdateReason;
      if ( PpmHeteroHgsNewUpdateReason )
      {
        if ( PpmHeteroHgsOldUpdateReason )
        {
          v55 = 0;
          v56 = 0;
          for ( j = (unsigned int)(2 * PpmHeteroWorkloadClasses); v56 < PpmHeteroWorkloadClasses; v55 = v60 )
          {
            v54 = PpmHeteroHgsNewUpdateReason;
            v58 = PpmHgsUpdateChangeReasonOffset + PpmHeteroHgsCapabilityBits * v56 + PpmHeteroHgsTableEntry;
            v59 = *(_BYTE *)v58;
            *((_BYTE *)PpmHeteroHgsNewUpdateReason + 2 * v56) = *(_BYTE *)v58;
            LOBYTE(v58) = *(_BYTE *)(v58 + 1);
            v54[2 * v56 + 1] = v58;
            LOBYTE(v58) = v59 & v58;
            v60 = v55 + 1;
            if ( (v58 & 2) == 0 )
            {
              v60 = v55;
            }
            ++v56;
          }
          if ( KeIsForceParkingEnabled() && v61 )
          {
            KiCopyAffinityEx(&PpmParkNewForceParkingMask, PpmParkNewForceParkingMask.Size, &v75);
          }
          if ( RtlCompareMemory(v54, PpmHeteroHgsOldUpdateReason, j) != j )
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
  *(_QWORD *)&v80.Count = 2097153LL;
  memset_0(&v80.8, 0, sizeof(v80.8));
  v62 = 0;
LABEL_83:
  if ( v62 < *(_DWORD *)(PpmHeteroCapability + 4) )
  {
    v63 = -1;
    *(_QWORD *)&v81.Count = 2097153LL;
    memset_0(&v81.8, 0, sizeof(v81.8));
    v64 = PpmCheckRegistered.Bitmap[0];
    LOWORD(v65) = 0;
    while ( 1 )
    {
      do
      {
        while ( !v64 )
        {
          v65 = (unsigned __int16)(v65 + 1);
          if ( (unsigned int)v65 >= PpmCheckRegistered.Count )
          {
            v2 = v73;
            if ( v63 == -1 )
            {
              *(_QWORD *)&v80.Count = 2097153LL;
              memset_0(&v80.8, 0, sizeof(v80.8));
              goto LABEL_98;
            }
            KiOrAffinityEx(&v80, &v81, &v80, v80.Size);
            ++v62;
            goto LABEL_83;
          }
          v64 = PpmCheckRegistered.Bitmap[v65];
        }
        _BitScanForward64(&v66, v64);
        v64 &= ~(1LL << v66);
        v67 = *((_DWORD *)qword_140F23608 + 64 * (unsigned __int16)v65 + (unsigned __int8)v66);
        v68 = *(unsigned __int8 *)(PpmHeteroHgsTableEntry
                                 + *(unsigned __int16 *)(KeGetPrcb(v67) + 35402)
                                 + PpmHeteroHgsCapabilityBits * v62
                                 + 1);
      }
      while ( !(_BYTE)v68 );
      if ( v63 == -1 || v68 > v63 )
      {
        break;
      }
      if ( v68 == v63 )
      {
LABEL_94:
        KeAddProcessorAffinityEx(&v81.Count, v67);
      }
    }
    *(_QWORD *)&v81.Count = 2097153LL;
    v63 = v68;
    memset_0(&v81.8, 0, sizeof(v81.8));
    goto LABEL_94;
  }
LABEL_98:
  for ( k = 0; k < v80.Count; ++k )
  {
    if ( v80.Bitmap[k] )
    {
      if ( (PpmHeteroHgsContainmentState & 4) != 0 )
      {
        PpmHeteroHgsGetContainmentType(&v80.Count, &v74);
        PpmEventHgsContainmentHwUpdate((__int64)&v80, (__int64)&v74, 0);
      }
      else if ( v2 )
      {
        PpmHeteroHgsDetectContainmentPresence(&v80.Count, v2);
        PpmHeteroHgsEvalAndRegisterContainmentGroups();
      }
      break;
    }
  }
  for ( m = 0; m < v75.Count; ++m )
  {
    if ( v75.Bitmap[m] )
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
  return v72;
}

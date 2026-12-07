/*
 * XREFs of HvlpSelectLpSet
 * Callers:
 *     HvlStartBootLogicalProcessors
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalEnumerateProcessors
 *     HviGetImplementationLimits
 *     HvlpComputeLpComparisonMetrics
 *     HvlpLpComparison
 *     HvlpQueryApicIdAndNumaNode
 */

__int64 __fastcall HvlpSelectLpSet(unsigned int a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned int v4; // r15d
  unsigned int v5; // r13d
  unsigned int i; // r14d
  int ApicIdAndNumaNode; // eax
  unsigned int v9; // r12d
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  int v13; // r12d
  __int64 v14; // rbx
  int v15; // r11d
  int v16; // r14d
  unsigned int v17; // r10d
  __int64 v18; // r8
  int v19; // esi
  __int64 v20; // rdx
  unsigned int v21; // ecx
  __int64 v22; // rax
  __int64 v23; // rcx
  unsigned int v24; // edx
  unsigned int v25; // eax
  _BYTE *v26; // rcx
  unsigned int v27; // ebx
  _BYTE *v28; // r14
  unsigned int v29; // r9d
  __int64 j; // rdx
  __int64 v31; // r8
  __int64 v32; // rcx
  _BYTE *v33; // rbx
  unsigned int v34; // ecx
  int v35; // r8d
  _DWORD *v36; // rdx
  unsigned int v37; // ecx
  _WORD *v38; // rdx
  unsigned __int16 v40[2]; // [rsp+20h] [rbp-40h] BYREF
  __int16 v41; // [rsp+24h] [rbp-3Ch] BYREF
  int v42; // [rsp+28h] [rbp-38h]
  unsigned int v43; // [rsp+2Ch] [rbp-34h]
  unsigned int v44; // [rsp+30h] [rbp-30h] BYREF
  int v45; // [rsp+34h] [rbp-2Ch]
  int v46; // [rsp+38h] [rbp-28h] BYREF
  int v47; // [rsp+3Ch] [rbp-24h]
  _BYTE *v48; // [rsp+40h] [rbp-20h]
  __int128 v49; // [rsp+48h] [rbp-18h] BYREF

  v48 = (_BYTE *)a2;
  v40[0] = 0;
  v2 = a2;
  v44 = 0;
  v41 = 0;
  v46 = 0;
  v43 = 0;
  v49 = 0LL;
  if ( (HvlpRootFlags & 1) == 0 )
  {
    KeHypervisorNumprocSpecified = 0;
    KeRootProcSpecified = 0;
    *(_DWORD *)&KeNumberProcessorsGroup0[9] = 0;
    KeRootProcPerNodeSpecified = 0;
    KeRootProcPerCoreSpecified = 0;
    KeRootProcNumaNodeLpsSpecified = 0;
  }
  if ( (HvlpRootFlags & 0x800) != 0 )
  {
    KeRootProcSpecified = 0;
    *(_DWORD *)&KeNumberProcessorsGroup0[9] = 0;
    KeRootProcPerNodeSpecified = 0;
    KeRootProcPerCoreSpecified = 1;
    KeRootProcNumaNodeLpsSpecified = 0;
  }
  HviGetImplementationLimits(&v49);
  v4 = 64;
  v5 = ~(KeGetCurrentPrcb()->LogicalProcessorsPerCore * KeGetCurrentPrcb()->CoresPerPhysicalProcessor - 1);
  if ( (unsigned int)v49 < 0x40 )
  {
    v4 = v49;
  }
  if ( KeRootProcSpecified )
  {
    if ( KeRootProcSpecified < v4 && !*(_DWORD *)&KeNumberProcessorsGroup0[9] )
    {
      v4 = KeRootProcSpecified;
    }
  }
  v47 = HalEnumerateProcessors(KeRegisteredProcessors);
  for ( i = 0; i < a1; ++i )
  {
    *(_BYTE *)(v2 + 40LL * i) = 1;
    ApicIdAndNumaNode = HvlpQueryApicIdAndNumaNode(i, (_DWORD *)(v2 + 4 + 40LL * i), v40);
    v43 = ApicIdAndNumaNode;
    v9 = ApicIdAndNumaNode;
    if ( ApicIdAndNumaNode == -1073741275 )
    {
      v43 = 0;
      *(_BYTE *)(v2 + 40LL * i) = 0;
    }
    else
    {
      if ( ApicIdAndNumaNode < 0 )
      {
        return v9;
      }
      v10 = HvlpQueryProximityId;
      v11 = v40[0];
      *(_WORD *)(v2 + 40LL * i + 8) = v40[0];
      if ( v10 )
      {
        if ( (int)guard_dispatch_icall_no_overrides(v11, &v46, &v44) < 0
          || !HvlpQueryProximityNode
          || (v12 = guard_dispatch_icall_no_overrides(v44, &v41), LOWORD(v11) = v41, v12 < 0) )
        {
          LOWORD(v11) = v40[0];
        }
      }
      *(_WORD *)(v2 + 40LL * i + 10) = v11;
      *(_WORD *)(v2 + 40LL * i + 12) = v11;
    }
  }
  v13 = 1;
  v14 = v2 + 1;
  *(_BYTE *)(v2 + 1) = 1;
  v15 = 1;
  v42 = 1;
  v16 = 1;
LABEL_24:
  v45 = v16;
  while ( 1 )
  {
    v17 = 0;
    if ( a1 )
    {
      v18 = v2;
      v19 = v47;
      do
      {
        if ( *(_BYTE *)v18 )
        {
          if ( *(_BYTE *)(v18 + 1) )
          {
            goto LABEL_51;
          }
          v20 = *(unsigned __int16 *)(v18 + 8);
          if ( (unsigned __int16)v20 >= (unsigned __int16)KeNumberNodes
            || (*(_BYTE *)(*((_QWORD *)&KeNodeBlock + v20) + 10LL) & 2) == 0
            || v13 == 2048
            || v13 == v19
            || KeBootprocSpecified && v13 == KeBootprocSpecified )
          {
            goto LABEL_51;
          }
          if ( KeNumprocSpecified && v17 >= KeNumprocSpecified
            || KeHypervisorNumprocSpecified && v13 == KeHypervisorNumprocSpecified )
          {
            goto LABEL_51;
          }
          if ( v16 == v4 )
          {
            v21 = 0;
            v22 = v14;
            do
            {
              if ( *(_WORD *)(v22 + 7) == (_WORD)v20 && *(_BYTE *)v22 )
              {
                break;
              }
              ++v21;
              v22 += 40LL;
            }
            while ( v21 < a1 );
            if ( v21 == a1 )
            {
              goto LABEL_51;
            }
          }
          if ( v15 == KeRegisteredProcessors )
          {
            v23 = v14;
            v24 = 0;
            do
            {
              if ( (v5 & *(_DWORD *)(v18 + 4)) == (v5 & *(_DWORD *)(v23 + 3)) && *(_BYTE *)v23 )
              {
                break;
              }
              ++v24;
              v23 += 40LL;
            }
            while ( v24 < a1 );
            if ( v24 == a1 )
            {
LABEL_51:
              *(_BYTE *)v18 = 0;
            }
          }
        }
        ++v17;
        v18 += 40LL;
      }
      while ( v17 < a1 );
      v2 = (__int64)v48;
      v25 = 0;
      v26 = v48;
      do
      {
        if ( *v26 )
        {
          break;
        }
        ++v25;
        v26 += 40;
      }
      while ( v25 < a1 );
    }
    else
    {
      v25 = 0;
    }
    if ( v25 == a1 )
    {
      return v43;
    }
    v27 = 0;
    if ( a1 )
    {
      v28 = (_BYTE *)v2;
      do
      {
        if ( *v28 )
        {
          HvlpComputeLpComparisonMetrics(a1, v2, v27);
        }
        ++v27;
        v28 += 40;
      }
      while ( v27 < a1 );
      v16 = v45;
    }
    v29 = -1;
    for ( j = 0LL; (unsigned int)j < a1; j = (unsigned int)(j + 1) )
    {
      if ( *(_BYTE *)(v2 + 40 * j) )
      {
        v29 = j;
        break;
      }
    }
    v31 = v29 + 1;
    if ( (unsigned int)v31 < a1 )
    {
      v32 = 5 * v31;
      v33 = (_BYTE *)(v2 + 40 * v31);
      do
      {
        if ( *v33 && (unsigned int)HvlpLpComparison(v32, v2, v31, v29) == -1 )
        {
          v29 = v31;
        }
        LODWORD(v31) = v31 + 1;
        v33 += 40;
      }
      while ( (unsigned int)v31 < a1 );
    }
    ++v13;
    v34 = 0;
    v35 = v5 & *(_DWORD *)(v2 + 40LL * v29 + 4);
    *(_BYTE *)(v2 + 40LL * v29 + 1) = 1;
    if ( a1 )
    {
      v36 = (_DWORD *)(v2 + 4);
      do
      {
        if ( v34 != v29 && *((_BYTE *)v36 - 3) && (v5 & *v36) == v35 )
        {
          break;
        }
        ++v34;
        v36 += 10;
      }
      while ( v34 < a1 );
    }
    v15 = v42;
    if ( v34 == a1 )
    {
      v15 = ++v42;
    }
    v37 = 0;
    if ( a1 )
    {
      v38 = (_WORD *)(v2 + 8);
      do
      {
        if ( v37 != v29 && *((_BYTE *)v38 - 7) && *v38 == *(_WORD *)(v2 + 40LL * v29 + 8) )
        {
          break;
        }
        ++v37;
        v38 += 20;
      }
      while ( v37 < a1 );
    }
    v14 = v2 + 1;
    if ( v37 == a1 )
    {
      ++v16;
      v14 = v2 + 1;
      goto LABEL_24;
    }
  }
}

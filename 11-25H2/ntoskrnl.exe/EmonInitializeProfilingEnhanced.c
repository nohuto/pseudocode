/*
 * XREFs of EmonInitializeProfilingEnhanced
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EmonFreeCounterEnhanced
 *     EmonInitializeProfilingBSP
 *     EmonSetAllocatedCounters
 *     KeAddProcessorAffinityEx
 */

__int64 EmonInitializeProfilingEnhanced()
{
  struct _KPRCB *CurrentPrcb; // r11
  unsigned int Number; // r13d
  bool v7; // si
  __int64 v12; // r15
  __int64 i; // rcx
  unsigned int v14; // r8d
  unsigned int v15; // edi
  unsigned int v16; // r12d
  int v17; // r14d
  char v23; // r9
  int v29; // r10d
  unsigned __int64 v40; // rsi
  unsigned __int16 *v41; // rbx
  __int64 result; // rax
  unsigned int v43; // r9d
  int v44; // edx
  __int64 j; // rbx
  int v46; // r9d
  unsigned int v47; // r11d
  unsigned __int64 v48; // r10
  unsigned int k; // r9d
  int v50; // edx
  __int64 m; // rbx
  int v52; // r9d
  struct _KPRCB *v53; // [rsp+20h] [rbp-20h]
  int v54; // [rsp+20h] [rbp-20h]
  unsigned __int64 v55; // [rsp+28h] [rbp-18h]

  CurrentPrcb = KeGetCurrentPrcb();
  Number = KeGetPcr()->Prcb.Number;
  _RAX = 7LL;
  v53 = CurrentPrcb;
  __asm { cpuid }
  v7 = 0;
  if ( (_DWORD)_RAX )
  {
    _RAX = 7LL;
    __asm { cpuid }
    v7 = (_RAX & 0x100) != 0;
  }
  v12 = 18LL;
  if ( !Number )
  {
    for ( i = 0LL; (unsigned int)i < 0x12; i = (unsigned int)(i + 1) )
    {
      _RDX = 320 * i;
      if ( *((_DWORD *)&EmonProfileSourceDescriptorTable + 80 * i) == 32 )
      {
        *((_BYTE *)&EmonProfileSourceDescriptorTable + _RDX + 308) = 12;
        break;
      }
    }
    LOBYTE(i) = v7;
    EmonInitializeProfilingBSP(i, _RDX, 7LL, 1LL);
    CurrentPrcb = v53;
  }
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  if ( v7 )
  {
    _RAX = 35LL;
    __asm { cpuid }
    v23 = _RAX;
    if ( (_RAX & 2) != 0 )
    {
      _RAX = 35LL;
      __asm { cpuid }
      v15 = _RBX;
      v14 = _RAX;
    }
    v29 = __popcnt(v14);
    v16 = __popcnt(v15);
    v54 = v29;
    if ( (v23 & 8) != 0 )
    {
      _RAX = 35LL;
      __asm { cpuid }
      v17 = _RAX;
    }
  }
  else
  {
    _RAX = 10LL;
    __asm { cpuid }
    LODWORD(_RAX) = (unsigned int)_RAX >> 8;
    v29 = (unsigned __int8)_RAX;
    v54 = (unsigned __int8)_RAX;
    v14 = (1 << _RAX) - 1;
    if ( (unsigned int)EmonVersion >= 2 )
    {
      v16 = _RDX & 0xF;
      v15 = (1 << (_RDX & 0xF)) - 1;
    }
    v17 = ~(_DWORD)_RBX;
  }
  v40 = CurrentPrcb->HalReserved[2];
  *(_DWORD *)(v40 + 4) = v29;
  v55 = v14 | ((unsigned __int64)v15 << 32);
  *(_DWORD *)(v40 + 28) = v16;
  EmonSetAllocatedCounters((int *)v40, v14);
  EmonSetAllocatedCounters((int *)(v40 + 24), v15);
  v41 = (unsigned __int16 *)&unk_140E03DC4;
  do
  {
    result = *(unsigned __int8 *)v41;
    if ( *((_BYTE *)v41 + 8) )
    {
      if ( !_bittest((const int *)&v15, result) )
      {
        goto LABEL_27;
      }
LABEL_26:
      result = KeAddProcessorAffinityEx(v41 - 138, Number);
      goto LABEL_27;
    }
    if ( (_BYTE)result != 0xFF && _bittest(&v17, result) || *((_DWORD *)v41 - 77) == 32 && HalpLbrIsInitialized )
    {
      goto LABEL_26;
    }
LABEL_27:
    v41 += 160;
    --v12;
  }
  while ( v12 );
  v43 = 0;
  if ( v54 )
  {
    do
    {
      if ( v43 < *(_DWORD *)(v40 + 4) )
      {
        v44 = 0;
        for ( j = 0LL; (unsigned int)j <= *(_DWORD *)(v40 + 8); j = (unsigned int)(j + 1) )
        {
          if ( *(_DWORD *)(*(_QWORD *)(v40 + 16) + 48 * j + 28) != 3 && ++v44 > v43 )
          {
            goto LABEL_36;
          }
        }
      }
      LODWORD(j) = -1;
LABEL_36:
      __writemsr(j + 390, 0LL);
      result = EmonFreeCounterEnhanced(j, 0);
      v43 = v46 + 1;
    }
    while ( v43 < v47 );
  }
  if ( v16 )
  {
    __writemsr(0x38Du, 0LL);
    v48 = __readmsr(0x38Fu);
    for ( k = 0; k < v16; k = v52 + 1 )
    {
      if ( k < *(_DWORD *)(v40 + 28) )
      {
        v50 = 0;
        for ( m = 0LL; (unsigned int)m <= *(_DWORD *)(v40 + 32); m = (unsigned int)(m + 1) )
        {
          if ( *(_DWORD *)(*(_QWORD *)(v40 + 40) + 48 * m + 28) != 3 && ++v50 > k )
          {
            goto LABEL_46;
          }
        }
      }
      LODWORD(m) = -1;
LABEL_46:
      _bittestandreset64((__int64 *)&v48, (unsigned int)(m + 32));
      EmonFreeCounterEnhanced(m, 1);
    }
    result = v48;
    __writemsr(0x38Fu, v48);
  }
  if ( (unsigned int)EmonVersion >= 2 )
  {
    result = v55;
    __writemsr(0x390u, v55);
  }
  return result;
}

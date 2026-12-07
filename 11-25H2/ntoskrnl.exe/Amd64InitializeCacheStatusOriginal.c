/*
 * XREFs of Amd64InitializeCacheStatusOriginal
 * Callers:
 *     Amd64InitializeUncoreProfilingOriginal
 * Callees:
 *     __security_check_cookie
 *     Amd64FreeCounter
 *     Amd64InitializeUncoreStatusOriginal
 *     HalpInterruptGetIdentifiers
 *     HalpMmAllocCtxAlloc
 */

__int64 __fastcall Amd64InitializeCacheStatusOriginal(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // rdi
  int v11; // r8d
  int v12; // r8d
  char v23; // bl
  unsigned int v24; // edx
  __int64 result; // rax
  __int64 v26; // r15
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r13
  __int64 v30; // rsi
  __int64 v31; // r12
  __int64 v32; // rdx
  __int64 v33; // rbx
  __int64 v34; // rax
  __int64 v35; // rax
  unsigned int v36[6]; // [rsp+20h] [rbp-20h] BYREF

  LODWORD(a4) = KeGetPcr()->Prcb.Number;
  v36[0] = 0;
  v4 = (unsigned int)a4;
  v5 = *(_QWORD *)(*((_QWORD *)&KiProcessorBlock + a4) + 88LL);
  if ( KeGetCurrentPrcb()->CpuType == 22 )
  {
    _RAX = 2147483678LL;
    __asm { cpuid }
    v11 = (unsigned __int8)_RCX;
  }
  else
  {
    v12 = 0;
    do
    {
      _RAX = 2147483677LL;
      ++v12;
      __asm { cpuid }
    }
    while ( (_RAX & 0xF) != 0 );
    _RAX = 2147483677LL;
    __asm { cpuid }
    v23 = 0;
    _BitScanReverse((unsigned int *)&_RCX, 2 * (((unsigned int)_RAX >> 14) & 0xFFF) + 1);
    v24 = (unsigned __int8)(1 << _RCX);
    while ( 1 )
    {
      v24 >>= 1;
      if ( !v24 )
      {
        break;
      }
      ++v23;
    }
    result = HalpInterruptGetIdentifiers(a4, v36, 0LL);
    if ( (int)result < 0 )
    {
      return result;
    }
    v11 = v36[0] >> v23;
  }
  result = Amd64InitializeUncoreStatusOriginal(2, (__int64 **)&Amd64CacheStatusHead, v11);
  v26 = result;
  if ( result )
  {
    v27 = *(unsigned int *)(v5 + 76);
    v28 = (unsigned int)(24 * v27);
    if ( (_DWORD)v28 )
    {
      result = HalpMmAllocCtxAlloc(v27, v28);
      v29 = *(_QWORD *)(v5 + 88);
      v30 = 0LL;
      v31 = result;
      if ( *(_DWORD *)(v5 + 76) )
      {
        while ( 1 )
        {
          LODWORD(v32) = 0;
          v33 = v31 + 24 * v30;
          *(_QWORD *)(v33 + 8) = v26;
          *(_QWORD *)(v29 + 48 * v30 + 16) = v33;
          if ( *(_DWORD *)(v5 + 72) == 1 )
          {
            goto LABEL_21;
          }
          if ( *(_DWORD *)(v5 + 72) == 100 )
          {
            goto LABEL_18;
          }
          if ( *(_DWORD *)(v5 + 72) == 101 )
          {
            break;
          }
LABEL_24:
          __writemsr(*((_DWORD *)&Amd64EventSelectRegisters + (unsigned int)(v32 + v30)), 0LL);
          result = Amd64FreeCounter(v30, *(_DWORD *)(v5 + 72));
          v30 = (unsigned int)(v30 + 1);
          if ( (unsigned int)v30 >= *(_DWORD *)(v5 + 76) )
          {
            return result;
          }
        }
        v32 = *(_QWORD *)(*((_QWORD *)&KiProcessorBlock + v4) + 88LL) + 48LL;
        if ( *(_QWORD *)(*((_QWORD *)&KiProcessorBlock + v4) + 88LL) != -48LL )
        {
          LODWORD(v32) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)&KiProcessorBlock + v4) + 88LL) + 52LL);
        }
LABEL_18:
        v34 = *(_QWORD *)(*((_QWORD *)&KiProcessorBlock + v4) + 88LL) + 24LL;
        if ( *(_QWORD *)(*((_QWORD *)&KiProcessorBlock + v4) + 88LL) != -24LL )
        {
          LODWORD(v34) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)&KiProcessorBlock + v4) + 88LL) + 28LL);
        }
        LODWORD(v32) = v34 + v32;
LABEL_21:
        v35 = *(_QWORD *)(*((_QWORD *)&KiProcessorBlock + v4) + 88LL);
        if ( v35 )
        {
          LODWORD(v35) = *(_DWORD *)(v35 + 4);
        }
        LODWORD(v32) = v35 + v32;
        goto LABEL_24;
      }
    }
  }
  return result;
}

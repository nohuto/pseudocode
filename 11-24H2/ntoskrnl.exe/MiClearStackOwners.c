/*
 * XREFs of MiClearStackOwners
 * Callers:
 *     MmDeleteKernelStack
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_NODE_FROM_PFN
 */

__int64 __fastcall MiClearStackOwners(__int64 a1, char a2)
{
  unsigned int v2; // r15d
  int v3; // edi
  unsigned int v4; // edx
  __int64 v5; // r14
  unsigned __int64 v6; // r12
  unsigned __int64 *v7; // r14
  unsigned __int64 v8; // rbx
  __int64 v9; // rsi
  unsigned int v10; // ebp
  int v11; // eax

  v2 = 1;
  v3 = -1;
  if ( (a2 & 1) != 0 )
  {
    v4 = (unsigned int)KeKernelLargeStackSize >> 12;
  }
  else if ( (a2 & 8) != 0 )
  {
    v4 = (unsigned int)KeXStateStackSize >> 12;
  }
  else
  {
    v4 = (unsigned __int8)byte_140E36024;
  }
  v5 = a1 - 8LL * v4;
  v6 = v5 + 8LL * (v4 + 1);
  v7 = (unsigned __int64 *)(v5 + 8);
  while ( (unsigned __int64)v7 < v6 )
  {
    v8 = *v7;
    if ( (*v7 & 1) != 0 )
    {
      v9 = 48 * ((v8 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      v10 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v10 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v10);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v9 + 24) < 0 );
      }
      if ( v8 == *v7 )
      {
        v11 = MI_NODE_FROM_PFN(v9);
        if ( v3 == -1 )
        {
          v3 = v11;
        }
        else if ( v3 != v11 )
        {
          v2 = 0;
        }
        *(_QWORD *)v9 &= 0xFFFFF00000000001uLL;
        ++v7;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    else
    {
      ++v7;
    }
  }
  return v2;
}

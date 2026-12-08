/*
 * XREFs of MiTryZeroMemory
 * Callers:
 *     MiBackgroundZeroLocalPages
 * Callees:
 *     AccelFillMemory
 *     KeZeroPages
 *     MiAllocateHardwareDescriptor
 *     MiGetZeroExceptionInfo
 *     MiGetZeroingContext
 *     MiZeroVaToActiveEntry
 */

__int64 __fastcall MiTryZeroMemory(__int64 a1)
{
  __int64 ZeroingContext; // r13
  __m128i *v3; // r15
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // rbx
  _QWORD *v7; // rcx
  __int64 *v8; // rsi
  __int64 *HardwareDescriptor; // rax
  unsigned int v11; // [rsp+A8h] [rbp+10h]

  v11 = 0;
  ZeroingContext = a1;
  v3 = *(__m128i **)(a1 + 296);
  v4 = *(unsigned int *)(a1 + 320);
  v5 = MiPageSizes[v4];
  if ( v5 != 1 && !(_DWORD)v4 )
  {
    ZeroingContext = MiGetZeroingContext(a1);
    v3 = (__m128i *)(*(_QWORD *)(*(_QWORD *)(a1 + 584) + 560LL)
                   + ((unsigned __int64)*(unsigned __int16 *)(a1 + 576) << 21));
    v5 = 512LL;
  }
  v6 = (v5 * *(unsigned int *)(ZeroingContext + 280)) << 12;
  v7 = *(_QWORD **)(a1 + 336);
  if ( *(_DWORD *)v7 )
  {
    v8 = 0LL;
  }
  else
  {
    v8 = *(__int64 **)(a1 + 680);
    if ( !v8 )
    {
      HardwareDescriptor = MiAllocateHardwareDescriptor(v7);
      v8 = HardwareDescriptor;
      if ( HardwareDescriptor )
      {
        *(_QWORD *)(a1 + 680) = HardwareDescriptor;
      }
      else
      {
        v11 = 1;
      }
    }
  }
  if ( !v8 )
  {
    goto LABEL_7;
  }
  if ( (int)AccelFillMemory(v8, (__int64)v3, v6, 0LL, 3LL) < 0 )
  {
    ++dword_140EF526C;
LABEL_7:
    KeZeroPages(v3, v6);
  }
  return v11;
}

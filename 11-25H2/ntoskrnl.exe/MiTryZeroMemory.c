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

__int64 __fastcall MiTryZeroMemory(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 ZeroingContext; // r13
  __m128i *v6; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  _QWORD *v10; // rcx
  __int64 *v11; // rsi
  __int64 *HardwareDescriptor; // rax
  unsigned int v14; // [rsp+A8h] [rbp+10h]

  v14 = 0;
  ZeroingContext = a1;
  v6 = *(__m128i **)(a1 + 296);
  v7 = *(unsigned int *)(a1 + 320);
  v8 = MiPageSizes[v7];
  if ( v8 != 1 && !(_DWORD)v7 )
  {
    ZeroingContext = MiGetZeroingContext(a1);
    v6 = (__m128i *)(*(_QWORD *)(*(_QWORD *)(a1 + 584) + 560LL)
                   + ((unsigned __int64)*(unsigned __int16 *)(a1 + 576) << 21));
    v8 = 512LL;
  }
  v9 = (v8 * *(unsigned int *)(ZeroingContext + 280)) << 12;
  v10 = *(_QWORD **)(a1 + 336);
  if ( *(_DWORD *)v10 )
  {
    v11 = 0LL;
  }
  else
  {
    v11 = *(__int64 **)(a1 + 680);
    if ( !v11 )
    {
      HardwareDescriptor = MiAllocateHardwareDescriptor(v10, v7, a3, a4);
      v11 = HardwareDescriptor;
      if ( HardwareDescriptor )
      {
        *(_QWORD *)(a1 + 680) = HardwareDescriptor;
      }
      else
      {
        v14 = 1;
      }
    }
  }
  if ( !v11 )
  {
    goto LABEL_7;
  }
  if ( (int)AccelFillMemory(v11, (__int64)v6, v9, 0LL, 3LL) < 0 )
  {
    ++dword_140EF528C;
LABEL_7:
    KeZeroPages(v6, v9);
  }
  return v14;
}

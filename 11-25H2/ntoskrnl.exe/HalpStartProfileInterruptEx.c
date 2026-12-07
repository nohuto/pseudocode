/*
 * XREFs of HalpStartProfileInterruptEx
 * Callers:
 *     HalStartProfileInterrupt
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpStartProfileInterruptEx(unsigned int a1, _DWORD *a2, unsigned int *a3, _DWORD *a4, _QWORD *a5)
{
  __int64 v5; // r12
  _DWORD *v10; // rbx
  int v11; // r9d
  int v12; // r8d
  __int64 v13; // rcx
  unsigned int v15; // [rsp+40h] [rbp-10h] BYREF
  int v16; // [rsp+44h] [rbp-Ch] BYREF
  int v17; // [rsp+48h] [rbp-8h] BYREF
  int v18; // [rsp+80h] [rbp+30h] BYREF

  v18 = 0;
  v15 = 0;
  v17 = 0;
  v16 = 0;
  LODWORD(v5) = KeGetPcr()->Prcb.Number;
  v10 = (_DWORD *)(HalpProfileTimeInfo + 16LL * (unsigned int)v5);
  if ( !a1 && *v10 )
  {
    v11 = 0;
    v15 = v10[1];
    v18 = v10[2];
LABEL_8:
    ++*v10;
    goto LABEL_9;
  }
  v11 = guard_dispatch_icall_no_overrides(0LL, a1, &v17, &v15, &v16, &v18);
  if ( v11 < 0 )
  {
    return (unsigned int)v11;
  }
  _InterlockedIncrement(&dword_140FC2EEC);
  if ( !a1 )
  {
    v10[1] = v15;
    v10[2] = v18;
    if ( a2 )
    {
      v10[3] = *a2;
    }
    goto LABEL_8;
  }
LABEL_9:
  v12 = v18;
  v13 = *(_QWORD *)(*((_QWORD *)&KiProcessorBlock + v5) + 88LL);
  if ( v18 )
  {
    switch ( v18 )
    {
      case 1:
        v13 += 24LL;
        break;
      case 100:
        v13 += 48LL;
        break;
      case 101:
        v13 += 72LL;
        break;
      default:
        v13 = 0LL;
        break;
    }
  }
  if ( a2 )
  {
    *(_DWORD *)(*(_QWORD *)(v13 + 16) + 48LL * v15 + 32) = *a2;
    v12 = v18;
  }
  if ( a3 )
  {
    *a3 = v15;
  }
  if ( a4 )
  {
    *a4 = v12;
  }
  if ( a5 )
  {
    *a5 = &HalpSampleProfilingCounters;
  }
  return (unsigned int)v11;
}

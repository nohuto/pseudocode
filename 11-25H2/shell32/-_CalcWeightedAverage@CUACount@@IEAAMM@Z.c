/*
 * XREFs of ?_CalcWeightedAverage@CUACount@@IEAAMM@Z @ 0x18007A210
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180078954 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

float __fastcall CUACount::_CalcWeightedAverage(CUACount *this, float a2)
{
  float v4; // xmm6_4
  float v5; // xmm1_4
  int v6; // eax
  float v7; // xmm1_4
  unsigned int v8; // edx
  float *v9; // r8
  __int64 v10; // rcx
  float v11; // xmm3_4

  v4 = FLOAT_1_0;
  if ( (float)((float)(*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 56LL))(*((_QWORD *)this + 9))
             / (float)(int)g_dwSessTime) > 1.0 )
    v5 = FLOAT_1_0;
  else
    v5 = (float)(*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 56LL))(*((_QWORD *)this + 9))
       / (float)(int)g_dwSessTime;
  v6 = *((_DWORD *)this + 14);
  v7 = v5 * a2;
  if ( v6 < 0 )
    return v7 / v4;
  v8 = 0;
  v9 = (float *)&unk_1806764D0;
  v10 = *((int *)this + 14);
  do
  {
    v11 = *((float *)this + v10 + 4);
    if ( v11 < 0.0 )
      break;
    --v10;
    --v6;
    v4 = v4 + *v9;
    v7 = v7 + (float)(*v9 * v11);
    if ( v6 < 0 )
    {
      v6 = 9;
      v10 = 9LL;
    }
    ++v8;
    ++v9;
  }
  while ( v8 < 0xA );
  if ( v4 != 0.0 )
    return v7 / v4;
  return v7;
}

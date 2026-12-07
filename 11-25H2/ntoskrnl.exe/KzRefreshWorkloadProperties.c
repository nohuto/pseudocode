/*
 * XREFs of KzRefreshWorkloadProperties
 * Callers:
 *     KiQuantumEnd
 * Callees:
 *     KiComputeThreadQos
 *     KiPrcbArrayForIsolationWidth
 *     KiUpdateThreadQosGroupingSummaries
 */

void KzRefreshWorkloadProperties(__int64 a1, unsigned __int8 a2, __int64 a3, ...)
{
  int v4; // esi
  int v6; // eax
  int v7; // ecx
  _BYTE *v8; // rax
  unsigned int v9; // ecx
  __int64 *v10; // rdi
  __int64 v11; // rsi
  unsigned int v12; // r8d
  __int64 v13; // r9
  char v14; // al
  char v15; // al
  __int64 v16; // rcx
  unsigned int v17; // edx
  __int64 *v18; // rdi
  __int64 v19; // rsi
  unsigned int v20; // r8d
  __int64 v21; // r9
  char v22; // al
  char v23; // al
  __int64 v24; // rcx
  __int64 v25; // [rsp+20h] [rbp-28h] BYREF
  __int64 v26; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v27; // [rsp+58h] [rbp+10h] BYREF
  __int64 *v28; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v28 = va_arg(va1, __int64 *);
  v4 = a2;
  v6 = KiComputeThreadQos(a1);
  if ( v6 != *(unsigned __int8 *)(a1 + 516) )
  {
    *(_BYTE *)(a1 + 516) = v6;
  }
  if ( v4 == 2 )
  {
    if ( *(_QWORD *)(a3 + 16) )
    {
      return;
    }
    v7 = *(_DWORD *)(a1 + 120) >> 1;
    v25 = a3;
    if ( (v7 & 1) != 0 )
    {
      v8 = *(_BYTE **)(a3 + 36440);
      v9 = (unsigned __int8)*v8;
      v10 = (__int64 *)(v8 + 8);
      if ( !*v8 )
      {
        return;
      }
    }
    else
    {
      v10 = &v25;
      v9 = 1;
    }
    v11 = v9;
    do
    {
      v12 = *(_DWORD *)(a1 + 80);
      v13 = *(_QWORD *)(*v10 + 56);
      v14 = (*(_BYTE *)(a1 + 516) ^ *(_BYTE *)(v13 + 64)) & 7 ^ *(_BYTE *)(v13 + 64);
      v15 = (v14 ^ (8 * *(_BYTE *)(a1 + 517))) & 0x38 ^ v14;
      v16 = *v10;
      if ( v12 <= *(_DWORD *)(a1 + 84) )
      {
        v12 = *(_DWORD *)(a1 + 84);
      }
      *(_BYTE *)(v13 + 64) = (v12 >= KiDynamicHeteroCpuPolicyExpectedCycles ? 0x40 : 0) | v15 & 0xBF;
      KiUpdateThreadQosGroupingSummaries(v16);
      ++v10;
      --v11;
    }
    while ( v11 );
  }
  else if ( v4 == 3 )
  {
    v17 = *(_DWORD *)(a1 + 120);
    v28 = 0LL;
    v27 = 0;
    v26 = a3;
    KiPrcbArrayForIsolationWidth((__int64)&v26, (v17 >> 1) & 1, (__int64 **)va, &v27);
    if ( v27 )
    {
      v18 = v28;
      v19 = v27;
      do
      {
        v20 = *(_DWORD *)(a1 + 80);
        v21 = *(_QWORD *)(*v18 + 56);
        v22 = (*(_BYTE *)(a1 + 516) ^ *(_BYTE *)(v21 + 64)) & 7 ^ *(_BYTE *)(v21 + 64);
        v23 = (v22 ^ (8 * *(_BYTE *)(a1 + 517))) & 0x38 ^ v22;
        v24 = *v18;
        if ( v20 <= *(_DWORD *)(a1 + 84) )
        {
          v20 = *(_DWORD *)(a1 + 84);
        }
        *(_BYTE *)(v21 + 64) = (v20 >= KiDynamicHeteroCpuPolicyExpectedCycles ? 0x40 : 0) | v23 & 0xBF;
        KiUpdateThreadQosGroupingSummaries(v24);
        ++v18;
        --v19;
      }
      while ( v19 );
    }
  }
}

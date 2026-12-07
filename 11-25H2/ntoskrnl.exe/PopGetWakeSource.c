/*
 * XREFs of PopGetWakeSource
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     KeWaitForSingleObject
 *     PopCopyWakeSource
 *     PopDereferenceWakeInfos
 *     PopGetCurrentWakeInfos
 *     PopWakeSourceSize
 */

__int64 __fastcall PopGetWakeSource(_DWORD *a1, unsigned int *a2)
{
  _DWORD *v2; // r13
  unsigned __int64 v3; // rbp
  _DWORD *v4; // rsi
  unsigned int CurrentWakeInfos; // eax
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rdi
  unsigned __int64 v10; // r14
  __int64 *v11; // r10
  __int64 v12; // r11
  __int64 *v13; // r15
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 *v16; // r9
  unsigned int v17; // edi
  __int64 v18; // rbp
  __int64 *v19; // r15
  _DWORD *v20; // r12
  __int64 v21; // rcx
  _DWORD *v22; // r13
  _QWORD *v23; // rbx
  _DWORD *v24; // rsi
  _QWORD *v25; // r15
  unsigned __int64 v26; // rbp
  __int64 *v27; // [rsp+30h] [rbp-68h]
  int v28; // [rsp+A0h] [rbp+8h]
  unsigned int v30; // [rsp+B0h] [rbp+18h]
  __int64 *v31; // [rsp+B8h] [rbp+20h] BYREF

  v28 = (int)a1;
  v31 = 0LL;
  v2 = a2;
  v3 = *a2;
  v4 = a1;
  if ( (_DWORD)v3 && !a1 )
  {
    return 3221225485LL;
  }
  KeWaitForSingleObject(&PopWakeSourceAvailable, Executive, 0, 0, 0LL);
  CurrentWakeInfos = PopGetCurrentWakeInfos(&v31);
  v8 = CurrentWakeInfos;
  v30 = CurrentWakeInfos;
  v9 = CurrentWakeInfos;
  v10 = (int)(4 * CurrentWakeInfos + 4);
  if ( CurrentWakeInfos )
  {
    v11 = v31;
    v12 = CurrentWakeInfos;
    do
    {
      v7 = *v11;
      v13 = (__int64 *)(*v11 + 24);
      v14 = *v13;
      v10 = 4 * *(_DWORD *)(*v11 + 40) + 4 + ((v10 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      while ( (__int64 *)v14 != v13 )
      {
        v15 = PopWakeSourceSize(v14);
        v14 = *v16;
        v10 = v15 + ((v10 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      }
      ++v11;
      --v12;
    }
    while ( v12 );
  }
  if ( v10 <= v3 )
  {
    *v4 = v8;
    v18 = (__int64)&v4[v8 + 1];
    if ( (_DWORD)v8 )
    {
      v19 = v31;
      v20 = v4 + 1;
      v27 = v31;
      do
      {
        v21 = *v19;
        v22 = (_DWORD *)((v18 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
        *v22 = *(_DWORD *)(*v19 + 40);
        *v20 = ((v18 + 7) & 0xFFFFFFF8) - (_DWORD)v4;
        v18 = (__int64)&v22[*(unsigned int *)(v21 + 40) + 1];
        v23 = *(_QWORD **)(v21 + 24);
        if ( v23 != (_QWORD *)(v21 + 24) )
        {
          v24 = v22 + 1;
          v25 = (_QWORD *)(v21 + 24);
          do
          {
            v26 = (v18 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
            *v24++ = v26 - (_DWORD)v22;
            PopCopyWakeSource(v26, v7, (__int64)v23);
            v23 = (_QWORD *)*v23;
            v18 = *(unsigned int *)(v26 + 4) + v26;
          }
          while ( v23 != v25 );
          LODWORD(v4) = v28;
          v19 = v27;
        }
        ++v19;
        ++v20;
        v27 = v19;
        --v9;
      }
      while ( v9 );
      LODWORD(v8) = v30;
      v2 = a2;
    }
    v17 = 0;
  }
  else
  {
    v17 = -1073741789;
  }
  if ( (_DWORD)v8 )
  {
    PopDereferenceWakeInfos(v8, v31);
  }
  *v2 = v10;
  return v17;
}

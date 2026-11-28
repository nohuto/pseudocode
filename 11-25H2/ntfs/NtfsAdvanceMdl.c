/*
 * XREFs of NtfsAdvanceMdl @ 0x140047464
 * Callers:
 *     NtfsSetupSubrequest @ 0x140016AF0 (NtfsSetupSubrequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsAdvanceMdl(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rdx
  int v6; // edi
  _QWORD *v7; // r11
  unsigned int v8; // ebx
  unsigned __int64 v9; // r14
  __int16 v10; // cx
  __int64 v11; // rax
  unsigned __int64 *v12; // rdi
  int v13; // edx
  __int16 v14; // cx
  unsigned int v15; // r8d
  int v16; // ecx
  unsigned __int64 v17; // rax
  unsigned int v18; // edi
  unsigned __int64 v19; // r11
  unsigned __int64 v20; // rsi
  __int64 v21; // r15
  unsigned __int64 v22; // rdx
  __int64 v23; // r8
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rdx

  _InterlockedAdd(&NtfsTrackAdvanceMdl, 1u);
  **(_DWORD **)(a1 + 200) |= 0x8000u;
  if ( (*(_BYTE *)(a2 + 10) & 1) != 0 )
    *(_DWORD *)(a1 + 4) |= 0x4000u;
  v4 = *(unsigned int *)(a2 + 40);
  if ( a3 < (unsigned int)v4 )
  {
    v6 = *(_DWORD *)(a2 + 44);
    v7 = (_QWORD *)(a2 + 32);
    v8 = 0;
    v9 = (((v6 + *(_DWORD *)(a2 + 32)) & 0xFFFuLL) + v4 + 4095) >> 12;
    if ( v6 )
    {
      v10 = *(_WORD *)(a2 + 10) & 1;
      v11 = (unsigned int)(4096 - v6);
      if ( a3 < (unsigned int)v11 )
      {
        *(_DWORD *)(a2 + 40) = v4 - a3;
        *(_DWORD *)(a2 + 44) = v6 + a3;
        if ( v10 )
          *(_QWORD *)(a2 + 24) += a3;
        return 0LL;
      }
      *v7 += 4096LL;
      LODWORD(v4) = v4 - v11;
      a3 -= v11;
      *(_QWORD *)(a2 + 40) = (unsigned int)v4;
      v12 = (unsigned __int64 *)(a2 + 32);
      if ( v10 )
      {
        *(_QWORD *)(a2 + 24) += v11;
        v12 = (unsigned __int64 *)(a2 + 32);
      }
      v8 = 1;
    }
    else
    {
      v12 = (unsigned __int64 *)(a2 + 32);
    }
    if ( a3 )
    {
      v13 = v4 - a3;
      v14 = a3;
      v15 = a3 >> 12;
      v16 = v14 & 0xFFF;
      v8 += v15;
      v17 = *v7 + ((unsigned __int64)v15 << 12);
      *(_DWORD *)(a2 + 40) = v13;
      *(_DWORD *)(a2 + 44) = v16;
      *v12 = v17;
      if ( (*(_BYTE *)(a2 + 10) & 1) != 0 )
        *(_QWORD *)(a2 + 24) += v16 + (v15 << 12);
    }
    if ( v8 )
    {
      v18 = 0;
      if ( v9 != 1 )
      {
        v19 = 0LL;
        do
        {
          v20 = v9 - v8;
          v21 = v18;
          if ( v19 < v20 )
          {
            v22 = v8 % v9;
            do
            {
              v23 = *(_QWORD *)(a2 + 8 * v19 + 48);
              v24 = v22 + v19;
              ++v18;
              *(_QWORD *)(a2 + 8 * v19 + 48) = *(_QWORD *)(a2 + 8 * (v22 + v19) + 48);
              v19 = v18;
              *(_QWORD *)(a2 + 8 * v24 + 48) = v23;
            }
            while ( v18 < v20 );
          }
          v25 = (v9 - v21) % v8;
          if ( !v25 )
            break;
          v8 -= v25;
          v19 = v18;
        }
        while ( v18 < v9 - 1 );
      }
    }
    return 0LL;
  }
  _InterlockedAdd(&NtfsTrackAdvanceMdl2, 1u);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000F0, 0xC3444u);
  return 3221225712LL;
}

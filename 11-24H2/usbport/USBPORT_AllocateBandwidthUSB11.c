/*
 * XREFs of USBPORT_AllocateBandwidthUSB11 @ 0x180029430
 * Callers:
 *     MPx_AllocateBandwidth @ 0x180025F78 (MPx_AllocateBandwidth.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_UpdateAllocatedBw @ 0x18002C87C (USBPORT_UpdateAllocatedBw.c)
 */

bool __fastcall USBPORT_AllocateBandwidthUSB11(__int64 a1, ULONG_PTR a2)
{
  int *v2; // rdi
  __int64 v5; // rdx
  int v6; // r8d
  __int64 v7; // r9
  int v8; // esi
  __int64 v9; // r11
  unsigned int v10; // r10d
  __int64 v11; // rcx
  int v12; // ecx
  unsigned int v13; // r12d
  unsigned int v14; // r13d
  unsigned int v15; // edx
  int v16; // r15d
  unsigned int i; // ebp
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // edx
  unsigned int j; // ebp
  __int64 v25; // rax
  bool result; // al

  v2 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v2, *v2, 0x4F444648u);
  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  if ( (unsigned int)(*(_DWORD *)(a2 + 444) - 1) <= 1 || (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    result = 1;
    *(_DWORD *)(a2 + 440) = 0;
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 64);
    v6 = 0;
    v7 = *(unsigned __int8 *)(a2 + 430);
    v8 = -1;
    v9 = *(unsigned int *)(a2 + 436);
    v10 = 0;
    if ( *(_QWORD *)(v5 + 40) )
    {
      v11 = *(_QWORD *)(v5 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
      *(_DWORD *)v11 = 1463972210;
      *(_QWORD *)(v11 + 8) = 0LL;
      *(_QWORD *)(v11 + 16) = v9;
      *(_QWORD *)(v11 + 24) = a2;
    }
    v12 = v2[290];
    v13 = 0;
    v14 = 0x20 / (unsigned int)v7;
    do
    {
      v15 = v12;
      v16 = v10 * v14;
      for ( i = 0; i < v14; ++i )
      {
        v18 = v2[v16 + 291 + i];
        if ( v18 < (unsigned int)v9 )
          goto LABEL_14;
        if ( v15 > v18 )
          v15 = v2[v16 + 291 + i];
      }
      if ( v15 > v13 )
      {
        v13 = v15;
        v8 = v10;
      }
LABEL_14:
      v12 = v2[290];
      ++v10;
    }
    while ( v10 < (unsigned int)v7 );
    v19 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_DWORD *)v20 = 1463970659;
      *(_QWORD *)(v20 + 8) = v8;
      *(_QWORD *)(v20 + 16) = v9;
      *(_QWORD *)(v20 + 24) = v7;
    }
    if ( v8 != -1 )
    {
      v21 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v21 + 40) )
      {
        v22 = *(_QWORD *)(v21 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
        *(_DWORD *)v22 = 1463970913;
        *(_QWORD *)(v22 + 8) = (unsigned int)v8;
        *(_QWORD *)(v22 + 16) = v9;
        *(_QWORD *)(v22 + 24) = v7;
      }
      *(_DWORD *)(a2 + 440) = v8;
      v23 = 0;
      for ( j = 0x20 / (unsigned int)v7; v23 < j; v2[v25 + 291] -= v9 )
        v25 = j * v8 + v23++;
      if ( *(_DWORD *)(a2 + 444) )
      {
        while ( (v7 & 1) == 0 )
        {
          ++v6;
          LOBYTE(v7) = (unsigned __int8)v7 >> 1;
        }
        v2[v6 + 284] += v9;
      }
      else
      {
        v2[282] += v9;
      }
    }
    USBPORT_UpdateAllocatedBw(a1);
    return v8 != -1;
  }
  return result;
}

/*
 * XREFs of IppSetRouteInPath @ 0x1400F2410
 * Callers:
 *     IppValidatePathUnderLock @ 0x140021B2C (IppValidatePathUnderLock.c)
 *     IppAllocatePathUnderLock @ 0x1400F1D78 (IppAllocatePathUnderLock.c)
 *     IppSetNextHopInPathUnderLock @ 0x1400F2388 (IppSetNextHopInPathUnderLock.c)
 * Callees:
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 */

void __fastcall IppSetRouteInPath(__int64 a1, __int64 a2)
{
  volatile signed __int64 **v2; // rsi
  volatile signed __int64 *v4; // rax
  __int64 v6; // r15
  bool v7; // cl
  unsigned int v8; // ecx
  volatile signed __int64 *v9; // rdx

  v2 = (volatile signed __int64 **)(a1 + 184);
  v4 = *(volatile signed __int64 **)(a1 + 184);
  if ( v4 == (volatile signed __int64 *)a2 )
  {
    if ( a2 )
      IppDereferenceRoute((volatile signed __int64 *)a2);
  }
  else
  {
    v6 = a1 + 184;
    if ( v4 )
    {
      v8 = *(_DWORD *)(a1 + 120);
      if ( v8 )
      {
        if ( !*(_BYTE *)(a1 + 96) )
        {
          v9 = v4;
          if ( !*((_DWORD *)v4 + 33) && v8 > *((_DWORD *)v4 + 34) )
          {
            --*((_DWORD *)v4 + 37);
            ++*((_DWORD *)*v2 + 36);
            v9 = *v2;
          }
          *(_BYTE *)(a1 + 96) = 1;
          v4 = v9;
        }
        *(_BYTE *)(a1 + 97) = 0;
        v6 = a1 + 184;
        --*((_DWORD *)v4 + 35);
      }
      IppDereferenceRoute(*v2);
    }
    *v2 = (volatile signed __int64 *)a2;
    if ( a2 && *(_DWORD *)(a1 + 120) )
      ++*(_DWORD *)(a2 + 140);
    v7 = 0;
    if ( *(_QWORD *)v6 )
      v7 = *(_QWORD *)(*(_QWORD *)v6 + 160LL) == 0LL;
    *(_BYTE *)(a1 + 41) = (2 * v7) | *(_BYTE *)(a1 + 41) & 0xFD;
  }
}

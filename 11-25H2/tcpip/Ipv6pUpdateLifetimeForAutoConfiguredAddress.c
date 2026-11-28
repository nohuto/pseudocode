/*
 * XREFs of Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x14004B994
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14004CC10 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 * Callees:
 *     IppRefreshAddressLifetimes @ 0x14004BB08 (IppRefreshAddressLifetimes.c)
 *     IppHandleAddressLifetimeTimeout @ 0x14004BBB4 (IppHandleAddressLifetimeTimeout.c)
 */

__int64 __fastcall Ipv6pUpdateLifetimeForAutoConfiguredAddress(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        char a4,
        unsigned int a5)
{
  unsigned __int64 v9; // rsi
  _DWORD *v10; // rdx
  unsigned int v11; // ecx
  bool v12; // zf
  unsigned int v13; // r10d
  unsigned int v15; // r8d
  unsigned int v16; // r11d
  unsigned int v17; // r9d

  v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppRefreshAddressLifetimes((unsigned int)v9, a1, a5);
  if ( a2 > 0x3840 || (v10 = (_DWORD *)(a1 + 172), v11 = *(_DWORD *)(a1 + 172), a2 > v11) || a4 )
  {
    v10 = (_DWORD *)(a1 + 172);
    v11 = a2;
    *(_DWORD *)(a1 + 172) = a2;
  }
  else if ( v11 > 0x3840 )
  {
    *v10 = 14400;
    v11 = 14400;
  }
  v12 = *(_BYTE *)(a1 + 60) == 69;
  v13 = a3;
  *(_DWORD *)(a1 + 176) = a3;
  if ( v12 )
  {
    v15 = v9 - *(_DWORD *)(a1 + 184);
    v16 = dword_140226110;
    if ( v11 > dword_14022610C || (v17 = v11, v15 > dword_14022610C - v11) )
    {
      if ( dword_14022610C <= v15 )
      {
        *v10 = 0;
        v17 = 0;
      }
      else
      {
        v17 = dword_14022610C - v15;
        *v10 = dword_14022610C - v15;
      }
    }
    if ( a3 > v16 || (v11 = v17, v13 = a3, v15 > v16 - a3) )
    {
      v11 = v17;
      if ( v16 > v15 )
      {
        v13 = v16 - v15;
        *(_DWORD *)(a1 + 176) = v16 - v15;
      }
      else
      {
        *(_DWORD *)(a1 + 176) = 0;
        v13 = 0;
      }
    }
  }
  if ( v11 < v13 )
    *(_DWORD *)(a1 + 176) = v11;
  return IppHandleAddressLifetimeTimeout(a1, (unsigned int)v9);
}

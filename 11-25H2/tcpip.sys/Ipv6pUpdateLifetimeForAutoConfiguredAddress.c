/*
 * XREFs of Ipv6pUpdateLifetimeForAutoConfiguredAddress
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock
 * Callees:
 *     IppHandleAddressLifetimeTimeout
 *     IppRefreshAddressLifetimes
 */

void __fastcall Ipv6pUpdateLifetimeForAutoConfiguredAddress(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        char a4,
        char a5)
{
  unsigned __int64 v9; // rsi
  _DWORD *v10; // rdx
  unsigned int v11; // ecx
  bool v12; // zf
  unsigned int v13; // r10d
  unsigned int v14; // r8d
  unsigned int v15; // r11d
  unsigned int v16; // r9d

  v9 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  IppRefreshAddressLifetimes(v9, (_DWORD *)a1, a5);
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
    v14 = v9 - *(_DWORD *)(a1 + 184);
    v15 = dword_140226110;
    if ( v11 > dword_14022610C || (v16 = v11, v14 > dword_14022610C - v11) )
    {
      if ( dword_14022610C <= v14 )
      {
        *v10 = 0;
        v16 = 0;
      }
      else
      {
        v16 = dword_14022610C - v14;
        *v10 = dword_14022610C - v14;
      }
    }
    if ( a3 > v15 || (v11 = v16, v13 = a3, v14 > v15 - a3) )
    {
      v11 = v16;
      if ( v15 > v14 )
      {
        v13 = v15 - v14;
        *(_DWORD *)(a1 + 176) = v15 - v14;
      }
      else
      {
        *(_DWORD *)(a1 + 176) = 0;
        v13 = 0;
      }
    }
  }
  if ( v11 < v13 )
  {
    *(_DWORD *)(a1 + 176) = v11;
  }
  IppHandleAddressLifetimeTimeout(a1, v9);
}

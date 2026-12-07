/*
 * XREFs of KeQuerySecureSpeculationInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     ExSystemExceptionFilter
 *     HvlQueryVsmConnection
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall KeQuerySecureSpeculationInformation(unsigned int *a1, size_t Size, _DWORD *a3)
{
  size_t v4; // rdi
  int v7; // ecx
  unsigned int v8; // eax
  _BYTE v9[16]; // [rsp+20h] [rbp-98h] BYREF
  int v10; // [rsp+30h] [rbp-88h]

  v4 = (unsigned int)Size;
  memset_0(v9, 0, 0x68uLL);
  if ( HvlQueryVsmConnection(0LL) )
  {
    VslpEnterIumSecureMode(2u, 258, 0, (__int64)v9);
  }
  *a3 = 8;
  if ( (unsigned int)v4 < 4 )
  {
    return 3221225476LL;
  }
  memset_0(a1, 0, v4);
  v7 = v10;
  if ( (v10 & 1) != 0 )
  {
    *a1 |= 1u;
  }
  if ( (v7 & 2) != 0 )
  {
    *a1 |= 2u;
  }
  if ( (v7 & 4) != 0 )
  {
    *a1 |= 4u;
    v8 = *a1 & 0xFFFFFFF7;
LABEL_13:
    *a1 = v8;
    goto LABEL_14;
  }
  if ( (v7 & 8) != 0 )
  {
    *a1 |= 8u;
    v8 = *a1 & 0xFFFFFFFB;
    goto LABEL_13;
  }
LABEL_14:
  if ( (v7 & 0x100) != 0 )
  {
    *a1 |= 0x40u;
  }
  if ( (v7 & 0x200) != 0 )
  {
    *a1 |= 0x80u;
  }
  if ( (v7 & 0x400) != 0 )
  {
    *a1 |= 0x100u;
  }
  if ( (v7 & 0x2000) != 0 )
  {
    *a1 |= 0x200u;
  }
  if ( (v7 & 0x4000) != 0 )
  {
    *a1 |= 0x400u;
  }
  if ( (v7 & 0x8000) != 0 )
  {
    *a1 |= 0x800u;
  }
  if ( (v7 & 0x800) != 0 )
  {
    *a1 |= 0x1000u;
  }
  if ( (v7 & 0x1000) != 0 )
  {
    *a1 |= 0x2000u;
  }
  if ( (v7 & 0x10000) != 0 )
  {
    *a1 |= 0x20u;
  }
  if ( (v7 & 0x20000) != 0 )
  {
    *a1 |= 0x10u;
  }
  if ( (v7 & 0x40000) != 0 )
  {
    *a1 |= 0x4000u;
  }
  if ( (v7 & 0x80000) != 0 )
  {
    *a1 |= 0x8000u;
  }
  return 0LL;
}

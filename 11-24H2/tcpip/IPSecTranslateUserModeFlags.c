/*
 * XREFs of IPSecTranslateUserModeFlags @ 0x140266A4C
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x140189F2C (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x140265810 (IPSecAddOutboundSa.c)
 * Callees:
 *     WPP_SF_qD @ 0x140135050 (WPP_SF_qD.c)
 */

__int64 __fastcall IPSecTranslateUserModeFlags(__int64 a1, int a2, _DWORD *a3)
{
  int v3; // eax
  int v6; // edx
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // ecx
  int v12; // r10d
  __int64 result; // rax
  int v14; // r10d
  int v15; // ecx

  v3 = *(_DWORD *)(a1 + 40);
  if ( (v3 & 1) != 0 )
  {
    a3[126] |= 0x4400u;
  }
  else if ( (v3 & 2) != 0 )
  {
    a3[126] |= 0x5000u;
  }
  v6 = a3[126];
  if ( (v6 & 0x4000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 40) & 0x1000) != 0 )
      v6 |= 0x2000u;
    else
      v6 |= 0x800u;
    a3[126] = v6;
  }
  if ( (*(_DWORD *)(a1 + 44) & 1) != 0 )
  {
    v6 |= 0x100u;
    a3[126] = v6;
  }
  if ( (*(_DWORD *)(a1 + 44) & 2) != 0 )
  {
    v6 |= 0x40000000u;
    a3[126] = v6;
  }
  v7 = *(_DWORD *)(a1 + 44);
  v8 = a3[127];
  if ( (v7 & 4) != 0 )
  {
    v8 |= 0x80u;
    a3[127] = v8;
  }
  if ( (*(_DWORD *)(a1 + 44) & 8) != 0 )
    a3[127] = v8 | 0x800;
  if ( (*(_DWORD *)(a1 + 40) & 8) != 0 )
  {
    v6 |= 0x8000u;
    a3[126] = v6;
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x10) != 0 )
  {
    v6 |= 0x10000u;
    a3[126] = v6;
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x20) != 0 )
  {
    v6 |= 0x40000u;
    a3[126] = v6;
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x40) != 0 )
  {
    v6 |= 0x80000u;
    a3[126] = v6;
  }
  v9 = v6 | 0x100000;
  v10 = v6 & 0xFFEFFFFF;
  if ( *(char *)(a1 + 40) >= 0 )
    v10 = v9;
  a3[126] = v10;
  if ( (*(_DWORD *)(a1 + 40) & 0x200) != 0 )
  {
    v10 |= 0x200000u;
    a3[126] = v10;
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x400) != 0 )
  {
    v10 |= 0x200u;
    a3[126] = v10;
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x800) != 0 )
  {
    v10 |= 0x400000u;
    a3[126] = v10;
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x2000) != 0 )
  {
    v10 |= 8u;
    a3[126] = v10;
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x4000) != 0 )
  {
    v10 |= 0x20u;
    a3[126] = v10;
  }
  v11 = a3[127];
  if ( (*(_DWORD *)(a1 + 40) & 0x8000) != 0 )
  {
    v11 |= 2u;
    a3[127] = v11;
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x10000) != 0 )
  {
    v11 |= 4u;
    a3[127] = v11;
  }
  v12 = *(_DWORD *)(a1 + 40);
  if ( (v12 & 0x20000) != 0 )
  {
    v11 |= 1u;
    a3[127] = v11;
    v12 = *(_DWORD *)(a1 + 40);
  }
  result = v11;
  if ( a2 && (v12 & 0x180000) == 0x180000 )
  {
    result = v11 | 0x10;
    a3[127] = result;
  }
  v14 = *(_DWORD *)(a1 + 40);
  if ( (v14 & 0x40000) != 0 )
  {
    result = (unsigned int)result | 8;
    a3[127] = result;
    v14 = *(_DWORD *)(a1 + 40);
  }
  v15 = result;
  if ( a2 && (v14 & 0x400000) != 0 )
  {
    v15 = result | 0x20;
    a3[127] = result | 0x20;
    a3[126] = v10 | 0x100;
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x800000) != 0 )
  {
    v15 |= 0x400u;
    a3[127] = v15;
  }
  if ( (v15 & 0x80u) != 0 )
  {
    result = *(_DWORD *)(a1 + 40) >> 28;
    a3[263] = result;
  }
  if ( a3[263] )
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      return WPP_SF_qD(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0x13u,
               (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids,
               a3,
               a3[263]);
    }
  }
  return result;
}

/*
 * XREFs of IppFillUnicastAddressRw @ 0x1400D9020
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1400D89D0 (IpGetAllLocalUnicastAddressParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppFillUnicastAddressRw(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rbx
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  unsigned int v6; // edx
  __int64 v7; // rdi
  unsigned __int64 v8; // r9
  unsigned int v9; // eax
  int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  int v13; // edx
  __int64 result; // rax
  unsigned int v15; // r11d
  unsigned int v16; // r9d

  v3 = *(_BYTE **)(a1 + 8);
  v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v5 = v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1);
  v6 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v8 = v5 >> 8;
  *(_DWORD *)(a2 + 24) = 0;
  v9 = *(_DWORD *)(a1 + 176);
  if ( v9 == -1 )
    goto LABEL_2;
  v15 = v8 - *(_DWORD *)(a1 + 180);
  if ( v15 >= v9 )
  {
    v11 = 0;
    goto LABEL_4;
  }
  v11 = v9 - v15;
  if ( v11 != -1 )
  {
LABEL_4:
    v10 = v11 >> 1;
    goto LABEL_5;
  }
LABEL_2:
  v10 = -1;
LABEL_5:
  *(_DWORD *)a2 = v10;
  v12 = *(_DWORD *)(a1 + 172);
  if ( v12 == -1 || (v16 = v8 - *(_DWORD *)(a1 + 180), v16 < v12) && (v6 = v12 - v16, v12 - v16 == -1) )
    v13 = -1;
  else
    v13 = v6 >> 1;
  *(_DWORD *)(a2 + 4) = v13;
  *(_DWORD *)(a2 + 8) = (int)(*(_DWORD *)(a1 + 60) << 24) >> 28;
  *(_DWORD *)(a2 + 12) = (int)(*(_DWORD *)(a1 + 60) << 28) >> 28;
  *(_BYTE *)(a2 + 16) = *(_BYTE *)(a1 + 188);
  *(_BYTE *)(a2 + 17) = *(_BYTE *)(a1 + 56) & 1;
  *(_DWORD *)(a2 + 20) = *(_DWORD *)(a1 + 200);
  *(_BYTE *)(a2 + 24) = *(_BYTE *)(a1 + 56) >> 7;
  result = *(unsigned __int8 *)(a1 + 138);
  *(_BYTE *)(a2 + 25) = result;
  if ( *(_BYTE *)(a1 + 60) == 21 )
  {
    result = (unsigned int)TcpipPortTrackerMode;
    if ( (TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194)
      && (v3[393] & 8) == 0
      && !*(_DWORD *)(v7 + 19816) )
    {
      *(_DWORD *)(a2 + 8) = 4;
    }
  }
  return result;
}

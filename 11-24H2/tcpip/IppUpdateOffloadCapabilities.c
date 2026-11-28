/*
 * XREFs of IppUpdateOffloadCapabilities @ 0x14009C63C
 * Callers:
 *     IppSetOffloadEncapsulationAtPassive @ 0x14009C2F4 (IppSetOffloadEncapsulationAtPassive.c)
 *     IpFlcUpdateInterface @ 0x14009C3F0 (IpFlcUpdateInterface.c)
 *     IpFlcAddInterface @ 0x1400CD150 (IpFlcAddInterface.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1401403EC (IppNotifyInterfaceChange.c)
 */

__int64 __fastcall IppUpdateOffloadCapabilities(__int64 a1, __int64 a2, char a3)
{
  char v5; // bl
  char v6; // r11
  int *v8; // r9
  char v9; // bl
  char v10; // cl
  char v11; // dl
  char v12; // cl
  char v13; // r8
  char v14; // dl
  char v15; // cl
  char v16; // r8
  char v17; // cl
  char v18; // dl
  char v19; // cl
  char v20; // dl
  __int64 result; // rax
  char v22; // cl
  char v23; // dl
  char v24; // cl
  char v25; // cl
  char v26; // dl

  v5 = *(_BYTE *)(a1 + 128) & 0xDF;
  v6 = *(_BYTE *)(a1 + 395) & 0xFB;
  v8 = *(int **)(*(_QWORD *)a1 + 40LL);
  *(_BYTE *)(a1 + 128) = v5;
  v9 = v5 & 0xFB;
  *(_BYTE *)(a1 + 395) = v6;
  if ( v8 == &Ipv4Global )
  {
    v10 = v9 | ((*(_DWORD *)(a2 + 8) & 0xC0) != 64 ? 0 : 4);
    *(_BYTE *)(a1 + 128) = v10;
    v11 = v10 & 0xF7 | ((*(_DWORD *)(a2 + 8) & 0x30) != 16 ? 0 : 8);
    *(_BYTE *)(a1 + 128) = v11;
    v12 = v11 & 0xEF | ((*(_DWORD *)(a2 + 8) & 0xC) != 4 ? 0 : 0x10);
    *(_BYTE *)(a1 + 128) = v12;
    v13 = v12 & 0xFE | ((*(_DWORD *)(a2 + 8) & 0x300) == 256);
    *(_BYTE *)(a1 + 128) = v13;
    v14 = v13 & 0xFD | ((*(_DWORD *)(a2 + 8) & 3) != 1 ? 0 : 2);
    *(_BYTE *)(a1 + 128) = v14;
    v15 = v14 & 0xBF | (*(_DWORD *)(a2 + 40) != 0 ? 0x40 : 0);
    *(_BYTE *)(a1 + 128) = v15;
    v16 = v15 & 0x7F | (*(_DWORD *)(a2 + 84) != 0 ? 0x80 : 0);
    *(_BYTE *)(a1 + 128) = v16;
    v17 = *(_BYTE *)(a1 + 129) & 0xFB | ((*(_DWORD *)(a2 + 16) & 0xC0) != 64 ? 0 : 4);
    *(_BYTE *)(a1 + 129) = v17;
    v18 = v17 & 0xF7 | ((*(_DWORD *)(a2 + 16) & 0x30) != 16 ? 0 : 8);
    *(_BYTE *)(a1 + 129) = v18;
    v19 = v18 & 0xEF | ((*(_DWORD *)(a2 + 16) & 0xC) != 4 ? 0 : 0x10);
    *(_BYTE *)(a1 + 129) = v19;
    v20 = v19 & 0xFE | ((*(_DWORD *)(a2 + 16) & 0x300) == 256);
    *(_BYTE *)(a1 + 129) = v20;
    *(_BYTE *)(a1 + 129) = v20 & 0xFD | ((*(_DWORD *)(a2 + 16) & 3) != 1 ? 0 : 2);
    *(_OWORD *)(a1 + 824) = *(_OWORD *)(a2 + 36);
    *(_QWORD *)(a1 + 840) = *(_QWORD *)(a2 + 80);
    *(_DWORD *)(a1 + 848) = *(_DWORD *)(a2 + 88);
    *(_QWORD *)(a1 + 868) = *(_QWORD *)(a2 + 188);
    result = *(unsigned int *)(a2 + 196);
    *(_DWORD *)(a1 + 876) = result;
    if ( (v16 & 1) == 0 )
      goto LABEL_3;
  }
  else
  {
    v22 = v9 | ((*(_DWORD *)(a2 + 24) & 0xC0) != 64 ? 0 : 4);
    *(_BYTE *)(a1 + 128) = v22;
    v23 = v22 & 0xF7 | ((*(_DWORD *)(a2 + 24) & 0x30) != 16 ? 0 : 8);
    *(_BYTE *)(a1 + 128) = v23;
    v24 = v23 & 0xEC | ((*(_DWORD *)(a2 + 24) & 0xC) != 4 ? 0 : 0x10);
    *(_BYTE *)(a1 + 128) = v24;
    v16 = v24 & 0x7F | (*(_DWORD *)(a2 + 96) != 0 ? 0x80 : 0);
    *(_BYTE *)(a1 + 128) = v16;
    v25 = *(_BYTE *)(a1 + 129) & 0xFB | ((*(_DWORD *)(a2 + 32) & 0xC0) != 64 ? 0 : 4);
    *(_BYTE *)(a1 + 129) = v25;
    v26 = v25 & 0xF7 | ((*(_DWORD *)(a2 + 32) & 0x30) != 16 ? 0 : 8);
    *(_BYTE *)(a1 + 129) = v26;
    result = *(unsigned int *)(a2 + 32);
    LOBYTE(result) = v26 & 0xEC | ((result & 0xC) != 4 ? 0 : 0x10);
    *(_BYTE *)(a1 + 129) = result;
    *(_OWORD *)(a1 + 852) = *(_OWORD *)(a2 + 92);
    *(_OWORD *)(a1 + 880) = *(_OWORD *)(a2 + 200);
  }
  if ( (v16 & 8) != 0 )
  {
    v16 |= 0x20u;
    *(_BYTE *)(a1 + 128) = v16;
  }
  if ( (v16 & 4) != 0 )
    *(_BYTE *)(a1 + 395) = v6 | 4;
LABEL_3:
  if ( a3 )
    return IppNotifyInterfaceChange(a1, 0, 0, 0, 12);
  return result;
}

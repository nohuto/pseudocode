/*
 * XREFs of ?vGetDeviceCaps@@YAXAEAVPDEVOBJ@@PEAU_DEVCAPS@@@Z
 * Callers:
 *     ?NtGdiGetDeviceCapsAllInternal@@YAHAEAVPDEVOBJ@@PEAU_DEVCAPS@@@Z
 *     GreUpdateSharedDevCaps
 * Callees:
 *     ?cFonts@PDEVOBJ@@QEAAKXZ
 *     GetColorManagementCapsWrap
 *     IsGetColorManagementCapsSupported
 */

void __fastcall vGetDeviceCaps(struct PDEVOBJ *this, struct _DEVCAPS *a2)
{
  _DWORD *v3; // rdi
  int v5; // eax
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int ColorManagementCapsWrap; // esi
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9

  v3 = (_DWORD *)(*(_QWORD *)this + 2120LL);
  *(_DWORD *)a2 = *v3;
  *((_DWORD *)a2 + 1) = v3[1];
  *((_DWORD *)a2 + 2) = (v3[2] + 500) / 0x3E8u;
  *((_DWORD *)a2 + 3) = (v3[3] + 500) / 0x3E8u;
  *((_DWORD *)a2 + 4) = v3[2];
  *((_DWORD *)a2 + 5) = v3[3];
  *((_DWORD *)a2 + 6) = v3[4];
  *((_DWORD *)a2 + 7) = v3[5];
  v5 = v3[6];
  *((_DWORD *)a2 + 8) = v5;
  if ( v5 == 15 )
  {
    *((_DWORD *)a2 + 8) = 16;
  }
  v6 = -1;
  *((_DWORD *)a2 + 9) = v3[7];
  v7 = v3[8];
  if ( v7 != -1 )
  {
    v6 = 5 * v7;
  }
  *((_DWORD *)a2 + 10) = v6;
  *((_DWORD *)a2 + 11) = PDEVOBJ::cFonts(this);
  ColorManagementCapsWrap = 0;
  *((_DWORD *)a2 + 12) = v3[8];
  *((_DWORD *)a2 + 13) = v3[9];
  *((_DWORD *)a2 + 34) = v3[76];
  *((_DWORD *)a2 + 14) = v3[16];
  *((_DWORD *)a2 + 15) = v3[17];
  *((_DWORD *)a2 + 16) = v3[18];
  *((_DWORD *)a2 + 17) = v3[10];
  *((_DWORD *)a2 + 18) = v3[11];
  *((_DWORD *)a2 + 19) = v3[26];
  *((_DWORD *)a2 + 20) = v3[13] + v3[14] + v3[15];
  *((_DWORD *)a2 + 21) = v3[24];
  *((_DWORD *)a2 + 22) = v3[25];
  *((_DWORD *)a2 + 23) = v3[22];
  *((_DWORD *)a2 + 24) = v3[23];
  v13 = v3[12] | 0x1807;
  *((_DWORD *)a2 + 25) = v13;
  if ( v3[1] )
  {
    *((_DWORD *)a2 + 25) = v13 | 0x4000;
  }
  *((_DWORD *)a2 + 26) = v3[62];
  *((_DWORD *)a2 + 27) = v3[4];
  *((_DWORD *)a2 + 28) = v3[5];
  *((_DWORD *)a2 + 29) = v3[63];
  if ( (int)IsGetColorManagementCapsSupported(v9, v8, v10, v11) >= 0 )
  {
    ColorManagementCapsWrap = (unsigned int)GetColorManagementCapsWrap(*(_QWORD *)this, v14, v15, v16);
  }
  *((_DWORD *)a2 + 35) = ColorManagementCapsWrap;
}

/*
 * XREFs of ?bBrushPath@@YAHPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 * Callers:
 *     ?EngFastFill@@YAJPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 * Callees:
 *     ?bEngFastFillEnum@@YAHAEAVEPATHOBJ@@PEAU_RECTL@@KP6AX1KPEAX@ZP6AXJPEAU_ROW@@K2@Z2@Z
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     __security_check_cookie
 *     Feature_2528268602__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall bBrushPath(
        struct SURFACE *a1,
        struct _PATHOBJ *a2,
        __m128i *a3,
        struct _BRUSHOBJ *a4,
        struct _POINTL *a5,
        unsigned int a6,
        unsigned int a7)
{
  bool v11; // zf
  unsigned int v12; // eax
  _QWORD *pvRbrush; // rcx
  __int64 v15; // r11
  int v16; // r9d
  int v17; // eax
  int v18; // r10d
  unsigned int v19; // r9d
  unsigned int v20; // r8d
  LONG y; // ecx
  __int64 v22; // r8
  _QWORD v23[4]; // [rsp+30h] [rbp-61h] BYREF
  int v24; // [rsp+50h] [rbp-41h]
  int v25; // [rsp+54h] [rbp-3Dh]
  __int64 v26; // [rsp+58h] [rbp-39h]
  unsigned int v27; // [rsp+60h] [rbp-31h]
  unsigned int v28; // [rsp+64h] [rbp-2Dh]
  unsigned int v29; // [rsp+68h] [rbp-29h]
  unsigned int v30; // [rsp+6Ch] [rbp-25h]
  int v31; // [rsp+70h] [rbp-21h]
  int v32; // [rsp+74h] [rbp-1Dh]
  _DWORD v33[4]; // [rsp+80h] [rbp-11h] BYREF

  v11 = (unsigned int)Feature_2528268602__private_IsEnabledDeviceUsageNoInline() == 0;
  v12 = *((_DWORD *)a1 + 24) - 1;
  if ( v11 )
  {
    if ( v12 > 5 && (unsigned int)bUMPDSecurityGateEx() )
    {
      return 0LL;
    }
  }
  else if ( v12 > 5 )
  {
    v33[2] = 0;
    v33[0] = 63500976;
    v33[1] = 2;
    RtlLogUnexpectedCodepath((__int64)v33);
    return 0LL;
  }
  pvRbrush = a4[1].pvRbrush;
  v26 = 0LL;
  v32 = 0;
  v15 = *((unsigned int *)a1 + 24);
  v16 = dword_140385C70[v15];
  v23[2] = *((_QWORD *)a1 + 10);
  v17 = *((_DWORD *)a1 + 22);
  v31 = v16;
  v18 = a5->x * v16;
  v24 = v17;
  v23[3] = pvRbrush[4];
  v25 = *((_DWORD *)pvRbrush + 7);
  v19 = *((_DWORD *)pvRbrush + 5) * v16;
  v29 = v19;
  v20 = *((_DWORD *)pvRbrush + 6);
  y = a5->y;
  v28 = y;
  v30 = v20;
  v27 = v18;
  if ( v18 < 0 )
  {
    v27 = v19 - ~v18 % v19 - 1;
  }
  if ( y < 0 )
  {
    v28 = v20 - (-1 - y) % v20 - 1;
  }
  v22 = a6 + 3 * v15;
  v23[0] = qword_14036FCA0[v22];
  v23[1] = qword_14036FDD0[v22];
  return bEngFastFillEnum(
           (struct EPATHOBJ *)a2,
           a3,
           a7,
           (void (*)(struct _RECTL *, unsigned int, void *))vBrushPathEnum,
           (void (*)(int, struct _ROW *, unsigned int, void *))vBrushPathEnumRow,
           v23);
}

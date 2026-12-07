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
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  bool v14; // zf
  unsigned int v15; // eax
  _QWORD *pvRbrush; // rcx
  __int64 v18; // r11
  int v19; // r9d
  int v20; // eax
  int v21; // r10d
  unsigned int v22; // r9d
  unsigned int v23; // r8d
  LONG y; // ecx
  __int64 v25; // r8
  _QWORD v26[4]; // [rsp+30h] [rbp-61h] BYREF
  int v27; // [rsp+50h] [rbp-41h]
  int v28; // [rsp+54h] [rbp-3Dh]
  __int64 v29; // [rsp+58h] [rbp-39h]
  unsigned int v30; // [rsp+60h] [rbp-31h]
  unsigned int v31; // [rsp+64h] [rbp-2Dh]
  unsigned int v32; // [rsp+68h] [rbp-29h]
  unsigned int v33; // [rsp+6Ch] [rbp-25h]
  int v34; // [rsp+70h] [rbp-21h]
  int v35; // [rsp+74h] [rbp-1Dh]
  _DWORD v36[4]; // [rsp+80h] [rbp-11h] BYREF

  IsEnabledDeviceUsageNoInline = Feature_2528268602__private_IsEnabledDeviceUsageNoInline();
  v13 = *((unsigned int *)a1 + 24);
  v14 = IsEnabledDeviceUsageNoInline == 0;
  v15 = v13 - 1;
  if ( v14 )
  {
    if ( v15 > 5 && (unsigned int)bUMPDSecurityGateEx(v13, v12) )
    {
      return 0LL;
    }
  }
  else if ( v15 > 5 )
  {
    v36[2] = 0;
    v36[0] = 63500976;
    v36[1] = 2;
    RtlLogUnexpectedCodepath((__int64)v36);
    return 0LL;
  }
  pvRbrush = a4[1].pvRbrush;
  v29 = 0LL;
  v35 = 0;
  v18 = *((unsigned int *)a1 + 24);
  v19 = dword_140384C80[v18];
  v26[2] = *((_QWORD *)a1 + 10);
  v20 = *((_DWORD *)a1 + 22);
  v34 = v19;
  v21 = a5->x * v19;
  v27 = v20;
  v26[3] = pvRbrush[4];
  v28 = *((_DWORD *)pvRbrush + 7);
  v22 = *((_DWORD *)pvRbrush + 5) * v19;
  v32 = v22;
  v23 = *((_DWORD *)pvRbrush + 6);
  y = a5->y;
  v31 = y;
  v33 = v23;
  v30 = v21;
  if ( v21 < 0 )
  {
    v30 = v22 - ~v21 % v22 - 1;
  }
  if ( y < 0 )
  {
    v31 = v23 - (-1 - y) % v23 - 1;
  }
  v25 = a6 + 3 * v18;
  v26[0] = qword_14036EC90[v25];
  v26[1] = qword_14036EDC0[v25];
  return bEngFastFillEnum(
           (struct EPATHOBJ *)a2,
           a3,
           a7,
           (void (*)(struct _RECTL *, unsigned int, void *))vBrushPathEnum,
           (void (*)(int, struct _ROW *, unsigned int, void *))vBrushPathEnumRow,
           v26);
}

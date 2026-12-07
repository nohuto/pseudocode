/*
 * XREFs of ?bPaintPath@@YAHPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_RECTL@@KHK@Z
 * Callers:
 *     ?EngFastFill@@YAJPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 * Callees:
 *     ?bEngFastFillEnum@@YAHAEAVEPATHOBJ@@PEAU_RECTL@@KP6AX1KPEAX@ZP6AXJPEAU_ROW@@K2@Z2@Z
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     __security_check_cookie
 *     Feature_2528268602__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall bPaintPath(struct SURFACE *a1, struct _PATHOBJ *a2, __m128i *a3, int a4, int a5, unsigned int a6)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  bool v13; // zf
  unsigned int v14; // eax
  __int64 v16; // rcx
  void (__fastcall *v17)(struct _ROW *, unsigned int, int, unsigned __int8 *, unsigned int, int, char); // rax
  _QWORD v18[2]; // [rsp+30h] [rbp-40h] BYREF
  int v19; // [rsp+40h] [rbp-30h]
  int v20; // [rsp+44h] [rbp-2Ch]
  int v21; // [rsp+48h] [rbp-28h]
  int v22; // [rsp+4Ch] [rbp-24h]
  __int64 v23; // [rsp+50h] [rbp-20h]
  _DWORD v24[4]; // [rsp+58h] [rbp-18h] BYREF

  IsEnabledDeviceUsageNoInline = Feature_2528268602__private_IsEnabledDeviceUsageNoInline();
  v12 = *((unsigned int *)a1 + 24);
  v13 = IsEnabledDeviceUsageNoInline == 0;
  v14 = v12 - 1;
  if ( v13 )
  {
    if ( v14 > 5 && (unsigned int)bUMPDSecurityGateEx(v12, v11) )
    {
      return 0LL;
    }
  }
  else if ( v14 > 5 )
  {
    v24[2] = 0;
    v24[0] = 63500976;
    v24[1] = 1;
    RtlLogUnexpectedCodepath((__int64)v24);
    return 0LL;
  }
  v16 = *((unsigned int *)a1 + 24);
  v22 = 0;
  v20 = dword_140384C60[v16];
  switch ( (_DWORD)v16 )
  {
    case 1:
      if ( a4 )
      {
        a4 = -1;
      }
      goto LABEL_17;
    case 2:
      a4 |= 16 * a4;
      break;
    case 3:
      break;
    case 4:
      goto LABEL_14;
    default:
      goto LABEL_17;
  }
  a4 |= a4 << 8;
LABEL_14:
  a4 |= a4 << 16;
LABEL_17:
  v23 = *((_QWORD *)a1 + 10);
  v19 = *((_DWORD *)a1 + 22);
  v21 = a4;
  if ( a5 )
  {
    if ( (_DWORD)v16 == 5 )
    {
      v18[0] = vSolidXorRect24;
      v17 = (void (__fastcall *)(struct _ROW *, unsigned int, int, unsigned __int8 *, unsigned int, int, char))vSolidXorRow24;
    }
    else
    {
      v18[0] = vSolidXorRect1;
      v17 = (void (__fastcall *)(struct _ROW *, unsigned int, int, unsigned __int8 *, unsigned int, int, char))vSolidXorRow1;
    }
  }
  else if ( (_DWORD)v16 == 5 )
  {
    v18[0] = vSolidFillRect24;
    v17 = (void (__fastcall *)(struct _ROW *, unsigned int, int, unsigned __int8 *, unsigned int, int, char))vSolidFillRow24;
  }
  else if ( *((_QWORD *)a1 + 79) )
  {
    v23 = *((_QWORD *)a1 + 79);
    v18[0] = vSolidFillRectWithCallback;
    v17 = (void (__fastcall *)(struct _ROW *, unsigned int, int, unsigned __int8 *, unsigned int, int, char))vSolidFillRowWithCallback;
  }
  else
  {
    v18[0] = vSolidFillRect1;
    v17 = vSolidFillRow1;
  }
  v18[1] = v17;
  return bEngFastFillEnum(
           (struct EPATHOBJ *)a2,
           a3,
           a6,
           (void (*)(struct _RECTL *, unsigned int, void *))vPaintPathEnum,
           (void (*)(int, struct _ROW *, unsigned int, void *))vPaintPathEnumRow,
           v18);
}

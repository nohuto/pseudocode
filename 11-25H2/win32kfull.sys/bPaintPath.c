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
  bool v10; // zf
  unsigned int v11; // eax
  __int64 v13; // rcx
  void (__fastcall *v14)(struct _ROW *, unsigned int, int, unsigned __int8 *, unsigned int, int, char); // rax
  _QWORD v15[2]; // [rsp+30h] [rbp-40h] BYREF
  int v16; // [rsp+40h] [rbp-30h]
  int v17; // [rsp+44h] [rbp-2Ch]
  int v18; // [rsp+48h] [rbp-28h]
  int v19; // [rsp+4Ch] [rbp-24h]
  __int64 v20; // [rsp+50h] [rbp-20h]
  _DWORD v21[4]; // [rsp+58h] [rbp-18h] BYREF

  v10 = (unsigned int)Feature_2528268602__private_IsEnabledDeviceUsageNoInline() == 0;
  v11 = *((_DWORD *)a1 + 24) - 1;
  if ( v10 )
  {
    if ( v11 > 5 && (unsigned int)bUMPDSecurityGateEx() )
    {
      return 0LL;
    }
  }
  else if ( v11 > 5 )
  {
    v21[2] = 0;
    v21[0] = 63500976;
    v21[1] = 1;
    RtlLogUnexpectedCodepath((__int64)v21);
    return 0LL;
  }
  v13 = *((unsigned int *)a1 + 24);
  v19 = 0;
  v17 = dword_140385C50[v13];
  switch ( (_DWORD)v13 )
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
  v20 = *((_QWORD *)a1 + 10);
  v16 = *((_DWORD *)a1 + 22);
  v18 = a4;
  if ( a5 )
  {
    if ( (_DWORD)v13 == 5 )
    {
      v15[0] = vSolidXorRect24;
      v14 = (void (__fastcall *)(struct _ROW *, unsigned int, int, unsigned __int8 *, unsigned int, int, char))vSolidXorRow24;
    }
    else
    {
      v15[0] = vSolidXorRect1;
      v14 = (void (__fastcall *)(struct _ROW *, unsigned int, int, unsigned __int8 *, unsigned int, int, char))vSolidXorRow1;
    }
  }
  else if ( (_DWORD)v13 == 5 )
  {
    v15[0] = vSolidFillRect24;
    v14 = (void (__fastcall *)(struct _ROW *, unsigned int, int, unsigned __int8 *, unsigned int, int, char))vSolidFillRow24;
  }
  else if ( *((_QWORD *)a1 + 79) )
  {
    v20 = *((_QWORD *)a1 + 79);
    v15[0] = vSolidFillRectWithCallback;
    v14 = (void (__fastcall *)(struct _ROW *, unsigned int, int, unsigned __int8 *, unsigned int, int, char))vSolidFillRowWithCallback;
  }
  else
  {
    v15[0] = vSolidFillRect1;
    v14 = vSolidFillRow1;
  }
  v15[1] = v14;
  return bEngFastFillEnum(
           (struct EPATHOBJ *)a2,
           a3,
           a6,
           (void (*)(struct _RECTL *, unsigned int, void *))vPaintPathEnum,
           (void (*)(int, struct _ROW *, unsigned int, void *))vPaintPathEnumRow,
           v15);
}

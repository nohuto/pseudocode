/*
 * XREFs of GetMonitorRectForDpi
 * Callers:
 *     ?SetMonitorRegion@@YAXPEAUtagMONITOR@@PEAUHRGN__@@1@Z
 *     CreateMonitorRegionForDpi
 *     GetMonitorRect
 *     LogicalToPhysicalDPIPoint
 *     PhysicalToLogicalDPIRect
 *     xxxEnumDisplayMonitors
 * Callees:
 *     <none>
 */

unsigned __int64 *__fastcall GetMonitorRectForDpi(unsigned __int64 *a1, __int64 a2, unsigned __int16 a3)
{
  __int64 v3; // rax
  __int64 v5; // r9
  unsigned int v6; // ecx
  unsigned __int64 v7; // r14
  __int128 v8; // xmm0
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r11
  int v11; // ecx
  signed int v12; // r8d
  int v13; // ebx
  unsigned __int64 v14; // rax
  int v15; // ebp
  unsigned __int64 v16; // r15
  signed int v17; // r8d
  int v18; // ecx
  unsigned __int64 v19; // rax
  int v20; // r11d
  int v21; // eax
  int v22; // edx
  signed int v23; // r10d
  unsigned __int64 v24; // rax
  int v25; // edx
  signed int v26; // r10d
  unsigned __int64 v27; // rax
  int v28; // edx
  signed int v29; // r11d
  unsigned __int64 v30; // rax
  int v31; // r8d
  int v32; // edx
  signed int v33; // r11d
  unsigned __int64 v34; // rax
  unsigned __int64 *result; // rax

  v3 = *(_QWORD *)(a2 + 40);
  v5 = a3;
  v6 = *(unsigned __int16 *)(v3 + 62);
  v7 = *(unsigned __int16 *)(v3 + 60);
  v8 = *(_OWORD *)(v3 + 28);
  *(_OWORD *)a1 = v8;
  if ( !a3 )
  {
    return a1;
  }
  v9 = *a1;
  v10 = v6;
  v11 = -(int)*a1;
  v12 = ((int)*a1 >> 31) & 0xFFFFFFFE;
  v13 = 0x80000000;
  if ( (*a1 & 0x80000000) == 0LL )
  {
    v11 = *a1;
  }
  if ( !(_DWORD)v10 )
  {
    v15 = 0x7FFFFFFF;
    LODWORD(v16) = HIDWORD(*a1);
    if ( v12 <= -1 )
    {
      v15 = 0x80000000;
    }
    v20 = 0x80000000;
    if ( (int)((SHIDWORD(v9) >> 31) & 0xFFFFFFFE) > -1 )
    {
      v20 = 0x7FFFFFFF;
    }
    goto LABEL_13;
  }
  v14 = (__int64)(((unsigned __int64)(unsigned int)v10 >> 1) + v11 * (unsigned __int64)(unsigned int)v5) / (int)v10;
  v15 = v14;
  if ( v14 > 0x7FFFFFFF )
  {
    if ( v12 > -1 )
    {
      v15 = 0x7FFFFFFF;
      v16 = HIDWORD(v9);
      v17 = (SHIDWORD(v9) >> 31) & 0xFFFFFFFE;
      v18 = -HIDWORD(v9);
      if ( SHIDWORD(v9) > 0 )
      {
        v18 = HIDWORD(*a1);
      }
      goto LABEL_10;
    }
    v15 = 0x80000000;
  }
  else if ( v12 <= -1 )
  {
    v15 = -(int)v14;
  }
  LODWORD(v16) = HIDWORD(*a1);
  v17 = (SHIDWORD(v9) >> 31) & 0xFFFFFFFE;
  v18 = -HIDWORD(v9);
  if ( SHIDWORD(v9) > 0 )
  {
    v18 = HIDWORD(*a1);
  }
LABEL_10:
  v19 = (__int64)((v10 >> 1) + v18 * v5) / (int)v10;
  v20 = v19;
  if ( v19 > 0x7FFFFFFF )
  {
    v20 = 0x80000000;
    if ( v17 > -1 )
    {
      v20 = 0x7FFFFFFF;
    }
  }
  else if ( v17 <= -1 )
  {
    v20 = -(int)v19;
  }
LABEL_13:
  v21 = v8 - v9;
  v22 = v9 - v8;
  v23 = (((int)v8 - (int)v9) >> 31) & 0xFFFFFFFE;
  if ( v21 >= 0 )
  {
    v22 = v21;
  }
  if ( (_DWORD)v7 && (v24 = (__int64)((v7 >> 1) + v22 * v5) / (int)v7, v24 <= 0x7FFFFFFF) )
  {
    if ( v23 <= -1 )
    {
      LODWORD(v24) = -(int)v24;
    }
  }
  else
  {
    LODWORD(v24) = 0x80000000;
    if ( v23 > -1 )
    {
      LODWORD(v24) = 0x7FFFFFFF;
    }
  }
  *(_DWORD *)a1 = v24 + v15;
  v25 = v16 - DWORD1(v8);
  v26 = ((DWORD1(v8) - (int)v16) >> 31) & 0xFFFFFFFE;
  if ( DWORD1(v8) - (int)v16 >= 0 )
  {
    v25 = DWORD1(v8) - v16;
  }
  if ( (_DWORD)v7 && (v27 = (__int64)((v7 >> 1) + v25 * v5) / (int)v7, v27 <= 0x7FFFFFFF) )
  {
    if ( v26 <= -1 )
    {
      LODWORD(v27) = -(int)v27;
    }
  }
  else
  {
    LODWORD(v27) = 0x80000000;
    if ( v26 > -1 )
    {
      LODWORD(v27) = 0x7FFFFFFF;
    }
  }
  *((_DWORD *)a1 + 1) = v20 + v27;
  v28 = v8 - DWORD2(v8);
  v29 = ((DWORD2(v8) - (int)v8) >> 31) & 0xFFFFFFFE;
  if ( DWORD2(v8) - (int)v8 >= 0 )
  {
    v28 = DWORD2(v8) - v8;
  }
  if ( (_DWORD)v7 && (v30 = (__int64)((v7 >> 1) + v28 * v5) / (int)v7, v31 = v30, v30 <= 0x7FFFFFFF) )
  {
    if ( v29 <= -1 )
    {
      v31 = -(int)v30;
    }
  }
  else
  {
    v31 = 0x80000000;
    if ( v29 > -1 )
    {
      v31 = 0x7FFFFFFF;
    }
  }
  v32 = DWORD1(v8) - HIDWORD(v8);
  v33 = ((HIDWORD(v8) - DWORD1(v8)) >> 31) & 0xFFFFFFFE;
  *((_DWORD *)a1 + 2) = *(_DWORD *)a1 + v31;
  if ( HIDWORD(v8) - DWORD1(v8) >= 0 )
  {
    v32 = HIDWORD(v8) - DWORD1(v8);
  }
  if ( (_DWORD)v7 && (v34 = (__int64)((v7 >> 1) + v32 * v5) / (__int64)v7, v34 <= 0x7FFFFFFF) )
  {
    v13 = (__int64)((v7 >> 1) + v32 * v5) / (__int64)v7;
    if ( v33 <= -1 )
    {
      v13 = -(int)v34;
    }
  }
  else if ( v33 > -1 )
  {
    v13 = 0x7FFFFFFF;
  }
  result = a1;
  *((_DWORD *)a1 + 3) = v13 + *((_DWORD *)a1 + 1);
  return result;
}

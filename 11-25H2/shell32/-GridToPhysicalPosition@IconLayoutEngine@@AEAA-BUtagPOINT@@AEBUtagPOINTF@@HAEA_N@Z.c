/*
 * XREFs of ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z @ 0x1800938BC
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x180093374 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x1801D0FE4 (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     floor @ 0x180234064 (floor.c)
 */

struct tagPOINT __fastcall IconLayoutEngine::GridToPhysicalPosition(
        IconLayoutEngine *this,
        POINT *a2,
        float *a3,
        bool *a4,
        _BYTE *a5)
{
  float *v7; // rdi
  int v8; // ebx
  __int64 v9; // rax
  int v10; // ecx
  RECT v11; // xmm7
  __int64 v12; // xmm0_8
  int v13; // esi
  double v14; // xmm0_8
  float v15; // xmm1_4
  RECT rc; // [rsp+20h] [rbp-58h] BYREF
  __int64 v18; // [rsp+30h] [rbp-48h]

  v7 = a3;
  *a5 = 0;
  v8 = *((_DWORD *)this + 39);
  v9 = *(_QWORD *)this;
  v10 = *((_DWORD *)this + 38);
  rc = *(RECT *)(v9 + 24LL * (int)a4);
  v11 = rc;
  v12 = *(_QWORD *)(v9 + 24LL * (int)a4 + 16);
  v18 = v12;
  v13 = v12;
  *a2 = 0LL;
  v14 = floor((float)((float)((int)v12 * v10 / 96) * *a3) + 0.5);
  a2->x = (int)v14;
  v15 = v7[1];
  LODWORD(v7) = (int)v14 + _mm_cvtsi128_si32((__m128i)v11);
  a2->x = (int)v7;
  a2->y = v11.top + (int)floor((float)((float)(v13 * v8 / 96) * v15) + 0.5);
  a2->x = (_DWORD)v7 + (*((_DWORD *)this + 38) * v13 / 96 - *((_DWORD *)this + 43) * v13 / 96) / 2;
  if ( PtInRect(&rc, *a2) )
    *a5 = 1;
  return (struct tagPOINT)a2;
}

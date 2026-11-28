/*
 * XREFs of ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x180078CD4
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180078460 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x180079060 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x180079220 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x1800792D8 (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180079370 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x180079630 (-_Calculate_r0@CUACount@@IEAAMXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

float __fastcall CUADBLog::GetRelevance(CUADBLog *this, const unsigned __int16 *a2)
{
  float v4; // xmm7_4
  int v5; // eax
  bool v6; // sf
  int v7; // eax
  int v8; // ebx
  int v9; // ecx
  float v10; // xmm0_4
  float v11; // xmm3_4
  float v12; // xmm1_4
  int v13; // eax
  float v14; // xmm2_4
  unsigned int v15; // edx
  float *v16; // r8
  __int64 v17; // rcx
  float v18; // xmm1_4
  _QWORD v20[2]; // [rsp+28h] [rbp-49h] BYREF
  _DWORD v21[4]; // [rsp+38h] [rbp-39h] BYREF
  _OWORD v22[2]; // [rsp+48h] [rbp-29h]
  __int64 v23; // [rsp+68h] [rbp-9h]
  int v24; // [rsp+70h] [rbp-1h]
  int v25; // [rsp+7Ch] [rbp+Bh]
  char *v26; // [rsp+80h] [rbp+Fh]
  int v27; // [rsp+88h] [rbp+17h]

  v4 = 0.0;
  memset_0(v21, 0, 0x48uLL);
  v24 = -1;
  v27 &= 0xFFFFFFF8;
  v22[0] = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
  v22[1] = v22[0];
  v23 = *(_QWORD *)&v22[0];
  CUADBLog::_LockLong(this);
  CUADBLog::_LoadSession(this);
  v20[0] = this;
  v20[1] = a2;
  if ( (__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
    v5 = CUADBLog::s_Read(v21, 0x48u, (struct NRWINFO *)v20);
  else
    v5 = CUADBLog::s_Nrw3Info(v21, 72LL, v20);
  v6 = v5 < 0;
  v7 = v27;
  if ( v6 )
  {
    v8 = 1;
  }
  else
  {
    v7 = v27 | 1;
    v27 |= 1u;
    v8 = 0;
  }
  v26 = (char *)this + 1224;
  if ( (v7 & 1) != 0 )
  {
    v9 = v21[0];
  }
  else
  {
    v21[1] = 0;
    v7 |= 1u;
    v21[2] = 0;
    v9 = -1;
    v21[3] = 0;
    v25 = 0;
    v27 = v7;
    v21[0] = -1;
  }
  if ( v9 == -1 )
    v27 = v7 | 2;
  if ( v9 < 0 )
    v9 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 153) + 8LL))((char *)this + 1224);
  v21[0] = v9;
  CUADBLog::_UnlockLong(this);
  if ( !v8 )
  {
    v10 = CUACount::_Calculate_r0((CUACount *)v21);
    v11 = FLOAT_1_0;
    v12 = (float)(*(int (__fastcall **)(char *))(*(_QWORD *)v26 + 56LL))(v26);
    v13 = v24;
    v14 = fminf(1.0, v12 / (float)(int)g_dwSessTime) * v10;
    if ( v24 < 0 )
      return v14 / v11;
    v15 = 0;
    v16 = (float *)&unk_1806764D0;
    v17 = v24;
    do
    {
      v18 = *((float *)v22 + v17);
      if ( v18 < 0.0 )
        break;
      --v17;
      --v13;
      v11 = v11 + *v16;
      v14 = v14 + (float)(*v16 * v18);
      if ( v13 < 0 )
      {
        v13 = 9;
        v17 = 9LL;
      }
      ++v15;
      ++v16;
    }
    while ( v15 < 0xA );
    if ( v11 != 0.0 )
      return v14 / v11;
    return v14;
  }
  return v4;
}

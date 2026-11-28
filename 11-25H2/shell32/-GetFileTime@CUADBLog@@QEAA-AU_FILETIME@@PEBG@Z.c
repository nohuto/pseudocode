/*
 * XREFs of ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z @ 0x1800786CC
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180078460 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x180079060 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x180079220 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x1800792D8 (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180079370 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct _FILETIME __fastcall CUADBLog::GetFileTime(CUADBLog *this, unsigned __int16 *a2, __int64 a3)
{
  int v6; // eax
  bool v7; // sf
  int v8; // eax
  int v9; // ebx
  int v10; // ecx
  _QWORD v12[2]; // [rsp+20h] [rbp-39h] BYREF
  _DWORD v13[4]; // [rsp+30h] [rbp-29h] BYREF
  __m128i si128; // [rsp+40h] [rbp-19h]
  __m128i v15; // [rsp+50h] [rbp-9h]
  __int64 v16; // [rsp+60h] [rbp+7h]
  int v17; // [rsp+68h] [rbp+Fh]
  __int64 v18; // [rsp+6Ch] [rbp+13h]
  int v19; // [rsp+74h] [rbp+1Bh]
  char *v20; // [rsp+78h] [rbp+1Fh]
  int v21; // [rsp+80h] [rbp+27h]

  *(_QWORD *)a2 = 0LL;
  memset_0(v13, 0, 0x48uLL);
  v17 = -1;
  v21 &= 0xFFFFFFF8;
  si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
  v15 = si128;
  v16 = si128.m128i_i64[0];
  CUADBLog::_LockLong(this);
  CUADBLog::_LoadSession(this);
  v12[0] = this;
  v12[1] = a3;
  if ( (__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
    v6 = CUADBLog::s_Read(v13, 0x48u, (struct NRWINFO *)v12);
  else
    v6 = CUADBLog::s_Nrw3Info(v13, 72LL, v12);
  v7 = v6 < 0;
  v8 = v21;
  if ( v7 )
  {
    v9 = 1;
  }
  else
  {
    v8 = v21 | 1;
    v21 |= 1u;
    v9 = 0;
  }
  v20 = (char *)this + 1224;
  if ( (v8 & 1) != 0 )
  {
    v10 = v13[0];
  }
  else
  {
    v13[1] = 0;
    v8 |= 1u;
    v13[2] = 0;
    v10 = -1;
    v13[3] = 0;
    v19 = 0;
    v21 = v8;
    v13[0] = -1;
  }
  if ( v10 == -1 )
    v21 = v8 | 2;
  if ( v10 < 0 )
    v10 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 153) + 8LL))((char *)this + 1224);
  v13[0] = v10;
  CUADBLog::_UnlockLong(this);
  if ( !v9 )
    *(_QWORD *)a2 = v18;
  return (struct _FILETIME)a2;
}

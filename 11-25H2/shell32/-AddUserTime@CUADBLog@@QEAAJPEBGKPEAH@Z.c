/*
 * XREFs of ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180077B8C
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180077DB0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 * Callees:
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x1800777B0 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1800779D0 (-s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x180077D20 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?AddUserTime@CUASession@@UEAAXK@Z @ 0x180077D90 (-AddUserTime@CUASession@@UEAAXK@Z.c)
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x180078C8C (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x1800790C0 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x1800798A8 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUADBLog::AddUserTime(CUADBLog *this, const unsigned __int16 *a2, unsigned int a3, int *a4)
{
  unsigned int v4; // edi
  __m128i si128; // xmm0
  void (__fastcall *v10)(CUASession *__hidden, unsigned int); // rax
  int v11; // eax
  int v12; // ebx
  unsigned int v13; // eax
  LPCWCH v15[2]; // [rsp+20h] [rbp-59h] BYREF
  BYTE v16[12]; // [rsp+30h] [rbp-49h] BYREF
  int v17; // [rsp+3Ch] [rbp-3Dh]
  __m128i v18; // [rsp+40h] [rbp-39h]
  __m128i v19; // [rsp+50h] [rbp-29h]
  __int64 v20; // [rsp+60h] [rbp-19h]
  int v21; // [rsp+68h] [rbp-11h]
  CUASession *v22; // [rsp+78h] [rbp-1h]
  unsigned int v23; // [rsp+80h] [rbp+7h]

  v4 = 0;
  *a4 = 0;
  if ( (unsigned int)CUADBLog::_TryLockShort(this) )
  {
    memset_0(v16, 0, 0x48uLL);
    si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
    v21 = -1;
    v23 &= 0xFFFFFFF8;
    v20 = si128.m128i_i64[0];
    v18 = si128;
    v19 = si128;
    CUADBLog::_GetCountWithDefault(this, a2, 1, (struct CUACount *)v16);
    v17 += a3;
    v10 = *(void (__fastcall **)(CUASession *__hidden, unsigned int))(*(_QWORD *)v22 + 48LL);
    if ( v10 == CUASession::AddUserTime )
      CUASession::AddUserTime(v22, a3);
    else
      v10(v22, a3);
    CUADBLog::_CheckUpdateNMax(this, a2, (struct CUACount *)v16);
    v15[0] = (LPCWCH)this;
    v15[1] = a2;
    if ( (v23 & 4) != 0 && off_18075B130 )
    {
      v12 = off_18075B130(v16, 0x48u, (struct NRWINFO *)v15);
      if ( v12 < 0 )
        goto LABEL_10;
      v13 = v23 & 0xFFFFFFFB;
    }
    else
    {
      if ( (__int64 (__fastcall *)(const BYTE *, DWORD, LPCWCH *))off_18075B128[0] == CUADBLog::s_Write )
        v11 = CUADBLog::s_Write(v16, 0x48u, v15);
      else
        v11 = off_18075B128[0](v16, 72u, (struct NRWINFO *)v15);
      v12 = v11;
      if ( v11 < 0 )
        goto LABEL_10;
      v13 = v23;
    }
    v23 = v13 & 0xFFFFFFFD;
    CUADBLog::_SaveSession(this);
LABEL_10:
    v4 = v12;
    *a4 = CUADBLog::_CheckSessionExpired(this);
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  }
  return v4;
}

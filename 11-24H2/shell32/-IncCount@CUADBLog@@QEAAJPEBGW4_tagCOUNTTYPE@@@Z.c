/*
 * XREFs of ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x1800489A0
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180049260 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 * Callees:
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x180048C60 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180048E80 (-s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x1800491D0 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18004A570 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x18004AD58 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?UpdateFileTime@CUACount@@QEAAXXZ @ 0x1801DAD2C (-UpdateFileTime@CUACount@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUADBLog::IncCount(__int64 a1, const unsigned __int16 *a2, int a3)
{
  unsigned int v6; // ebx
  __m128i si128; // xmm0
  int v8; // eax
  int v9; // edi
  unsigned int v10; // eax
  _QWORD v12[2]; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v13[4]; // [rsp+30h] [rbp-29h] BYREF
  int v14; // [rsp+34h] [rbp-25h]
  int v15; // [rsp+38h] [rbp-21h]
  __m128i v16; // [rsp+40h] [rbp-19h]
  __m128i v17; // [rsp+50h] [rbp-9h]
  __int64 v18; // [rsp+60h] [rbp+7h]
  int v19; // [rsp+68h] [rbp+Fh]
  __int64 v20; // [rsp+78h] [rbp+1Fh]
  unsigned int v21; // [rsp+80h] [rbp+27h]

  v6 = 0;
  if ( (unsigned int)CUADBLog::_TryLockShort((CUADBLog *)a1) )
  {
    memset_0(v13, 0, 0x48uLL);
    si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
    v19 = -1;
    v21 &= 0xFFFFFFF8;
    v18 = si128.m128i_i64[0];
    v16 = si128;
    v17 = si128;
    CUADBLog::_GetCountWithDefault((CUADBLog *)a1, a2, 1, (struct CUACount *)v13);
    if ( a3 )
    {
      if ( a3 == 1 )
      {
        ++v15;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 32LL))(v20, 1LL);
      }
    }
    else
    {
      ++v14;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 16LL))(v20, 1LL);
      CUACount::UpdateFileTime((CUACount *)v13);
    }
    CUADBLog::_CheckUpdateNMax((CUADBLog *)a1, a2, (struct CUACount *)v13);
    v12[0] = a1;
    v12[1] = a2;
    if ( (v21 & 4) != 0 && off_180740130 )
    {
      v9 = off_180740130(v13, 0x48u, (struct NRWINFO *)v12);
      if ( v9 < 0 )
        goto LABEL_11;
      v10 = v21 & 0xFFFFFFFB;
    }
    else
    {
      if ( off_180740128[0] == CUADBLog::s_Write )
        v8 = CUADBLog::s_Write(v13, 0x48u, (struct NRWINFO *)v12);
      else
        v8 = off_180740128[0](v13, 72u, (struct NRWINFO *)v12);
      v9 = v8;
      if ( v8 < 0 )
        goto LABEL_11;
      v10 = v21;
    }
    v21 = v10 & 0xFFFFFFFD;
    CUADBLog::_SaveSession((CUADBLog *)a1);
LABEL_11:
    v6 = v9;
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  }
  return v6;
}

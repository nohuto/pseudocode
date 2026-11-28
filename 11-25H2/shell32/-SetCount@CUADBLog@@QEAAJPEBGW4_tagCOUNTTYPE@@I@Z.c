/*
 * XREFs of ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x180521860
 * Callers:
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180520C30 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x1800777B0 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180077954 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x180077D20 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x1800790C0 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x1800798A8 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?SetCount@CUACount@@QEAAXW4_tagCOUNTTYPE@@I@Z @ 0x18052248C (-SetCount@CUACount@@QEAAXW4_tagCOUNTTYPE@@I@Z.c)
 */

__int64 __fastcall CUADBLog::SetCount(__int64 a1, unsigned __int16 *a2, unsigned int a3, unsigned int a4)
{
  int CountWithDefault; // edi
  __m128i si128; // xmm0
  const struct FNNRW3 *v10; // r8
  _QWORD v12[2]; // [rsp+20h] [rbp-49h] BYREF
  _BYTE v13[16]; // [rsp+30h] [rbp-39h] BYREF
  __m128i v14; // [rsp+40h] [rbp-29h]
  __m128i v15; // [rsp+50h] [rbp-19h]
  __int64 v16; // [rsp+60h] [rbp-9h]
  int v17; // [rsp+68h] [rbp-1h]
  int v18; // [rsp+80h] [rbp+17h]

  CountWithDefault = 0;
  if ( (unsigned int)CUADBLog::_TryLockShort((CUADBLog *)a1) )
  {
    memset_0(v13, 0, 0x48uLL);
    si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
    v17 = -1;
    v18 &= 0xFFFFFFF8;
    v16 = si128.m128i_i64[0];
    v14 = si128;
    v15 = si128;
    CountWithDefault = CUADBLog::_GetCountWithDefault((CUADBLog *)a1, a2, 0, (struct CUACount *)v13);
    if ( CountWithDefault >= 0 )
    {
      CUACount::SetCount(v13, a3, a4);
      CUADBLog::_CheckUpdateNMax((CUADBLog *)a1, (char *)a2, (struct CUACount *)v13);
      v12[0] = a1;
      v12[1] = a2;
      CountWithDefault = CUACount::SaveTo((CUACount *)v13, 1, v10, (struct NRWINFO *)v12);
      if ( CountWithDefault >= 0 )
        CUADBLog::_SaveSession((CUADBLog *)a1);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  }
  return (unsigned int)CountWithDefault;
}

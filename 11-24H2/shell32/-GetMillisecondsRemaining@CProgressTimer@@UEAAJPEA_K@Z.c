/*
 * XREFs of ?GetMillisecondsRemaining@CProgressTimer@@UEAAJPEA_K@Z @ 0x18037DA40
 * Callers:
 *     ?GetTimeRemaining@CProgressTimer@@UEAAJPEAGIPEA_K@Z @ 0x18037DB80 (-GetTimeRemaining@CProgressTimer@@UEAAJPEAGIPEA_K@Z.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_MillisecondsFromTick@@YA_K_K@Z @ 0x18013972C (-_MillisecondsFromTick@@YA_K_K@Z.c)
 *     ?_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z @ 0x1801D2594 (-_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z.c)
 */

__int64 __fastcall CProgressTimer::GetMillisecondsRemaining(CProgressTimer *this, unsigned __int64 *a2)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rcx
  int v9; // eax
  unsigned __int64 v10; // rcx
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v13; // [rsp+30h] [rbp-28h]
  unsigned __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v12 = 0LL;
  v13 = 0LL;
  v4 = 0;
  if ( (unsigned int)CProgressTimer::_ComputeResults((__int64)this, (struct CProgressTimer::PROGRESS_RESULTS *)&v12)
    && (v5 = *((_QWORD *)this + 1115), v6 = *((_QWORD *)this + 1116), v5 <= v6) )
  {
    v7 = _MillisecondsFromTick(v13 * (v6 - v5));
    if ( !*((_QWORD *)this + 1123) )
    {
      v8 = *((_QWORD *)this + 1116);
      v14 = 0LL;
      v9 = ULongLongMult(v8, v13, &v14);
      v10 = v14;
      if ( v9 < 0 )
        v10 = -1LL;
      *((_QWORD *)this + 1123) = _MillisecondsFromTick(v10);
    }
  }
  else
  {
    v7 = 0LL;
    v4 = -2147467259;
  }
  *a2 = v7;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return v4;
}

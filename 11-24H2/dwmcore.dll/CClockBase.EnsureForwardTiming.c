/*
 * XREFs of ?EnsureForwardTiming@CClockBase@@IEAAX_K@Z
 * Callers:
 *     ?UpdateTiming@CDefaultClock@@UEAA_KXZ
 * Callees:
 *     ModuleFailFastForHRESULT
 */

void __fastcall CClockBase::EnsureForwardTiming(CClockBase *this, unsigned __int64 a2)
{
  unsigned __int64 v4; // rdx
  LARGE_INTEGER v5; // rcx
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int64 v9; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 2) < a2 )
  {
    ModuleFailFastForHRESULT(0x80070576, retaddr);
  }
  if ( *(&CClockBase::s_prevClock + 1) )
  {
    v4 = *((_QWORD *)this + 3);
    v5.QuadPart = *(&CClockBase::s_prevClock + 1) < v4
                ? v4 - *(&CClockBase::s_prevClock + 1)
                : *(&CClockBase::s_prevClock + 1) - v4;
    if ( v5.QuadPart > (unsigned __int64)g_qpcFrequency.QuadPart )
    {
      ModuleFailFastForHRESULT(0x88980500, retaddr);
    }
  }
  if ( *((_QWORD *)this + 2) < CClockBase::s_prevClock )
  {
    if ( CClockBase::s_prevClock - *((_QWORD *)this + 2) >= g_qpcFrequency.QuadPart )
    {
      ModuleFailFastForHRESULT(0x8898009B, retaddr);
    }
    v9 = CClockBase::s_prevClock + (*((_QWORD *)this + 3) >> 1);
    *((_QWORD *)this + 2) = CClockBase::s_prevClock;
    *((_QWORD *)this + 4) = v9;
  }
  else
  {
    v6 = *((_OWORD *)this + 1);
    CClockBase::s_prevClockSetTime = a2;
    v7 = *((_OWORD *)this + 2);
    CClockBase::s_prevClock = v6;
    v8 = *((_OWORD *)this + 3);
    xmmword_18044E290 = v7;
    *(_QWORD *)&v7 = *((_QWORD *)this + 8);
    xmmword_18044E2A0 = v8;
    qword_18044E2B0 = v7;
  }
}

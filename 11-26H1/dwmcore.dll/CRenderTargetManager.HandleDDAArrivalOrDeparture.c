/*
 * XREFs of ?HandleDDAArrivalOrDeparture@CRenderTargetManager@@QEAAJXZ
 * Callers:
 *     ?OnReevaluateDDA@CChannelContext@@QEAAXXZ
 * Callees:
 *     ?EndTargetEnumeration@CRenderTargetManager@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRenderTargetManager::HandleDDAArrivalOrDeparture(CRenderTargetManager *this)
{
  _QWORD *v2; // rbx
  int v3; // esi
  _QWORD *v4; // rdi
  signed __int32 v5; // eax
  int v6; // r14d

  *((_BYTE *)this + 744) = 1;
  v2 = (_QWORD *)*((_QWORD *)this + 3);
  v3 = 0;
  v4 = (_QWORD *)*((_QWORD *)this + 4);
  while ( v2 != v4 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 88LL))(*v2);
    v6 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x91u, 0LL);
    }
    if ( !v3 || v3 >= 0 && v6 < 0 )
    {
      v3 = v6;
    }
    ++v2;
  }
  CRenderTargetManager::EndTargetEnumeration(this);
  return (unsigned int)v3;
}

/*
 * XREFs of ?OnAnimationsChanged@CAnimationTrigger@@QEAAXXZ
 * Callers:
 *     ?SetOrAppendAnimations@?$CAnimationTriggerGeneratedT@VCAnimationTrigger@@VCPropertyChangeResource@@@@AEAAJAEBV?$span@PEAVCBaseExpression@@$0?0@gsl@@_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAnimationTrigger::OnAnimationsChanged(CAnimationTrigger *this)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rsi

  *((_BYTE *)this + 128) &= ~2u;
  v2 = (_QWORD *)*((_QWORD *)this + 13);
  v3 = (_QWORD *)*((_QWORD *)this + 14);
  while ( v2 != v3 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 64LL))(*v2, 49LL) )
    {
      *((_BYTE *)this + 128) |= 2u;
      break;
    }
    ++v2;
  }
  (*(void (__fastcall **)(CAnimationTrigger *, _QWORD, _QWORD))(*(_QWORD *)this + 80LL))(this, 0LL, 0LL);
}

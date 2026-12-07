/*
 * XREFs of ?CalculateValueWorker@CInjectionAnimation@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InjectManipulation@CManipulation@@QEAAJAEBUInjectManipulationArgs@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyAnimationCompleted@CBaseExpression@@QEAAJXZ
 *     ?ResolveTargetNoRef@CBaseExpression@@IEBAPEAVCResource@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInjectionAnimation::CalculateValueWorker(
        CInjectionAnimation *this,
        struct CExpressionValueStack *a2,
        __int64 a3,
        bool *a4)
{
  struct CResource *v6; // rax
  CManipulation *v7; // r14
  _DWORD *v8; // rsi
  __int64 v9; // rcx
  int v10; // edx
  __int64 v11; // r9
  signed __int32 v12; // eax
  unsigned __int32 v13; // edi

  v6 = CBaseExpression::ResolveTargetNoRef(this);
  v7 = v6;
  if ( v6 && (*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)v6 + 64LL))(v6, 103LL) )
  {
    *a4 = 1;
    v8 = (_DWORD *)((char *)this + 336);
    while ( 1 )
    {
      v9 = *((int *)this + 82);
      v10 = *((_DWORD *)this + 83);
      if ( (int)v9 >= v10 )
      {
        break;
      }
      v11 = *((_QWORD *)this + 40);
      v8 = (_DWORD *)((char *)this + 336);
      if ( *(_DWORD *)(132 * v9 + v11) != *((_DWORD *)this + 84) )
      {
        break;
      }
      v12 = CManipulation::InjectManipulation(v7, (const struct InjectManipulationArgs *)(132 * v9 + v11 + 4));
      v13 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0xA7u, 0LL);
        return v13;
      }
      ++*((_DWORD *)this + 82);
    }
    ++*v8;
    if ( (_DWORD)v9 == v10 )
    {
      *((_BYTE *)this + 224) &= ~1u;
      CBaseExpression::NotifyAnimationCompleted(this);
      *a4 = 0;
    }
  }
  return 1;
}

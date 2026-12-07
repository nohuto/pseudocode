/*
 * XREFs of ?AdviseVpoDeletion@CProtectedOutputController@@QEAAXPEAVCVirtualProtectedOutput@@@Z
 * Callers:
 *     ?Release@CVirtualProtectedOutput@@UEAAKXZ
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?FreeNode@?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProtectedOutputController::AdviseVpoDeletion(
        CProtectedOutputController *this,
        struct CVirtualProtectedOutput *a2)
{
  _QWORD *v4; // r8
  _QWORD *i; // rdx
  _QWORD *v6; // rcx
  __int64 v7; // rcx

  (*(void (__fastcall **)(CProtectedOutputController *, struct CVirtualProtectedOutput *, _QWORD))(*(_QWORD *)this + 48LL))(
    this,
    a2,
    0LL);
  v4 = (_QWORD *)((char *)this + 16);
  for ( i = (_QWORD *)*((_QWORD *)this + 2); i && (struct CVirtualProtectedOutput *)i[2] != a2; i = (_QWORD *)*i )
  {
    ;
  }
  if ( !i )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  v6 = (_QWORD *)*i;
  if ( i == (_QWORD *)*v4 )
  {
    *v4 = v6;
  }
  else
  {
    *(_QWORD *)i[1] = v6;
  }
  v7 = i[1];
  if ( i == *((_QWORD **)this + 3) )
  {
    *((_QWORD *)this + 3) = v7;
  }
  else
  {
    *(_QWORD *)(*i + 8LL) = v7;
  }
  ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::FreeNode((__int64)this + 16, i);
}

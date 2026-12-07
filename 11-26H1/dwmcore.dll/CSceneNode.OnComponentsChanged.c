/*
 * XREFs of ?OnComponentsChanged@CSceneNode@@QEAAXXZ
 * Callers:
 *     ?SetOrAppendComponents@?$CSceneNodeGeneratedT@VCSceneNode@@VCSceneObject@@@@AEAAJAEBV?$span@PEAVCSceneComponent@@$0?0@gsl@@_N@Z
 * Callees:
 *     ?HydrateSpectreResources@CSceneComponent@@QEAAJPEAVCSceneNode@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSceneNode::OnComponentsChanged(CSceneNode *this)
{
  __int64 ***v2; // rsi
  __int64 ***i; // rdi

  if ( *((_QWORD *)this + 18) )
  {
    v2 = (__int64 ***)*((_QWORD *)this + 14);
    for ( i = (__int64 ***)*((_QWORD *)this + 13); i != v2; ++i )
    {
      CSceneComponent::HydrateSpectreResources(*i, this);
    }
    (*(void (__fastcall **)(CSceneNode *, _QWORD, _QWORD))(*(_QWORD *)this + 80LL))(this, 0LL, 0LL);
  }
}

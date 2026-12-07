/*
 * XREFs of ?SetParent@CSceneNode@@AEAAXPEAV1@@Z
 * Callers:
 *     ??1CSceneNode@@MEAA@XZ
 *     ?OnChildrenChanged@CSceneNode@@QEAAXXZ
 *     ?SetChildren@CSceneNode@@QEAAJAEBV?$span@PEAVCSceneNode@@$0?0@gsl@@@Z
 * Callees:
 *     ?DehydrateSpectreResources@CSceneNode@@QEAAXXZ
 *     ?HydrateSpectreResources@CSceneNode@@QEAAJPEAVCSceneWorld@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSceneNode::SetParent(CSceneNode *this, struct CSceneNode *a2)
{
  __int64 v4; // rcx

  if ( *((struct CSceneNode **)this + 17) != a2 )
  {
    if ( !a2 || *((_QWORD *)this + 16) != *((_QWORD *)a2 + 16) )
    {
      CSceneNode::DehydrateSpectreResources(this);
    }
    *((_QWORD *)this + 17) = a2;
    if ( a2 && *((_QWORD *)a2 + 18) )
    {
      v4 = *((_QWORD *)this + 18);
      if ( v4 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
      }
      else
      {
        CSceneNode::HydrateSpectreResources(this, *((struct CSceneWorld **)a2 + 16));
      }
    }
  }
}

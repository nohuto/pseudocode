/*
 * XREFs of ?SetParent@CSceneNode@@AEAAXPEAV1@@Z
 * Callers:
 *     ??1CSceneNode@@MEAA@XZ
 *     ?SetChildren@CSceneNode@@QEAAJAEBV?$span@PEAVCSceneNode@@$0?0@gsl@@@Z
 *     ?SetOrAppendChildren@?$CSceneNodeGeneratedT@VCSceneNode@@VCSceneObject@@@@AEAAJAEBV?$span@PEAVCSceneNode@@$0?0@gsl@@_N@Z
 * Callees:
 *     ?DehydrateSpectreResources@CSceneNode@@QEAAXXZ
 *     ?HydrateSpectreResources@CSceneNode@@QEAAJPEAVCSceneWorld@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSceneNode::SetParent(CSceneNode *this, struct CSceneNode *a2)
{
  struct CSceneWorld **v4; // rdi
  __int64 v5; // rcx

  if ( *((struct CSceneNode **)this + 17) != a2 )
  {
    v4 = (struct CSceneWorld **)((char *)a2 + 128);
    if ( !a2 || *((struct CSceneWorld **)this + 16) != *v4 )
    {
      CSceneNode::DehydrateSpectreResources(this);
    }
    *((_QWORD *)this + 17) = a2;
    if ( a2 && *((_QWORD *)a2 + 18) )
    {
      v5 = *((_QWORD *)this + 18);
      if ( v5 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
      }
      else
      {
        CSceneNode::HydrateSpectreResources(this, *v4);
      }
    }
  }
}

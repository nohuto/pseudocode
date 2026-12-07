/*
 * XREFs of ??1FxPkgGeneral@@UEAA@XZ
 * Callers:
 *     ??_EFxPkgGeneral@@UEAAPEAXI@Z
 * Callees:
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     ??3FxStump@@SAXPEAX@Z
 */

void __fastcall FxPkgGeneral::~FxPkgGeneral(FxPkgGeneral *this)
{
  _LIST_ENTRY *p_m_FileObjectInfoHeadList; // rbx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v4; // rax

  this->__vftable = (FxPkgGeneral_vtbl *)FxPkgGeneral::`vftable';
  p_m_FileObjectInfoHeadList = &this->m_FileObjectInfoHeadList;
  while ( 1 )
  {
    Flink = p_m_FileObjectInfoHeadList->Flink;
    if ( p_m_FileObjectInfoHeadList->Flink == p_m_FileObjectInfoHeadList )
    {
      break;
    }
    if ( Flink->Blink != p_m_FileObjectInfoHeadList || (v4 = Flink->Flink, Flink->Flink->Blink != Flink) )
    {
      __fastfail(3u);
    }
    p_m_FileObjectInfoHeadList->Flink = v4;
    v4->Blink = p_m_FileObjectInfoHeadList;
    Flink->Blink = Flink;
    Flink->Flink = Flink;
    if ( Flink )
    {
      FxStump::operator delete(Flink);
    }
  }
  FxNonPagedObject::~FxNonPagedObject(this);
}

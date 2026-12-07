/*
 * XREFs of ?EmptyFilterInputMap@CFilterEffect@@AEAAXXZ
 * Callers:
 *     ??1CFilterEffect@@MEAA@XZ
 *     ?ProcessUpdateInputs@CFilterEffect@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_FILTEREFFECT_UPDATEINPUTS@@PEBXI@Z
 * Callees:
 *     ??_GInternalFilterInput@@QEAAPEAXI@Z
 *     ?RemoveAll@?$CMap@IW4InputType@@V?$CMapEqualHelper@IW4InputType@@@@@@QEAAXXZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CFilterEffect::EmptyFilterInputMap(CFilterEffect *this)
{
  __int64 v1; // rsi
  __int64 i; // rbx
  InternalFilterInput *v4; // rcx

  v1 = *((int *)this + 38);
  if ( v1 > 0 )
  {
    for ( i = 0LL; i < v1; ++i )
    {
      CResource::UnRegisterNotifierInternal(
        this,
        *(struct CResource **)(*(_QWORD *)(*((_QWORD *)this + 18) + 8 * i) + 24LL));
      v4 = *(InternalFilterInput **)(*((_QWORD *)this + 18) + 8 * i);
      if ( v4 )
      {
        InternalFilterInput::`scalar deleting destructor'(v4);
      }
    }
  }
  CMap<unsigned int,enum InputType,CMapEqualHelper<unsigned int,enum InputType>>::RemoveAll((__int64)this + 136);
}

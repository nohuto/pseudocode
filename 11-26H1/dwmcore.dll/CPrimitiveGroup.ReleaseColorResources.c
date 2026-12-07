/*
 * XREFs of ?ReleaseColorResources@CPrimitiveGroup@@AEAAXXZ
 * Callers:
 *     ??1CPrimitiveGroup@@MEAA@XZ
 *     ?ProcessSetColorResources@CPrimitiveGroup@@QEAAJPEAVCResourceTable@@PEBUtagDCOMPCMD_RESOURCE_SETCOLLECTIONPROPERTY@@PEBXI_N@Z
 * Callees:
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CPrimitiveGroup::ReleaseColorResources(CPrimitiveGroup *this)
{
  struct CResource **v1; // rsi
  struct CResource **i; // rdi
  __int64 v4; // rax

  v1 = (struct CResource **)*((_QWORD *)this + 21);
  for ( i = (struct CResource **)*((_QWORD *)this + 20); i != v1; ++i )
  {
    CResource::UnRegisterNotifierInternal(this, *i);
  }
  v4 = *((_QWORD *)this + 20);
  if ( v4 != *((_QWORD *)this + 21) )
  {
    *((_QWORD *)this + 21) = v4;
  }
}

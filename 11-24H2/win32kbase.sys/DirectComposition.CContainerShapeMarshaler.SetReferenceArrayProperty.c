/*
 * XREFs of ?SetReferenceArrayProperty@CContainerShapeMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAPEAVCResourceMarshaler@2@_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CResourceMarshaler@DirectComposition@@QEAA_KXZ
 *     ?ClearShapes@CContainerShapeMarshaler@DirectComposition@@AEAAXPEAVCApplicationChannel@2@@Z
 *     ?IsDerivedResourceType@CResourceMarshaler@DirectComposition@@SA_NW4MIL_RESOURCE_TYPE@@0@Z
 */

__int64 __fastcall DirectComposition::CContainerShapeMarshaler::SetReferenceArrayProperty(
        DirectComposition::CContainerShapeMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler **a4,
        unsigned __int64 a5,
        bool *a6)
{
  unsigned int v7; // ebx
  struct DirectComposition::CApplicationChannel *v8; // r9
  __int64 i; // r8
  int v11; // r8d
  unsigned int v13; // esi

  v7 = 0;
  v8 = a2;
  *a6 = 0;
  if ( (a4 || !a5) && a3 == 1 )
  {
    for ( i = 0LL; (unsigned int)i < a5; i = (unsigned int)(v11 + 1) )
    {
      if ( !DirectComposition::CResourceMarshaler::IsDerivedResourceType(
              *((_DWORD *)a4[(unsigned int)i] + 9),
              177,
              i,
              v8) )
      {
        return (unsigned int)-1073741811;
      }
    }
    DirectComposition::CContainerShapeMarshaler::ClearShapes(this, v8);
    *((_DWORD *)this + 18) = a5;
    v13 = 0;
    *((_QWORD *)this + 8) = a4;
    *((_DWORD *)this + 19) = 0;
    *a6 = 1;
    *((_DWORD *)this + 4) |= 0x40u;
    if ( *((_DWORD *)this + 18) )
    {
      do
      {
        DirectComposition::CResourceMarshaler::AddRef(*(DirectComposition::CResourceMarshaler **)(*((_QWORD *)this + 8)
                                                                                                + 8LL * v13++));
      }
      while ( v13 < *((_DWORD *)this + 18) );
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v7;
}

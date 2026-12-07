/*
 * XREFs of ??0CTrimPathOperation@@QEAA@XZ
 * Callers:
 *     ?GetTrimmedShapeData@CGeometry@@AEBAJAEBVCShapePtr@@PEAV2@@Z
 * Callees:
 *     ??0CDirtyRegionAnnotation@@QEAA@XZ
 *     ?GetSize@Segment@Path@@SAIW4SegmentType@2@@Z
 *     memset_0
 */

CTrimPathOperation *__fastcall CTrimPathOperation::CTrimPathOperation(CTrimPathOperation *this)
{
  unsigned int Size; // eax
  unsigned int v3; // eax
  unsigned int v4; // eax
  __int64 v5; // r14
  __int64 v6; // rbp
  CDirtyRegionAnnotation *v7; // rbx
  CDirtyRegionAnnotation *v8; // rbx
  CDirtyRegionAnnotation *v9; // rbx
  __int64 v10; // rdi

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  Size = Path::Segment::GetSize(0);
  memset_0((char *)this + 48, 0, Size);
  *((_BYTE *)this + 48) = 0;
  v3 = Path::Segment::GetSize(2u);
  memset_0((char *)this + 64, 0, v3);
  *((_BYTE *)this + 64) = 2;
  v4 = Path::Segment::GetSize(5u);
  memset_0((char *)this + 80, 0, v4);
  v5 = 4LL;
  *((_BYTE *)this + 80) = 5;
  v6 = 4LL;
  v7 = (CTrimPathOperation *)((char *)this + 112);
  do
  {
    --v6;
    if ( Microsoft::BamoImpl::BamoPrincipalImpl::AsPrincipal == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
    {
      CDirtyRegionAnnotation::CDirtyRegionAnnotation(v7);
    }
    v7 = (CDirtyRegionAnnotation *)((char *)v7 + 8);
  }
  while ( v6 );
  v8 = (CTrimPathOperation *)((char *)this + 160);
  do
  {
    --v5;
    if ( Microsoft::BamoImpl::BamoPrincipalImpl::AsPrincipal == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
    {
      CDirtyRegionAnnotation::CDirtyRegionAnnotation(v8);
    }
    v8 = (CDirtyRegionAnnotation *)((char *)v8 + 8);
  }
  while ( v5 );
  *((_DWORD *)this + 39) = 919713559;
  v9 = (CTrimPathOperation *)((char *)this + 204);
  *((_DWORD *)this + 36) = 1069547520;
  v10 = 16LL;
  *((_DWORD *)this + 38) = 1052770304;
  do
  {
    --v10;
    if ( Microsoft::BamoImpl::BamoPrincipalImpl::AsPrincipal == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
    {
      CDirtyRegionAnnotation::CDirtyRegionAnnotation(v9);
    }
    v9 = (CDirtyRegionAnnotation *)((char *)v9 + 8);
  }
  while ( v10 );
  return this;
}

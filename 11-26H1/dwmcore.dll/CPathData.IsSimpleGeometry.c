/*
 * XREFs of ?IsSimpleGeometry@CPathData@@QEBA_NXZ
 * Callers:
 *     ?GetLength@CPathLengthOperation@@QEAAMPEBVCPathData@@@Z
 *     ?GetSimplifiedPathDataInternal@CPathSegmentsShape@@MEBAJPEAPEAVCPathData@@@Z
 *     ?Trim@CTrimPathOperation@@QEAAJPEBVCPathData@@MMMPEAPEAV2@@Z
 * Callees:
 *     ?GetSize@Segment@Path@@SAIW4SegmentType@2@@Z
 */

bool __fastcall CPathData::IsSimpleGeometry(CPathData *this)
{
  char v1; // al
  unsigned __int8 *v4; // rbx
  unsigned __int8 *v5; // rdi

  v1 = *((_BYTE *)this + 66);
  if ( !v1 )
  {
    v4 = (unsigned __int8 *)*((_QWORD *)this + 2);
    v5 = (unsigned __int8 *)*((_QWORD *)this + 3);
    while ( 1 )
    {
      if ( v4 == v5 )
      {
        v1 = 1;
        goto LABEL_8;
      }
      if ( (unsigned __int8)(*v4 - 3) <= 1u )
      {
        break;
      }
      v4 += (unsigned int)Path::Segment::GetSize(*v4);
    }
    v1 = -1;
LABEL_8:
    *((_BYTE *)this + 66) = v1;
  }
  return v1 == 1;
}

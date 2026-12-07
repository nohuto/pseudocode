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
  char v1; // bl
  unsigned __int8 *v4; // rax
  char v5; // bl
  unsigned __int8 *v6; // rbp

  v1 = *((_BYTE *)this + 66);
  if ( !v1 )
  {
    v4 = (unsigned __int8 *)*((_QWORD *)this + 2);
    v5 = 1;
    v6 = (unsigned __int8 *)*((_QWORD *)this + 3);
    while ( v4 != v6 )
    {
      if ( *v4 == 3 || *v4 == 4 )
      {
        v5 = 0;
        break;
      }
      v4 += (unsigned int)Path::Segment::GetSize(*v4);
    }
    v1 = 2 * v5 - 1;
    *((_BYTE *)this + 66) = v1;
  }
  return v1 == 1;
}

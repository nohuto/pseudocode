/*
 * XREFs of ?memcpy_s@Checked@ATL@@YAXPEAX_KPEBX1@Z
 * Callers:
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z
 *     ?Parse@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAA?AW4REParseError@2@PEBGH@Z
 * Callees:
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

void __fastcall ATL::Checked::memcpy_s(ATL::Checked *this, void *a2, const void *a3, void *a4)
{
  unsigned int v4; // ebx
  unsigned int *v8; // rax

  v4 = 0;
  if ( a4 )
  {
    if ( !this )
    {
      goto LABEL_3;
    }
    if ( a3 && a2 >= a4 )
    {
      memcpy_0(this, a3, (size_t)a4);
      goto LABEL_12;
    }
    memset_0(this, 0, (size_t)a2);
    if ( a3 )
    {
      if ( a2 >= a4 )
      {
        v4 = 22;
        goto LABEL_12;
      }
      v8 = (unsigned int *)_o__errno(this);
      v4 = 34;
    }
    else
    {
LABEL_3:
      v8 = (unsigned int *)_o__errno(this);
      v4 = 22;
    }
    *v8 = v4;
    invalid_parameter_noinfo();
  }
LABEL_12:
  ATL::AtlCrtErrorCheck(v4);
}

/*
 * XREFs of ?memmove_s@Checked@ATL@@YAXPEAX_KPEBX1@Z @ 0x1803416A0
 * Callers:
 *     ?GrowBuffer@?$CAtlArray@PEAXV?$CElementTraits@PEAX@ATL@@@ATL@@AEAA_N_K@Z @ 0x18033EAB0 (-GrowBuffer@-$CAtlArray@PEAXV-$CElementTraits@PEAX@ATL@@@ATL@@AEAA_N_K@Z.c)
 *     ?GrowBuffer@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@AEAA_N_K@Z @ 0x18033EB8C (-GrowBuffer@-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTrait.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x180111E56 (_invalid_parameter_noinfo.c)
 *     memmove_0 @ 0x1803B62E4 (memmove_0.c)
 */

void __fastcall ATL::Checked::memmove_s(ATL::Checked *this, void *a2, const void *a3, void *a4)
{
  unsigned int v4; // ebx
  unsigned int *v5; // rax

  v4 = 0;
  if ( a4 )
  {
    if ( this && a3 )
    {
      if ( a2 >= a4 )
      {
        memmove_0(this, a3, (size_t)a4);
        goto LABEL_9;
      }
      v5 = (unsigned int *)_o__errno(this, a2, a3, a4);
      v4 = 34;
    }
    else
    {
      v5 = (unsigned int *)_o__errno(this, a2, a3, a4);
      v4 = 22;
    }
    *v5 = v4;
    invalid_parameter_noinfo();
  }
LABEL_9:
  ATL::AtlCrtErrorCheck(v4);
}

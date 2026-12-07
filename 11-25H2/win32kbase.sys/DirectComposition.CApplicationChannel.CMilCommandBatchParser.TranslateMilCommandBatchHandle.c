/*
 * XREFs of ?TranslateMilCommandBatchHandle@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAXPEAIW4MIL_RESOURCE_TYPE@@_NPEAJ@Z
 * Callers:
 *     ?TranslateMilCommandBatchHandleArray@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAXPEAIIW4MIL_RESOURCE_TYPE@@_NPEAJ@Z
 *     ?ValidateAndTranslateCommandGenerated@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAJPEAXI@Z
 *     ?ValidateAndTranslateHandles@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@QEAAJXZ
 *     ?ValidateAndTranslateRenderDataInstructionGenerated@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAJPEAXI@Z
 * Callees:
 *     ?ValidateReferenceCountHash@CResourceMarshaler@DirectComposition@@AEAAXXZ
 */

void __fastcall DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        _QWORD *a1,
        _DWORD *a2,
        int a3,
        char a4,
        _DWORD *a5)
{
  _QWORD *v7; // rcx
  unsigned __int64 v8; // rbx
  DirectComposition::CResourceMarshaler *v9; // rbx
  __int64 i; // rax

  if ( !a4 || *a2 )
  {
    v7 = (_QWORD *)*a1;
    v8 = (unsigned int)(*a2 - 1);
    if ( *a2 )
    {
      if ( v8 < v7[11] )
      {
        _mm_lfence();
        v9 = *(DirectComposition::CResourceMarshaler **)(v7[12] * v8 + v7[8]);
        if ( v9 )
        {
          DirectComposition::CResourceMarshaler::ValidateReferenceCountHash(v9);
          for ( i = *((unsigned int *)v9 + 9); (unsigned int)i < 0xBE; LODWORD(i) = dword_140281DA0[i] )
          {
            if ( (_DWORD)i == a3 )
            {
              *a2 = *((_DWORD *)v9 + 8);
              return;
            }
          }
        }
      }
    }
    *a5 = -1073741811;
  }
}

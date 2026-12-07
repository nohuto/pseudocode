/*
 * XREFs of ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 * Callers:
 *     ?CompleteConstruction@CPerStreamVolumeAudioSession@@EEAAJK@Z
 *     ?EnsurePropertyStore@CPerStreamVolumeAudioSession@@EEAAJXZ
 *     ?GetMemory@?$CCrossProcessFileObjectBasedCPClientMemory@UControlData_V2@@@@UEAAJPEAIPEAPEAX@Z
 *     ?GetMemory@?$CSectionBasedCPClientMemory@UControlData_V0@@@@UEAAJPEAIPEAPEAX@Z
 *     ?GetMemory@?$CSectionBasedCPClientMemory@UControlData_V1@@@@UEAAJPEAIPEAPEAX@Z
 *     ?GetMemory@?$CSectionBasedCPClientMemory@UControlData_V2@@@@UEAAJPEAIPEAPEAX@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 wil::details::in1diag3::Log_IfFailedWithExpected(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        unsigned int a5,
        unsigned int a6,
        ...)
{
  unsigned int v6; // eax
  unsigned int v7; // r10d
  unsigned int v8; // ebx
  unsigned int *v9; // rdx

  v6 = 0;
  v7 = (unsigned int)a2;
  v8 = (unsigned int)a4;
  if ( (int)a4 < 0 )
  {
    if ( a5 )
    {
      v9 = &a5;
      do
      {
        v9 += 2;
        if ( (_DWORD)a4 == *v9 )
        {
          break;
        }
        ++v6;
      }
      while ( v6 < a5 );
    }
    if ( v6 == a5 )
    {
      wil::details::in1diag3::_Log_Hr(this, v7, a3, (const char *)(unsigned int)a4);
    }
  }
  return v8;
}

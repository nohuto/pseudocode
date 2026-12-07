/*
 * XREFs of AMDMicrocodeMetaDataCheck
 * Callers:
 *     MicrocodeGetRecord
 * Callees:
 *     Feature_Microcode_Client_CD__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall AMDMicrocodeMetaDataCheck(_DWORD *a1, int a2)
{
  int v9; // ebp
  unsigned int v10; // esi
  unsigned int v11; // ebx
  __int64 k; // rcx
  __int64 j; // rcx
  __int64 i; // rcx

  _RAX = 1LL;
  __asm { cpuid }
  v9 = _RAX;
  v10 = -1073741275;
  v11 = __readmsr(0x8Bu);
  if ( (unsigned int)Feature_Microcode_Client_CD__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *a1 == 1 )
    {
      for ( i = 0LL; (unsigned int)i < a1[6]; i = (unsigned int)(i + 1) )
      {
        if ( a1[i + 7] == v9 && a1[5] <= v11 )
        {
LABEL_19:
          v10 = 0;
          if ( !PatchConfigFound && PatchConfig && *(_DWORD *)PatchConfig == v9 )
          {
            PatchConfigFound = *(_DWORD *)(PatchConfig + 4) == a2;
          }
          return v10;
        }
      }
    }
    else if ( *a1 == 13 )
    {
      for ( j = 0LL; (unsigned int)j < a1[8]; j = (unsigned int)(j + 1) )
      {
        if ( a1[j + 9] == v9 && a1[5] <= v11 )
        {
          goto LABEL_19;
        }
      }
    }
  }
  else
  {
    for ( k = 0LL; (unsigned int)k < a1[6]; k = (unsigned int)(k + 1) )
    {
      if ( a1[k + 7] == v9 && a1[5] <= v11 )
      {
        goto LABEL_19;
      }
    }
  }
  return v10;
}

/*
 * XREFs of ?GetOutParams@CGetVolumeInformationParams@@QEAAJPEAGKPEAK110K@Z
 * Callers:
 *     ?GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ
 *     ?IsFormatted@CMtPtLocal@@UEAAHXZ
 *     _GetVolumeInformationWithTimeout
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CGetVolumeInformationParams::GetOutParams(
        CGetVolumeInformationParams *this,
        char *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        unsigned __int16 *a7,
        unsigned int a8)
{
  CGetVolumeInformationParams *v10; // r10
  int v11; // r11d

  v10 = this;
  if ( !a2 || (v11 = StringCchCopyW(a2, a3, (char *)this + 554), v11 >= 0) )
  {
    if ( a7 )
    {
      v11 = StringCchCopyW((char *)a7, a8, (char *)v10 + 1088);
      if ( v11 < 0 )
      {
        if ( !a2 )
        {
LABEL_7:
          *a7 = 0;
          return (unsigned int)v11;
        }
        goto LABEL_6;
      }
    }
    else
    {
      v11 = 0;
    }
    if ( a4 )
    {
      *a4 = *((_DWORD *)v10 + 269);
    }
    if ( a5 )
    {
      *a5 = *((_DWORD *)v10 + 270);
    }
    if ( a6 )
    {
      *a6 = *((_DWORD *)v10 + 271);
    }
    return (unsigned int)v11;
  }
LABEL_6:
  *(_WORD *)a2 = 0;
  if ( a7 )
  {
    goto LABEL_7;
  }
  return (unsigned int)v11;
}

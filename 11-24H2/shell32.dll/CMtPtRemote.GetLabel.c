/*
 * XREFs of ?GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDisplayName@CMtPtRemote@@AEAAJPEAGK@Z
 *     ?_GetLabelFromDesktopINI@CMountPoint@@IEAAHPEAGK@Z
 *     ?_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z
 *     ?GetTypeString@CMtPtRemote@@UEAAXPEAGK@Z
 */

__int64 __fastcall CMtPtRemote::GetLabel(REGSAM *this, unsigned __int8 *a2, unsigned int a3, int *a4)
{
  __int64 result; // rax

  *(_WORD *)a2 = 0;
  *a4 = 0;
  if ( (unsigned int)CMountPoint::_GetLabelFromReg(this, a2, a3) )
  {
    *a4 = 1;
    return 0LL;
  }
  if ( (unsigned int)CMountPoint::_GetLabelFromDesktopINI(this, a2, a3) )
  {
    *a4 = 1;
    result = 0LL;
  }
  else
  {
    result = CMtPtRemote::_GetDisplayName((CMtPtRemote *)this, (unsigned __int16 *)a2, a3);
  }
  if ( (int)result < 0 )
  {
    CMtPtRemote::GetTypeString((CMtPtRemote *)this, (unsigned __int16 *)a2, a3);
    return 0LL;
  }
  return result;
}

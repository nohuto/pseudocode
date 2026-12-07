/*
 * XREFs of ?IsTouchpadActive@CPTPEngine@@AEAAHXZ
 * Callers:
 *     ?DoFinalProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?ProcessInputFrame@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?ProcessTimer@CPTPEngine@@MEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CPTPEngine::IsTouchpadActive(CPTPEngine *this)
{
  int v1; // eax
  unsigned int v2; // edx
  unsigned int i; // r8d

  v1 = *((_DWORD *)this + 842);
  if ( (v1 & 1) != 0 )
  {
    return 1;
  }
  if ( (v1 & 2) != 0 )
  {
    return 1;
  }
  if ( (v1 & 4) != 0 )
  {
    return 1;
  }
  v2 = 0;
  if ( *((_DWORD *)this + 836) )
  {
    return 1;
  }
  else
  {
    for ( i = 0; i < 6; ++i )
    {
      if ( (*((_DWORD *)this + 82 * i + 278) & 0x20000000) != 0 )
      {
        return 1;
      }
    }
  }
  return v2;
}

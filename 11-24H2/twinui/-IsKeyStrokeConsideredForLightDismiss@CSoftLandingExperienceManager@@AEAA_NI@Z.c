/*
 * XREFs of ?IsKeyStrokeConsideredForLightDismiss@CSoftLandingExperienceManager@@AEAA_NI@Z @ 0x180206C9C
 * Callers:
 *     ?ObservedKeyUp@CSoftLandingExperienceManager@@UEAAJI@Z @ 0x180207E40 (-ObservedKeyUp@CSoftLandingExperienceManager@@UEAAJI@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CSoftLandingExperienceManager::IsKeyStrokeConsideredForLightDismiss(
        CSoftLandingExperienceManager *this,
        int a2)
{
  int v2; // r9d
  char v3; // r8
  int v4; // r9d
  int v5; // r9d

  v2 = *((_DWORD *)this + 108);
  v3 = 1;
  if ( v2 )
  {
    v4 = v2 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        if ( a2 == 13 || a2 == 27 || a2 == 32 || a2 == 46 )
        {
          *((_DWORD *)this + 108) = 0;
          goto LABEL_21;
        }
LABEL_20:
        v3 = 0;
      }
    }
    else if ( (unsigned int)(a2 - 91) <= 1 && *((_DWORD *)this + 106) == 16 && *((_DWORD *)this + 107) == 65
           || a2 == 65 && (unsigned int)(*((_DWORD *)this + 107) - 91) <= 1 )
    {
      *((_DWORD *)this + 108) = 2;
      goto LABEL_20;
    }
  }
  else
  {
    v5 = *((_DWORD *)this + 106);
    if ( ((unsigned int)(v5 - 91) <= 1 || v5 == 16) && (a2 == 65 || (unsigned int)(a2 - 91) <= 1) )
    {
      *((_DWORD *)this + 108) = 1;
      goto LABEL_20;
    }
  }
LABEL_21:
  *((_DWORD *)this + 107) = a2;
  return v3;
}

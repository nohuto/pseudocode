/*
 * XREFs of ?UnregisterAnimateResource@CComposition@@QEAAJPEAUIAnimationResource@@@Z
 * Callers:
 *     ?UnregisterAnimateResource@CBaseAnimation@@QEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CComposition::UnregisterAnimateResource(CComposition *this, struct IAnimationResource *a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // ebx
  __int64 v4; // r11
  __int64 i; // r8
  __int64 v8; // rcx

  v2 = *((_DWORD *)this + 1486);
  v3 = 0;
  v4 = *((_QWORD *)this + 740);
  for ( i = 0LL; (unsigned int)i < v2; i = (unsigned int)(i + 1) )
  {
    if ( a2 == *(struct IAnimationResource **)(v4 + 8 * i) )
    {
      break;
    }
  }
  if ( (unsigned int)i < v2 )
  {
    for ( ; (unsigned int)i < v2 - 1; v2 = *((_DWORD *)this + 1486) )
    {
      v8 = (unsigned int)i;
      LODWORD(i) = i + 1;
      *(_QWORD *)(v4 + 8 * v8) = *(_QWORD *)(v4 + 8LL * (unsigned int)i);
    }
    *((_DWORD *)this + 1486) = v2 - 1;
  }
  else
  {
    v3 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x711u, 0LL);
  }
  return v3;
}

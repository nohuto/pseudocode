/*
 * XREFs of ?FillLevels@CVolumeControlBase@@UEAAXIPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?GetWiper@CVolumeUnit@@QEAAMXZ
 */

void __fastcall CVolumeControlBase::FillLevels(CVolumeControlBase *this, int a2, float *a3)
{
  __int64 i; // rbx

  if ( a2 == *((_DWORD *)this + 29) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 29); i = (unsigned int)(i + 1) )
    {
      if ( (unsigned __int64)(unsigned int)i >= *((_QWORD *)this + 11) )
      {
        ATL::AtlThrowImpl(-2147024809);
      }
      a3[i] = CVolumeUnit::GetWiper((CVolumeUnit *)(*((_QWORD *)this + 10) + ((unsigned __int64)(unsigned int)i << 6)));
    }
  }
}

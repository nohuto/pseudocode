/*
 * XREFs of ?ShouldNotify@CPropertyChangeResource@@AEBA_NI@Z
 * Callers:
 *     ?NotifyBooleanPropertyChanged@CPropertyChangeResource@@IEBAJI_N@Z
 *     ?NotifyColorPropertyChanged@CPropertyChangeResource@@IEBAJIAEBU_D3DCOLORVALUE@@@Z
 *     ?NotifyQuaternionPropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DQuaternion@@@Z
 *     ?NotifyVector4PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DVector4@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CPropertyChangeResource::ShouldNotify(CPropertyChangeResource *this, unsigned int a2)
{
  __int64 v2; // rax
  bool result; // al
  int v4; // eax

  v2 = *((_QWORD *)this + 7);
  result = 0;
  if ( v2 )
  {
    if ( *(_DWORD *)(v2 + 108) )
    {
      if ( *((_DWORD *)this + 18) )
      {
        v4 = *((_DWORD *)this + 19);
        if ( _bittest(&v4, a2) )
        {
          return 1;
        }
      }
    }
  }
  return result;
}

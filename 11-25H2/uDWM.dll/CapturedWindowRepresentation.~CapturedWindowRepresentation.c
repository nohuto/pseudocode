/*
 * XREFs of ??1CapturedWindowRepresentation@@MEAA@XZ
 * Callers:
 *     ??_GCapturedWindowRepresentation@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CBaseObject@@UEAA@XZ
 *     ??_GSecondaryWindow@CapturedWindowRepresentation@@QEAAPEAXI@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 */

void __fastcall CapturedWindowRepresentation::~CapturedWindowRepresentation(CapturedWindowRepresentation *this)
{
  __int64 v2; // rsi
  char *i; // rdi
  CBaseObject **v4; // rcx

  *(_QWORD *)this = &CapturedWindowRepresentation::`vftable';
  v2 = 0LL;
  for ( i = (char *)this + 48; (unsigned int)v2 < *((_DWORD *)this + 18); v2 = (unsigned int)(v2 + 1) )
  {
    v4 = *(CBaseObject ***)(*(_QWORD *)i + 8 * v2);
    if ( v4 )
    {
      CapturedWindowRepresentation::SecondaryWindow::`scalar deleting destructor'(v4);
    }
  }
  *((_DWORD *)i + 6) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)i, 8u);
  DynArrayImpl<0>::~DynArrayImpl<0>((void **)i);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease((CBaseObject **)this + 5);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease((CBaseObject **)this + 4);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease((CBaseObject **)this + 3);
  CBaseObject::~CBaseObject(this);
}

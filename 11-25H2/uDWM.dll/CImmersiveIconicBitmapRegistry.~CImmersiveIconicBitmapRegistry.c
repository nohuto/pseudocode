/*
 * XREFs of ??1CImmersiveIconicBitmapRegistry@@UEAA@XZ
 * Callers:
 *     ??_GCImmersiveIconicBitmapRegistry@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??_GCImmersiveIconicResource@CImmersiveIconicBitmapRegistry@@QEAAPEAXI@Z
 *     ?RemoveAt@?$DynArray@PEAVCAnimationComponent@@$0A@@@QEAAJI@Z
 */

void __fastcall CImmersiveIconicBitmapRegistry::~CImmersiveIconicBitmapRegistry(CImmersiveIconicBitmapRegistry *this)
{
  __int64 *v2; // rdi
  CImmersiveIconicBitmapRegistry::CImmersiveIconicResource *v3; // rcx

  *(_QWORD *)this = &CImmersiveIconicBitmapRegistry::`vftable';
  v2 = (__int64 *)((char *)this + 16);
  while ( *((_DWORD *)this + 10) )
  {
    v3 = *(CImmersiveIconicBitmapRegistry::CImmersiveIconicResource **)*v2;
    if ( v3 )
    {
      CImmersiveIconicBitmapRegistry::CImmersiveIconicResource::`scalar deleting destructor'(v3);
    }
    DynArray<CAnimationComponent *,0>::RemoveAt(v2, 0);
  }
  DynArrayImpl<0>::~DynArrayImpl<0>((void **)this + 6);
  DynArrayImpl<0>::~DynArrayImpl<0>((void **)v2);
}

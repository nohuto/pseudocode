/*
 * XREFs of ?ResolveHandle@ResourceObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 * Callers:
 *     ?OpenExternalSharedReadResource@CApplicationChannel@DirectComposition@@QEAAJIIPEAX@Z
 *     ?OpenExternalSharedWriteResource@CApplicationChannel@DirectComposition@@QEAAJIIPEAX@Z
 *     ?SetBlurredWallpaperSurfaceInternal@CConnection@DirectComposition@@AEAAJPEAXPEBUtagRECT@@@Z
 *     CreateSharedResourceObject
 *     NtDCompositionRegisterThumbnailVisual
 *     NtDCompositionRegisterVirtualDesktopVisual
 *     NtDCompositionSetChildRootVisual
 * Callees:
 *     ?IsValid@CompositionObject@@QEBA_NXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::ResourceObject::ResolveHandle(
        void *a1,
        ACCESS_MASK a2,
        KPROCESSOR_MODE a3,
        struct DirectComposition::ResourceObject **a4)
{
  NTSTATUS v5; // eax
  struct DirectComposition::ResourceObject *v6; // rdi
  int v7; // ebx
  struct DirectComposition::ResourceObject *v8; // rsi
  PVOID Object; // [rsp+30h] [rbp-28h] BYREF

  Object = 0LL;
  *a4 = 0LL;
  v5 = ObReferenceObjectByHandle(a1, a2, ExCompositionObjectType, a3, &Object, 0LL);
  v6 = (struct DirectComposition::ResourceObject *)Object;
  v7 = v5;
  if ( v5 >= 0 )
  {
    if ( CompositionObject::IsValid((CompositionObject *)Object) )
    {
      v8 = v6;
      if ( (*(unsigned int (__fastcall **)(_QWORD *))(**((_QWORD **)v6 + 1) + 16LL))(*((_QWORD **)v6 + 1)) != 1 )
      {
        v7 = -1073741788;
        v8 = 0LL;
      }
      if ( v7 >= 0 )
      {
        *a4 = v8;
        return (unsigned int)v7;
      }
    }
    else
    {
      v7 = -1073741816;
    }
    ObfDereferenceObject(v6);
  }
  return (unsigned int)v7;
}

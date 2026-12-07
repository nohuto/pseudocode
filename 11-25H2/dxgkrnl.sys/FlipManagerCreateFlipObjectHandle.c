/*
 * XREFs of ?FlipManagerCreateFlipObjectHandle@@YAJ_KPEAPEAX@Z
 * Callers:
 *     ?GetInfo@CCompositionSwapchainBuffer@@UEBAJPEAUCSM_BUFFER_INFO@@@Z
 * Callees:
 *     ?CreateHandle@DxgkCompositionObject@@QEBAJK_NDPEAPEAX@Z
 *     _guard_dispatch_icall
 *     DxgkGetSessionFlipManagerRegistry
 */

__int64 __fastcall FlipManagerCreateFlipObjectHandle(__int64 a1, void **a2)
{
  NTSTATUS SessionFlipManagerRegistry; // ebx
  __int64 v5; // r8
  PVOID Object; // [rsp+48h] [rbp+10h] BYREF
  struct IFlipManagerRegistry *v8; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  SessionFlipManagerRegistry = DxgkGetSessionFlipManagerRegistry(&v8);
  if ( SessionFlipManagerRegistry >= 0 )
  {
    Object = 0LL;
    (*(void (__fastcall **)(struct IFlipManagerRegistry *, __int64, PVOID *))(*(_QWORD *)v8 + 16LL))(v8, a1, &Object);
    if ( Object )
    {
      SessionFlipManagerRegistry = DxgkCompositionObject::CreateHandle(
                                     (DxgkCompositionObject *)Object,
                                     0x10000000u,
                                     v5,
                                     0,
                                     a2);
      ObfDereferenceObject(Object);
    }
  }
  return (unsigned int)SessionFlipManagerRegistry;
}

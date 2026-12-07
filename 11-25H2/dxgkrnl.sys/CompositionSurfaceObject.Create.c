/*
 * XREFs of ?Create@CompositionSurfaceObject@@SAJDPEAU_OBJECT_ATTRIBUTES@@KDPEAPEAX@Z
 * Callers:
 *     ?CreateCompositionSurfaceCallback@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@IEAAJPEAU_DXGCOMPOSITIONMESSAGE_CREATECOMPOSITIONSURFACE@@PEAU_DXGCOMPOSITIONMESSAGE_CREATECOMPOSITIONSURFACE_RETURN@@@Z
 * Callees:
 *     ?Create@DxgkCompositionObject@@KAJDPEAU_OBJECT_ATTRIBUTES@@KDW4DxgkCompositionObjectType@@KP6AJPEAV1@PEAXPEAPEAVIDxgkCompositionObject@@@Z3PEAPEAX@Z
 */

__int64 __fastcall CompositionSurfaceObject::Create(
        __int64 a1,
        struct _OBJECT_ATTRIBUTES *a2,
        ACCESS_MASK a3,
        __int64 a4,
        void **a5)
{
  return DxgkCompositionObject::Create(
           a1,
           (__int64)a2,
           a3,
           a4,
           1,
           200,
           (__int64 (__fastcall *)(struct DxgkCompositionObject *, unsigned int *, struct IDxgkCompositionObject **))CompositionSurfaceObject::ObjectInit,
           0LL,
           a5);
}

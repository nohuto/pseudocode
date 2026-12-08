/*
 * XREFs of ?GetSimpleTempAppVisualArray@CDragVisual@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDragVisual::GetSimpleTempAppVisualArray(CDragVisual *this, struct ITemporaryAppVisualArray **a2)
{
  int TempAppVisuals; // ebx
  struct ITemporaryAppVisualArray *Ptr; // rbx
  int v7; // [rsp+30h] [rbp+8h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v8.Ptr = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
  TempAppVisuals = CDragVisual::_CreateTempAppVisuals(
                     (CDragVisual *)((char *)this - 48),
                     (struct ITemporaryAppVisualArray **)&v8);
  if ( TempAppVisuals >= 0 )
  {
    Ptr = (struct ITemporaryAppVisualArray *)v8.Ptr;
    v7 = 0;
    (*(void (__fastcall **)(ULONGLONG, int *))(*(_QWORD *)v8.Ptr + 24LL))(v8.Ptr, &v7);
    if ( v7 )
    {
      Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v8);
      *a2 = Ptr;
      TempAppVisuals = 0;
    }
    else
    {
      TempAppVisuals = -2147023728;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
  return (unsigned int)TempAppVisuals;
}

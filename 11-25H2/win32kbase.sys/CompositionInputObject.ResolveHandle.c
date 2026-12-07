/*
 * XREFs of ?ResolveHandle@CompositionInputObject@@KAJPEAXKDPEAPEAU1@@Z
 * Callers:
 *     ?AddDelayZoneToList@DelayZonePalmRejection@@QEAAKPEAXUtagRECT@@01H@Z
 *     ?Create@InputSink@InputTraceLogging@@SAXPEAXPEBUCOMPOSITION_INPUT_SINK_V2@@@Z
 *     ?GetTransformFromInputSink@@YAJPEAXPEAUtagINPUT_TRANSFORM@@@Z
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     ?SatisfyNonPointerInputSinkInfoRequest@CSpatialProcessor@@KAXAEBU_InputHitTestResult@@@Z
 *     ?Set@CDesktopInputSink@@AEAA_NPEAXAEBU_LUID@@@Z
 *     ?SetInputSinkHelper@CInteractionMarshaler@DirectComposition@@QEAAJPEAXPEA_N@Z
 *     NtCompositionSetDropTarget
 *     NtQueryCompositionInputIsImplicit
 *     NtQueryCompositionInputSink
 *     NtQueryCompositionInputSinkViewId
 *     NtUserAddVisualIdentifier
 * Callees:
 *     ?IsValid@CInputSink@@UEBA_NXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall CompositionInputObject::ResolveHandle(
        void *a1,
        ACCESS_MASK a2,
        KPROCESSOR_MODE a3,
        struct CompositionInputObject **a4)
{
  NTSTATUS v5; // eax
  struct CompositionInputObject *v6; // rdi
  int v7; // ebx
  CInputSink *v8; // rcx
  __int64 (*v9)(void); // rax
  char IsValid; // al
  struct CompositionInputObject *v11; // rsi
  PVOID Object; // [rsp+30h] [rbp-28h] BYREF

  Object = 0LL;
  *a4 = 0LL;
  v5 = ObReferenceObjectByHandle(a1, a2, ExCompositionObjectType, a3, &Object, 0LL);
  v6 = (struct CompositionInputObject *)Object;
  v7 = v5;
  if ( v5 >= 0 )
  {
    v8 = (CInputSink *)*((_QWORD *)Object + 1);
    v9 = **(__int64 (***)(void))v8;
    if ( (char *)v9 == (char *)CInputSink::IsValid )
    {
      IsValid = CInputSink::IsValid(v8);
    }
    else
    {
      IsValid = v9();
    }
    if ( IsValid )
    {
      v11 = v6;
      if ( (*(unsigned int (__fastcall **)(_QWORD *))(**((_QWORD **)v6 + 1) + 16LL))(*((_QWORD **)v6 + 1)) != 2 )
      {
        v7 = -1073741788;
        v11 = 0LL;
      }
      if ( v7 >= 0 )
      {
        *a4 = v11;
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

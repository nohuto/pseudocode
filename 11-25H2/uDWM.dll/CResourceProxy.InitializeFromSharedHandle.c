/*
 * XREFs of ?InitializeFromSharedHandle@CResourceProxy@@IEAAJW4Enum@DwmResourceType@@PEAUIDwmChannel@@PEAX_N@Z
 * Callers:
 *     ?InitializeFromSharedHandle@CAnimationTriggerProxy@@QEAAJPEAUIDwmChannel@@PEAX@Z
 *     ?InitializeFromSharedHandle@CBaseGeometryProxy@@QEAAJPEAUIDwmChannel@@PEAX@Z
 *     ?InitializeFromSharedHandle@CCaptureControllerProxy@@QEAAJPEAUIDwmChannel@@PEAX@Z
 *     ?InitializeFromSharedHandle@CHolographicInteropTextureProxy@@QEAAJPEAUIDwmChannel@@PEAX@Z
 *     ?InitializeFromSharedHandle@CVisualGroupProxy@@QEAAJPEAUIDwmChannel@@PEAX@Z
 *     ?InitializeFromSharedHandle@CVisualProxy@@QEAAJPEAUIDwmChannel@@PEAX@Z
 *     ?InitializeFromSharedHandle@CVisualSurfaceProxy@@QEAAJPEAUIDwmChannel@@PEAX@Z
 *     ?InitializeFromSharedHandle@CVisualTargetProxy@@QEAAJPEAUIDwmChannel@@PEAX@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?WrapExistingResource@CResource@@SAJPEAUIDwmChannel@@W4Enum@DwmResourceType@@IPEAPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CResourceProxy::InitializeFromSharedHandle(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  __int64 v5; // rax
  __int64 v7; // r10
  signed __int32 v9; // eax
  __int64 v10; // rdx
  unsigned __int32 v11; // ebx
  signed __int32 v12; // eax
  unsigned int v14; // [rsp+50h] [rbp+18h] BYREF

  v5 = *(_QWORD *)a3;
  v14 = 0;
  v7 = a4;
  LOBYTE(a4) = a5;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, unsigned int *))(v5 + 88))(a3, v7, a2, a4, &v14);
  v11 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0xB3u, 0LL);
  }
  else
  {
    v12 = CResource::WrapExistingResource(a3, v10, v14, (CBaseObject **)(a1 + 16));
    v11 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0xB5u, 0LL);
    }
    else
    {
      v11 = 0;
    }
  }
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 96LL))(a3);
  }
  return v11;
}

/*
 * XREFs of ?ProcessUpdate@CCompositionSurfaceBitmap@@UEAAJPEBVCResourceTable@@PEBUtagMILCMD_COMPOSITIONSURFACEBITMAP@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOrCreateCompositionSurfaceInfo@CCompositionSurfaceManager@@QEAAJPEAXPEAPEAVCCompositionSurfaceInfo@@@Z
 *     ?GetSurfaceManager@@YAPEAVCSurfaceManager@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetSurfaceInfo@CCompositionSurfaceBitmap@@AEAAXPEAVCCompositionSurfaceInfo@@@Z
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CCompositionSurfaceBitmap::ProcessUpdate(
        CCompositionSurfaceBitmap *this,
        const struct CResourceTable *a2,
        const struct tagMILCMD_COMPOSITIONSURFACEBITMAP *a3)
{
  CCompositionSurfaceManager *v3; // r14
  int v4; // edi
  struct CCompositionSurfaceInfo *v5; // rbx
  __int64 v8; // r8
  struct CSurfaceManager *SurfaceManager; // rax
  signed __int32 v11; // eax
  unsigned __int32 v12; // [rsp+30h] [rbp-48h] BYREF
  struct CCompositionSurfaceInfo *v13; // [rsp+38h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+40h] [rbp-38h] BYREF

  v3 = (CCompositionSurfaceManager *)*((_QWORD *)a3 + 1);
  v4 = 0;
  v5 = 0LL;
  v12 = 0;
  v13 = 0LL;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &PROCESS_COMPOSITION_SURFACE_UPDATE_EVENT_Start,
      (__int64)a3,
      1u,
      &v14);
  }
  if ( !v3 )
  {
    goto LABEL_4;
  }
  SurfaceManager = GetSurfaceManager();
  v11 = CCompositionSurfaceManager::GetOrCreateCompositionSurfaceInfo(
          (struct CSurfaceManager *)((char *)SurfaceManager + 16),
          v3,
          &v13);
  v12 = v11;
  v4 = v11;
  if ( v11 >= 0 )
  {
    v5 = v13;
LABEL_4:
    *((_BYTE *)this + 112) = *((_BYTE *)a3 + 16) != 0;
    *((_BYTE *)this + 113) = *((_BYTE *)a3 + 17) != 0;
    CCompositionSurfaceBitmap::SetSurfaceInfo(this, v5);
    goto LABEL_5;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x3Du, 0LL);
  v5 = v13;
LABEL_5:
  TranslateDXGIorD3DErrorInContext(v4, 10, &v12);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &PROCESS_COMPOSITION_SURFACE_UPDATE_EVENT_Stop,
      v8,
      1u,
      &v14);
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(struct CCompositionSurfaceInfo *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v12;
}

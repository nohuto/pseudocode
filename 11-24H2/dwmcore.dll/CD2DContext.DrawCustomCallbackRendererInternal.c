/*
 * XREFs of ?DrawCustomCallbackRendererInternal@CD2DContext@@AEAAJPEAUID2D1PrivateCompositorRenderer@@@Z
 * Callers:
 *     ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCCompositionEnvironmentLight@@AEBVCMILMatrix@@@Z
 * Callees:
 *     ?ApplyCurrentClip@CD2DTarget@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CD2DContext::DrawCustomCallbackRendererInternal(
        CD2DContext *this,
        struct ID2D1PrivateCompositorRenderer *a2,
        __int64 a3)
{
  __int64 v5; // rcx
  __int64 v7; // r14
  __int64 v8; // r8
  unsigned int i; // esi
  __int64 v10; // rbp
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // [rsp+30h] [rbp-68h] BYREF
  int v14; // [rsp+38h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+40h] [rbp-58h] BYREF
  int *v16; // [rsp+50h] [rbp-48h]
  __int64 v17; // [rsp+58h] [rbp-40h]
  int *v18; // [rsp+60h] [rbp-38h]
  __int64 v19; // [rsp+68h] [rbp-30h]

  if ( !*((_BYTE *)this + 437) )
  {
    v7 = 0LL;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v14 = 0;
      v16 = &v13;
      v13 = 16;
      v18 = &v14;
      v17 = 4LL;
      v19 = 4LL;
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_DRAWEVENT_Start,
        a3,
        3u,
        &v15);
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 384LL))(*((_QWORD *)this + 25));
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v13 = 0;
      v16 = &v14;
      v14 = 16;
      v18 = &v13;
      v17 = 4LL;
      v19 = 4LL;
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        (const EVENT_DESCRIPTOR *)"3",
        v8,
        3u,
        &v15);
    }
    for ( i = 0; i < *((_DWORD *)this + 88); v7 = v10 )
    {
      v10 = *(_QWORD *)(*((_QWORD *)this + 41) + 8LL * i);
      if ( v7 )
      {
        *(_BYTE *)(v7 + 78) = 0;
      }
      if ( !*(_BYTE *)(v10 + 78) )
      {
        v11 = *(_QWORD *)(v10 + 40);
        v12 = *(_QWORD *)(v10 + 32);
        *(_QWORD *)(v10 + 16) = this;
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 26) + 56LL))(
          *((_QWORD *)this + 26),
          v12,
          v11);
        *(_BYTE *)(v10 + 78) = 1;
        CD2DTarget::ApplyCurrentClip((CD2DTarget *)v10);
      }
      ++i;
    }
    *((_BYTE *)this + 437) = 1;
  }
  v5 = *((_QWORD *)this + 26);
  *((_BYTE *)this + 438) = 1;
  (*(void (__fastcall **)(__int64, struct ID2D1PrivateCompositorRenderer *))(*(_QWORD *)v5 + 120LL))(v5, a2);
  return 0LL;
}

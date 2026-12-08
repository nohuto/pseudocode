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
  unsigned int i; // esi
  __int64 v9; // rbp
  __int64 v10; // r8
  __int64 v11; // rdx
  int v12; // [rsp+30h] [rbp-68h] BYREF
  int v13; // [rsp+38h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+40h] [rbp-58h] BYREF
  int *v15; // [rsp+50h] [rbp-48h]
  __int64 v16; // [rsp+58h] [rbp-40h]
  int *v17; // [rsp+60h] [rbp-38h]
  __int64 v18; // [rsp+68h] [rbp-30h]

  if ( !*((_BYTE *)this + 437) )
  {
    v7 = 0LL;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v13 = 0;
      v15 = &v12;
      v12 = 16;
      v17 = &v13;
      v16 = 4LL;
      v18 = 4LL;
      McGenEventWrite_EventWriteTransfer(
        Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_DRAWEVENT_Start,
        a3,
        3u,
        &v14);
    }
    (*(void (__fastcall **)(_QWORD, struct ID2D1PrivateCompositorRenderer *, __int64))(**((_QWORD **)this + 25) + 384LL))(
      *((_QWORD *)this + 25),
      a2,
      a3);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v12 = 0;
      v15 = &v13;
      v13 = 16;
      v17 = &v12;
      v16 = 4LL;
      v18 = 4LL;
      McGenEventWrite_EventWriteTransfer(
        Microsoft_Windows_Dwm_Core_Provider_Context,
        (const EVENT_DESCRIPTOR *)"3",
        a3,
        3u,
        &v14);
    }
    for ( i = 0; i < *((_DWORD *)this + 88); v7 = v9 )
    {
      v9 = *(_QWORD *)(*((_QWORD *)this + 41) + 8LL * i);
      if ( v7 )
      {
        *(_BYTE *)(v7 + 78) = 0;
      }
      if ( !*(_BYTE *)(v9 + 78) )
      {
        v10 = *(_QWORD *)(v9 + 40);
        v11 = *(_QWORD *)(v9 + 32);
        *(_QWORD *)(v9 + 16) = this;
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 26) + 56LL))(
          *((_QWORD *)this + 26),
          v11,
          v10);
        *(_BYTE *)(v9 + 78) = 1;
        CD2DTarget::ApplyCurrentClip((CD2DTarget *)v9);
      }
      ++i;
    }
    *((_BYTE *)this + 437) = 1;
  }
  v5 = *((_QWORD *)this + 26);
  *((_BYTE *)this + 438) = 1;
  (*(void (__fastcall **)(__int64, struct ID2D1PrivateCompositorRenderer *, __int64))(*(_QWORD *)v5 + 120LL))(
    v5,
    a2,
    a3);
  return 0LL;
}

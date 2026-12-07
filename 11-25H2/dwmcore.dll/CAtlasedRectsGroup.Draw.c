/*
 * XREFs of ?Draw@CAtlasedRectsGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GetCurrentZ@CDrawingContext@@UEBAHXZ
 *     ?IsEmptyDrawing@CAtlasedRectsGroup@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CAtlasedRectsGroup::Draw(
        CAtlasedRectsGroup *this,
        struct CDrawingContext *a2,
        struct D2D_SIZE_F *a3,
        __m128 *a4)
{
  unsigned __int32 v8; // edi
  char *v9; // rbx
  signed __int32 v10; // eax
  __int64 (__fastcall *v12)(CDrawingContext *); // rax
  CDrawingContext *v13; // rcx
  int CurrentZ; // eax
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // r8
  int v18; // [rsp+30h] [rbp-50h] BYREF
  int v19; // [rsp+38h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+40h] [rbp-40h] BYREF
  int *v21; // [rsp+50h] [rbp-30h]
  int v22; // [rsp+58h] [rbp-28h]
  int v23; // [rsp+5Ch] [rbp-24h]
  int *v24; // [rsp+60h] [rbp-20h]
  int v25; // [rsp+68h] [rbp-18h]
  int v26; // [rsp+6Ch] [rbp-14h]

  v8 = 0;
  if ( !CAtlasedRectsGroup::IsEmptyDrawing(this) )
  {
    v9 = (char *)a2 + 24;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v16 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v9 + 8LL))((char *)a2 + 24);
      v23 = 0;
      v26 = 0;
      v19 = v16;
      v18 = 7;
      v21 = &v18;
      v24 = &v19;
      v22 = 4;
      v25 = 4;
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_DRAWEVENT_Start,
        v17,
        3u,
        &v20);
    }
    v10 = CContent::Draw(this, a2, a3, a4);
    v8 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0xD5u, 0LL);
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v12 = *(__int64 (__fastcall **)(CDrawingContext *))(*(_QWORD *)v9 + 8LL);
      v13 = (struct CDrawingContext *)((char *)a2 + 24);
      if ( v12 == CDrawingContext::GetCurrentZ )
      {
        CurrentZ = CDrawingContext::GetCurrentZ(v13);
      }
      else
      {
        CurrentZ = v12(v13);
      }
      v23 = 0;
      v26 = 0;
      v18 = CurrentZ;
      v21 = &v19;
      v24 = &v18;
      v22 = 4;
      v25 = 4;
      v19 = 7;
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        (const EVENT_DESCRIPTOR *)"3",
        v15,
        3u,
        &v20);
    }
  }
  return v8;
}

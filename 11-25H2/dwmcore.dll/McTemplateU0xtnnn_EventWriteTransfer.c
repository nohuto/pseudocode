/*
 * XREFs of McTemplateU0xtnnn_EventWriteTransfer
 * Callers:
 *     ?ConsiderMoveRectHintCandidate@CPreComputeContext@@AEAAXPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@1@Z
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

ULONG __fastcall McTemplateU0xtnnn_EventWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10)
{
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+30h] [rbp-49h] BYREF
  __int64 *v12; // [rsp+40h] [rbp-39h]
  __int64 v13; // [rsp+48h] [rbp-31h]
  int *v14; // [rsp+50h] [rbp-29h]
  __int64 v15; // [rsp+58h] [rbp-21h]
  __int64 v16; // [rsp+60h] [rbp-19h]
  __int64 v17; // [rsp+68h] [rbp-11h]
  __int64 v18; // [rsp+70h] [rbp-9h]
  __int64 v19; // [rsp+78h] [rbp-1h]
  __int64 v20; // [rsp+80h] [rbp+7h]
  __int64 v21; // [rsp+88h] [rbp+Fh]
  __int64 v22; // [rsp+C0h] [rbp+47h] BYREF
  int v23; // [rsp+C8h] [rbp+4Fh] BYREF

  v23 = a4;
  v22 = a3;
  v13 = 8LL;
  v12 = &v22;
  v15 = 4LL;
  v14 = &v23;
  v16 = a6;
  v18 = a8;
  v20 = a10;
  v17 = 8LL;
  v19 = 8LL;
  v21 = 8LL;
  return McGenEventWrite_EventWriteTransfer(
           &Microsoft_Windows_Dwm_Core_Provider_Context,
           &DWMMoveHintCandidate,
           a3,
           6u,
           &v11);
}

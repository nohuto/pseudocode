/*
 * XREFs of _lambda_ef9109c61da34506fccc9b947ada0118_::operator()
 * Callers:
 *     ?ConsiderMoveRectHintCandidate@CPreComputeContext@@AEAAXPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@1@Z
 * Callees:
 *     McTemplateU0xtnnnnnn_EventWriteTransfer
 */

ULONG __fastcall lambda_ef9109c61da34506fccc9b947ada0118_::operator()(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 a4)
{
  ULONG result; // eax
  int v5; // [rsp+20h] [rbp-68h]
  int v6; // [rsp+30h] [rbp-58h]
  int v7; // [rsp+40h] [rbp-48h]
  int v8; // [rsp+50h] [rbp-38h]
  int v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+70h] [rbp-18h]

  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    return McTemplateU0xtnnnnnn_EventWriteTransfer(
             (__int64)a1,
             a2,
             **a1,
             a4,
             v5,
             a2,
             v6,
             a2 + 8,
             v7,
             a2 + 16,
             v8,
             a3,
             v9,
             a3 + 8,
             v10,
             a3 + 16);
  }
  return result;
}

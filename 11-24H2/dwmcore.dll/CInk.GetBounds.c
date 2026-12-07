/*
 * XREFs of ?GetBounds@CInk@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReleaseInterfaceNoNULL@UIHolographicExclusivePresentData@@@@YAXPEAUIHolographicExclusivePresentData@@@Z
 *     ?FindOrCreateResourceNoRef@?$CDeviceResourceTable@VCD2DInk@@VCInk@@@@QEAAJPEAVCD3DDevice@@PEAPEAVCD2DInk@@@Z
 *     ?GetID2D1InkAndInkStyle@CD2DInk@@QEAAJPEAPEAUID2D1Ink@@PEAPEAUID2D1InkStyle@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInk::GetBounds(__int64 a1, __int64 a2, _OWORD *a3)
{
  struct ID2D1Ink *v4; // rsi
  struct ID2D1InkStyle *v5; // r14
  signed __int32 v6; // eax
  unsigned __int32 v7; // ebx
  signed __int32 ID2D1InkAndInkStyle; // eax
  signed __int32 v9; // eax
  struct ID2D1Ink *v11; // [rsp+30h] [rbp-30h] BYREF
  struct ID2D1InkStyle *v12; // [rsp+38h] [rbp-28h] BYREF
  CD2DInk *v13; // [rsp+40h] [rbp-20h] BYREF
  __int128 v14; // [rsp+48h] [rbp-18h] BYREF

  v4 = 0LL;
  v13 = 0LL;
  v11 = 0LL;
  v5 = 0LL;
  v12 = 0LL;
  v14 = 0LL;
  v6 = CDeviceResourceTable<CD2DInk,CInk>::FindOrCreateResourceNoRef(a1 + 72, 0LL, &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x16u, 0LL);
  }
  else
  {
    ID2D1InkAndInkStyle = CD2DInk::GetID2D1InkAndInkStyle(v13, &v11, &v12);
    v7 = ID2D1InkAndInkStyle;
    if ( ID2D1InkAndInkStyle < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ID2D1InkAndInkStyle, 0x18u, 0LL);
      v4 = v11;
      v5 = v12;
    }
    else
    {
      v4 = v11;
      v5 = v12;
      v9 = (*(__int64 (__fastcall **)(struct ID2D1Ink *, struct ID2D1InkStyle *, _QWORD, __int128 *))(*(_QWORD *)v11 + 104LL))(
             v11,
             v12,
             0LL,
             &v14);
      v7 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x1Au, 0LL);
      }
      else
      {
        *a3 = v14;
      }
    }
  }
  ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>((__int64)v4);
  ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>((__int64)v5);
  return v7;
}

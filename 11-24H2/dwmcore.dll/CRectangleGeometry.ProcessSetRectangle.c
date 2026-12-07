/*
 * XREFs of ?ProcessSetRectangle@CRectangleGeometry@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_RECTANGLEGEOMETRY_SETRECTANGLE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetAnimatedProperty@CBrush@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetPropertyImpl@CResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetRotationAngle@CComponentTransform2D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetTrimInvalidatingAnimatedProperty@CGeometry@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRectangleGeometry::ProcessSetRectangle(
        CRectangleGeometry *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_RECTANGLEGEOMETRY_SETRECTANGLE *a3)
{
  unsigned __int32 v3; // ebx
  __int64 i; // rbp
  __int64 v7; // rdx
  char *v8; // r8
  __int64 (__fastcall *v9)(CComponentTransform2D *, const struct AnimationHelper::AnimatedProperty *, float *); // r9
  signed __int32 v10; // eax
  signed __int32 v12; // eax

  v3 = 0;
  if ( *((_BYTE *)a3 + 41) )
  {
    v12 = CResource::SetPropertyImpl(
            this,
            (const struct AnimationHelper::AnimatedProperty *)&CRectangleGeometry::sc_CornerRadius,
            (char *)a3 + 8);
    v3 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x14Cu, 0LL);
      return v3;
    }
  }
  else
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      _mm_lfence();
      v7 = (__int64)*(&off_18032E060 + i);
      v8 = (char *)a3 + qword_1804089D0[i];
      v9 = *(__int64 (__fastcall **)(CComponentTransform2D *, const struct AnimationHelper::AnimatedProperty *, float *))(v7 + 24);
      if ( (char *)v9 == (char *)CBrush::SetAnimatedProperty )
      {
        v10 = CBrush::SetAnimatedProperty(this, (const struct AnimationHelper::AnimatedProperty *)v7, v8);
      }
      else if ( (char *)v9 == (char *)CGeometry::SetTrimInvalidatingAnimatedProperty )
      {
        v10 = CGeometry::SetTrimInvalidatingAnimatedProperty(
                this,
                (const struct AnimationHelper::AnimatedProperty *)v7,
                v8);
      }
      else if ( v9 == CComponentTransform2D::SetRotationAngle )
      {
        v10 = CComponentTransform2D::SetRotationAngle(
                this,
                (const struct AnimationHelper::AnimatedProperty *)v7,
                (float *)v8);
      }
      else
      {
        v10 = (*(__int64 (__fastcall **)(CRectangleGeometry *, __int64, char *))(v7 + 24))(this, v7, v8);
      }
      v3 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x157u, 0LL);
        return v3;
      }
    }
  }
  *((_BYTE *)this + 188) = *((_BYTE *)a3 + 41) != 0;
  *((_BYTE *)this + 132) = *((_BYTE *)a3 + 40) != 0;
  *((_BYTE *)this + 192) = *((_BYTE *)a3 + 42) != 0;
  return v3;
}

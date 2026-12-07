/*
 * XREFs of ?NotifyCurrentPropertyValues@CVisual@@MEBAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOpacityInternal@CVisual@@QEBAMXZ
 *     ?GetRelativeLayoutSizeInternal@CVisual@@QEBA?AUD2D_SIZE_F@@XZ
 *     ?GetRelativeOffsetInternal@CVisual@@QEBA?AUD2D_VECTOR_3F@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyScalarPropertyChanged@CPropertyChangeResource@@IEBAJIM@Z
 *     ?NotifyVector2PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DVector2@@@Z
 *     ?NotifyVector3PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DVector3@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CVisual::NotifyCurrentPropertyValues(CVisual *this, int a2)
{
  unsigned __int32 v2; // ebx
  FLOAT v5; // xmm1_4
  __m128i v6; // xmm0
  __int64 v7; // rcx
  FLOAT v8; // xmm1_4
  signed __int32 v9; // eax
  signed __int32 v11; // eax
  float OpacityInternal; // xmm0_4
  __int64 v13; // rcx
  signed __int32 v14; // eax
  signed __int32 v15; // eax
  signed __int32 v16; // eax
  struct D2D_VECTOR_3F v17; // [rsp+30h] [rbp-30h] BYREF
  struct D2D_VECTOR_3F v18; // [rsp+40h] [rbp-20h] BYREF

  v2 = 0;
  if ( (a2 & 0x10000000) == 0 )
  {
    goto LABEL_30;
  }
  v5 = *((float *)this + 30);
  v18.x = *((FLOAT *)this + 29);
  v6 = (__m128i)*((unsigned int *)this + 31);
  v18.y = v5;
  v7 = *(_QWORD *)&v18.x - CVisual::sc_defaultOffset;
  LODWORD(v18.z) = v6.m128i_i32[0];
  if ( *(_QWORD *)&v18.x == CVisual::sc_defaultOffset )
  {
    v7 = (unsigned int)_mm_cvtsi128_si32(v6);
  }
  if ( v7
    && (v11 = CPropertyChangeResource::NotifyVector3PropertyChanged(this, 0x1Cu, (const struct D2DVector3 *)&v18),
        v2 = v11,
        v11 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x1989u, 0LL);
  }
  else
  {
LABEL_30:
    if ( (a2 & 0x4000000) == 0
      || (OpacityInternal = CVisual::GetOpacityInternal(this), OpacityInternal == 1.0)
      || (v15 = CPropertyChangeResource::NotifyScalarPropertyChanged(this, 0x1Au, OpacityInternal), v2 = v15, v15 >= 0) )
    {
      if ( (a2 & 0x20000000) != 0
        && (v8 = *((float *)this + 35), v17.x = *((FLOAT *)this + 34), v17.y = v8, *(_QWORD *)&v17.x != CVisual::sc_Size)
        && (v9 = CPropertyChangeResource::NotifyVector2PropertyChanged(this, 0x1Du, (const struct D2DVector2 *)&v17),
            v2 = v9,
            v9 < 0) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x199Bu, 0LL);
      }
      else
      {
        if ( (a2 & 0x40000000) == 0 )
        {
          goto LABEL_31;
        }
        CVisual::GetRelativeOffsetInternal(this, &v17);
        v18 = v17;
        v13 = *(_QWORD *)&v17.x - CVisual::sc_defaultRelativeOffset;
        if ( *(_QWORD *)&v17.x == CVisual::sc_defaultRelativeOffset )
        {
          v13 = (unsigned int)_mm_cvtsi128_si32((__m128i)LODWORD(v17.z));
        }
        if ( v13
          && (v16 = CPropertyChangeResource::NotifyVector3PropertyChanged(this, 0x1Eu, (const struct D2DVector3 *)&v18),
              v2 = v16,
              v16 < 0) )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x19A8u, 0LL);
        }
        else
        {
LABEL_31:
          if ( a2 < 0 )
          {
            CVisual::GetRelativeLayoutSizeInternal(this, &v18);
            *(_QWORD *)&v17.x = *(_QWORD *)&v18.x;
            if ( *(_QWORD *)&v18.x != CVisual::sc_defaultRelativeSize )
            {
              v14 = CPropertyChangeResource::NotifyVector2PropertyChanged(this, 0x1Fu, (const struct D2DVector2 *)&v17);
              v2 = v14;
              if ( v14 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x19B2u, 0LL);
              }
            }
          }
        }
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x1992u, 0LL);
    }
  }
  return v2;
}

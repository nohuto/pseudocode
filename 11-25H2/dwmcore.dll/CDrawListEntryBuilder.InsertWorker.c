/*
 * XREFs of ?InsertWorker@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 * Callers:
 *     ?Insert@CDrawListEntryBuilder@@QEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBUD2D_MATRIX_3X2_F@@@Z
 * Callees:
 *     ??1?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?FullyContains@CCpuClip@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?HasClip@CCpuClip@@QEBA_NXZ
 *     ?InsertHW@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@_N@Z
 *     ?InsertWARP@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@_N@Z
 *     ?IsAxisAlignedRectangle@CCpuClip@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PartitionPrimitive@CDrawListEntryBuilder@@AEAAJIAEBUD2D_RECT_F@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDrawListEntryBuilder::InsertWorker(
        CDrawListEntryBuilder *this,
        const struct PrimitiveGeometryDesc *a2,
        struct _D3DCOLORVALUE *a3)
{
  signed __int32 v6; // eax
  signed __int32 inserted; // edi
  char v9; // r12
  struct D2D_RECT_F *v10; // rdx
  _QWORD *v11; // rcx
  char v12; // bl
  signed __int32 v13; // eax
  struct D2D_RECT_F *v14; // r13
  struct D2D_RECT_F *v15; // rbx
  __int32 *v16; // r8
  char v17; // al
  struct D2D_RECT_F v18; // xmm0
  char v19; // [rsp+30h] [rbp-D0h]
  struct D2D_RECT_F v20; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v21; // [rsp+48h] [rbp-B8h]
  struct D2D_RECT_F *v22; // [rsp+60h] [rbp-A0h] BYREF
  struct D2D_RECT_F *v23; // [rsp+68h] [rbp-98h]
  __int64 *v24; // [rsp+70h] [rbp-90h]
  _BYTE v25[216]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v26; // [rsp+150h] [rbp+50h] BYREF

  if ( *((_BYTE *)this + 28) && (*((_BYTE *)a2 + 24) & 1) == 0 )
  {
    v9 = 1;
    if ( !*((_BYTE *)this + 4490) || !CCpuClip::HasClip(*((CCpuClip **)this + 2)) )
    {
      goto LABEL_8;
    }
    v16 = (__int32 *)((char *)this + 56);
    if ( !*((_BYTE *)this + 4489) )
    {
      v16 = 0LL;
    }
    v20 = *v10;
    if ( !CCpuClip::FullyContains(v11, &v20, v16) )
    {
      v12 = 1;
      if ( !CCpuClip::IsAxisAlignedRectangle(*((CRoundedRectangleShape ***)this + 2)) )
      {
        v22 = (struct D2D_RECT_F *)v25;
        v23 = (struct D2D_RECT_F *)v25;
        v24 = &v26;
        inserted = CDrawListEntryBuilder::PartitionPrimitive(
                     (__int64)this,
                     CCommonRegistryData::CpuClipWarpPartitionThreshold,
                     (float *)a2,
                     (detail::liberal_expansion_policy *)&v22);
        if ( inserted < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, inserted, 0x1D2u, 0LL);
        }
        else
        {
          v14 = v23;
          v15 = v22;
          if ( v23 == v22 )
          {
            v9 = 0;
            goto LABEL_15;
          }
          v17 = 0;
          v19 = 0;
          v20 = 0LL;
          v21 = 0LL;
          while ( v15 != v14 )
          {
            if ( LOBYTE(v15[1].top) )
            {
              v18 = *v15;
              LODWORD(v21) = LODWORD(v15[1].left) & *((_DWORD *)a2 + 4);
              v20 = v18;
              inserted = CDrawListEntryBuilder::InsertWARP(this, (const struct PrimitiveGeometryDesc *)&v20, a3, 1);
              if ( inserted < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, inserted, 0x1E6u, 0LL);
                goto LABEL_18;
              }
              v17 = v19;
            }
            else
            {
              v17 = 1;
              v19 = 1;
            }
            v15 = (struct D2D_RECT_F *)((char *)v15 + 24);
          }
          if ( !v17
            || (inserted = CDrawListEntryBuilder::InsertHW(
                             this,
                             a2,
                             (struct PrimitiveVertexAttributesDesc *)a3,
                             (LPVOID *)&v22,
                             1),
                inserted >= 0) )
          {
LABEL_15:
            detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::~vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>((__int64)&v22);
            if ( v9 )
            {
              return (unsigned int)inserted;
            }
            goto LABEL_2;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, inserted, 0x1F5u, 0LL);
        }
LABEL_18:
        detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::~vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>((__int64)&v22);
        return (unsigned int)inserted;
      }
    }
    else
    {
LABEL_8:
      v12 = 0;
    }
    v13 = CDrawListEntryBuilder::InsertWARP(this, a2, a3, v12);
    inserted = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x1CDu, 0LL);
    }
    return (unsigned int)inserted;
  }
LABEL_2:
  v6 = CDrawListEntryBuilder::InsertHW(this, a2, (struct PrimitiveVertexAttributesDesc *)a3, 0LL, 0);
  inserted = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x202u, 0LL);
  }
  return (unsigned int)inserted;
}

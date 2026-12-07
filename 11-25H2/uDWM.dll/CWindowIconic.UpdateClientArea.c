/*
 * XREFs of ?UpdateClientArea@CWindowIconic@@AEAAJXZ
 * Callers:
 *     ?OnIconUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?SetRepresentationType@CWindowIconic@@QEAAJW4IconicRepresentationType@@_N@Z
 *     ?UpdateSizeOrMargins@CWindowIconic@@AEAAJ_N@Z
 * Callees:
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?Create@CRectangleInstruction@@SAJPEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetInsetFromParentLeft@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentTop@CVisual@@QEAAXH@Z
 *     ?SetLinearGradientFill@CRectangleInstruction@@QEAAJ_NAEBU_D3DCOLORVALUE@@1N@Z
 *     ?SetRect@CSolidRectangleInstruction@@QEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowIconic::UpdateClientArea(CWindowIconic *this)
{
  _DWORD *v1; // r8
  int v3; // edx
  int v4; // ecx
  unsigned __int32 v5; // ebx
  int v6; // edx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  signed __int32 v10; // eax
  __int64 v11; // rdx
  const struct _D3DCOLORVALUE *v12; // r8
  const struct _D3DCOLORVALUE *v13; // r9
  signed __int32 v14; // eax
  struct CRenderDataInstruction *v15; // rcx
  signed __int32 v16; // eax
  CVisual *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int128 v21; // [rsp+30h] [rbp-10h] BYREF
  int v22; // [rsp+70h] [rbp+30h] BYREF
  int v23; // [rsp+74h] [rbp+34h]
  CBaseObject *v24; // [rsp+78h] [rbp+38h] BYREF
  __int64 v25; // [rsp+80h] [rbp+40h]

  v1 = (_DWORD *)*((_QWORD *)this + 10);
  v24 = 0LL;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  if ( v1[57] - v1[55] >= 0 )
  {
    v3 = v1[57] - v1[55];
  }
  v6 = v3 - v1[68] - v1[67];
  if ( v6 < 0 )
  {
    v6 = 0;
  }
  v22 = v6;
  if ( v1[58] - v1[56] >= 0 )
  {
    v4 = v1[58] - v1[56];
  }
  v7 = v4 - v1[70] - v1[69];
  if ( v7 < 0 )
  {
    v7 = 0;
  }
  v23 = v7;
  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 13) + 80LL))(*((_QWORD *)this + 13), &v22);
  CRenderDataVisual::ClearInstructions(*((CRenderDataVisual **)this + 13));
  v8 = *((_DWORD *)this + 4);
  if ( v8 && (v9 = v8 - 1) != 0 )
  {
    if ( v9 == 1 )
    {
      CVisual::SetInsetFromParentLeft(*((CVisual **)this + 12), 0);
      CVisual::SetInsetFromParentTop(*((CVisual **)this + 12), 0);
    }
  }
  else
  {
    *(_QWORD *)&v21 = 0LL;
    *((float *)&v21 + 2) = (float)v22;
    *((float *)&v21 + 3) = (float)v23;
    v10 = CRectangleInstruction::Create(&v24);
    v5 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x10Du, 0LL);
    }
    else
    {
      v14 = CRectangleInstruction::SetLinearGradientFill((CBaseObject **)v24, v11, v12, v13);
      v5 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x10Eu, 0LL);
      }
      else
      {
        CSolidRectangleInstruction::SetRect((__int64)v24, &v21);
        v16 = CRenderDataVisual::AddInstruction(*((CRenderDataVisual **)this + 13), v15);
        v5 = v16;
        if ( v16 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x111u, 0LL);
        }
        else
        {
          v17 = (CVisual *)*((_QWORD *)this + 12);
          LODWORD(v18) = 0;
          v25 = 0LL;
          v19 = *((_QWORD *)v17 + 30);
          if ( v19 )
          {
            v18 = *(_QWORD *)(v19 + 24);
            v25 = v18;
          }
          CVisual::SetInsetFromParentLeft(v17, (v22 - (int)v18) / 2);
          CVisual::SetInsetFromParentTop(*((CVisual **)this + 12), (v23 - HIDWORD(v25)) / 2);
        }
      }
    }
    if ( v24 )
    {
      CBaseObject::Release(v24);
    }
  }
  return v5;
}

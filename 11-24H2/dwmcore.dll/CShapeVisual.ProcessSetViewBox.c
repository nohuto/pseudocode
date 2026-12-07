/*
 * XREFs of ?ProcessSetViewBox@CShapeVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SHAPEVISUAL_SETVIEWBOX@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?EnsureShapeTree@CShapeVisual@@AEAAJPEAPEAVCShapeTree@@@Z
 *     ?GetResourceWithoutType@CResourceTable@@QEBAPEAVCResource@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetTransform@CVectorShape@@QEAAJPEAVCComponentTransform2D@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShapeVisual::ProcessSetViewBox(
        CShapeVisual *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_SHAPEVISUAL_SETVIEWBOX *a3)
{
  struct CResource *ResourceWithoutType; // rax
  struct CComponentTransform2D *v5; // rdi
  unsigned int v6; // ebx
  signed __int32 v7; // eax
  unsigned int v9; // [rsp+20h] [rbp-18h]
  CVectorShape *v10; // [rsp+50h] [rbp+18h] BYREF

  ResourceWithoutType = CResourceTable::GetResourceWithoutType(a2, *((_DWORD *)a3 + 2));
  v5 = ResourceWithoutType;
  if ( !ResourceWithoutType
    || (*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)ResourceWithoutType + 64LL))(
         ResourceWithoutType,
         178LL) )
  {
    v10 = 0LL;
    v7 = CShapeVisual::EnsureShapeTree(this, &v10);
    v6 = v7;
    if ( v7 < 0 )
    {
      v9 = 23;
    }
    else
    {
      v7 = CVectorShape::SetTransform(v10, v5);
      v6 = v7;
      if ( v7 >= 0 )
      {
        return v6;
      }
      v9 = 24;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, v9, 0LL);
    return v6;
  }
  v6 = -2003303421;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x13u, 0LL);
  return v6;
}

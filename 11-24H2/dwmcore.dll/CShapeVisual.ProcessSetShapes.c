/*
 * XREFs of ?ProcessSetShapes@CShapeVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SHAPEVISUAL_SETSHAPES@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?EnsureShapeTree@CShapeVisual@@AEAAJPEAPEAVCShapeTree@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetShapes@CContainerVectorShape@@QEAAJPEAVCResourceTable@@V?$span@$$CBI$0?0@gsl@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShapeVisual::ProcessSetShapes(
        CShapeVisual *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_SHAPEVISUAL_SETSHAPES *a3,
        unsigned __int64 a4,
        unsigned int a5)
{
  unsigned int v5; // esi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // edi
  bool v15; // zf
  DWORD v17; // r9d
  unsigned int v18; // [rsp+20h] [rbp-38h]
  unsigned __int64 v19[5]; // [rsp+30h] [rbp-28h] BYREF
  struct CResource ***v20; // [rsp+70h] [rbp+18h] BYREF

  v5 = a5;
  if ( *((_DWORD *)a3 + 3) != a5 || (a5 & 3) != 0 )
  {
    v14 = -2003303421;
    v17 = -2003303421;
    v18 = 41;
LABEL_8:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, v18, 0LL);
    return v14;
  }
  v20 = 0LL;
  v9 = CShapeVisual::EnsureShapeTree(this, (struct CShapeTree **)&v20);
  v14 = v9;
  if ( v9 < 0 )
  {
    v18 = 45;
LABEL_10:
    v17 = v9;
    goto LABEL_8;
  }
  v19[1] = a4;
  v15 = *((_BYTE *)a3 + 8) == 0;
  v19[0] = (unsigned __int64)v5 >> 2;
  LOBYTE(v13) = !v15;
  if ( !a4 && (unsigned __int64)v5 >> 2 )
  {
    ((void (__fastcall *)(__int64, __int64, __int64, __int64))`gsl::details::get_terminate_handler'::`2'::handler)(
      v11,
      v10,
      v12,
      v13);
    __debugbreak();
  }
  v9 = CContainerVectorShape::SetShapes(v20, (__int64)a2, v19, v13);
  v14 = v9;
  if ( v9 < 0 )
  {
    v18 = 51;
    goto LABEL_10;
  }
  return v14;
}

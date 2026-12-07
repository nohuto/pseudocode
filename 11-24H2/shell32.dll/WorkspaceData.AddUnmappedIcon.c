/*
 * XREFs of ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z
 * Callers:
 *     ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 * Callees:
 *     ??$LogAddUnmappedIcon@AEAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SAXAEAVIconGridItemWorker@@@Z
 *     ?Add@?$SimpleList@VIconGridItemWorker@@@@QEAAJPEAPEAVIconGridItemWorker@@@Z
 *     ?AdjustCollidingIcons@WorkspaceData@@AEAAJMMPEAM0PEA_NW4SetIconFlags@@@Z
 *     ?CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall WorkspaceData::AddUnmappedIcon(__int64 a1, float *a2, int a3)
{
  float v4; // xmm6_4
  float v6; // xmm0_4
  float v7; // xmm7_4
  float v8; // xmm6_4
  float v9; // xmm0_4
  float v10; // xmm7_4
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  IconGridItemWorker *v16; // rbx
  int v17; // eax
  unsigned int v18; // edi
  char v19; // [rsp+30h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  IconGridItemWorker *v21; // [rsp+80h] [rbp+20h] BYREF
  int v22; // [rsp+88h] [rbp+28h] BYREF
  int v23; // [rsp+90h] [rbp+30h] BYREF

  v23 = a3;
  v4 = *a2;
  v6 = (float)*(int *)(a1 + 24);
  LOBYTE(v23) = 0;
  v7 = a2[1];
  v8 = fminf(v4, v6 - 1.0);
  v9 = (float)*(int *)(a1 + 28);
  *(float *)&v21 = v8;
  v10 = fminf(v7, v9 - 1.0);
  *(float *)&v22 = v10;
  v11 = WorkspaceData::AdjustCollidingIcons(a1, v8, v10, (float *)&v21, (float *)&v22, &v23, v19);
  if ( v11 < 0 )
  {
    v12 = 826LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  if ( (_BYTE)v23 )
  {
    v8 = *(float *)&v21;
    v10 = *(float *)&v22;
  }
  v21 = 0LL;
  v11 = SimpleList<IconGridItemWorker>::Add((void **)(a1 + 64), &v21);
  if ( v11 < 0 )
  {
    v12 = 833LL;
    goto LABEL_3;
  }
  v16 = v21;
  v17 = IconGridItemWorker::CopyFieldsFrom(v21, (const struct IconGridItem *)a2, v14, v15);
  v18 = v17;
  if ( v17 >= 0 )
  {
    *((float *)v16 + 2) = v8;
    *((float *)v16 + 3) = v10;
    DesktopIconLayoutTelemetry::LogAddUnmappedIcon<IconGridItemWorker &>((__int64)v16);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      834LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v17);
    return v18;
  }
}

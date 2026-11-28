/*
 * XREFs of ?WorkAreaToGridWorkspace@IconLayoutEngine@@AEAA?AUGridWorkspace@@AEBUWorkAreaWithDPI@@@Z @ 0x18009272C
 * Callers:
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x18009327C (-WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@.c)
 * Callees:
 *     ?CalculateGutterSize@IconLayoutEngine@@AEAA?BMJJ@Z @ 0x1801C3928 (-CalculateGutterSize@IconLayoutEngine@@AEAA-BMJJ@Z.c)
 */

__int64 __fastcall IconLayoutEngine::WorkAreaToGridWorkspace(IconLayoutEngine *a1, __int64 a2, _DWORD *a3)
{
  int v5; // r9d
  int v7; // r10d
  int v8; // edx
  int v9; // ecx
  int v10; // r9d
  int v11; // r8d
  IconLayoutEngine *v12; // rcx
  int v13; // r9d
  int v14; // r10d
  float v15; // xmm0_4
  __int64 result; // rax

  v5 = *((_DWORD *)a1 + 38) * a3[4];
  v7 = *((_DWORD *)a1 + 39) * a3[4];
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)(a2 + 16) = 0;
  v8 = (unsigned __int64)(715827883LL * v5) >> 32;
  v9 = a3[2] - *a3;
  v10 = a3[3] - a3[1];
  v11 = ((unsigned int)v8 >> 31) + (v8 >> 4);
  *(_DWORD *)a2 = v9 / v11;
  *(_DWORD *)(a2 + 4) = v10 / (v7 / 96);
  *(float *)(a2 + 8) = IconLayoutEngine::CalculateGutterSize(a1, v9, v11);
  v15 = IconLayoutEngine::CalculateGutterSize(v12, v13, v14);
  *(_DWORD *)(a2 + 16) = a3[5];
  result = a2;
  *(float *)(a2 + 12) = v15;
  return result;
}

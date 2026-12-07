/*
 * XREFs of SetTiledRect
 * Callers:
 *     xxxCreateWindowEx
 * Callees:
 *     _GetDesktopWindow
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     InternalGetRealClientRect
 */

__int64 __fastcall SetTiledRect(__int64 a1, _DWORD *a2, __int64 a3)
{
  const struct tagWND *DesktopWindow; // rax
  __int64 v6; // r8
  UINT DpiForSystem; // eax
  int DpiDependentMetric; // esi
  UINT v9; // eax
  int v10; // esi
  UINT v11; // eax
  int v12; // ebp
  UINT v13; // eax
  int v14; // eax
  int v15; // r11d
  int v16; // ebp
  int v17; // r9d
  int v18; // r10d
  int v19; // r8d
  int v20; // ecx
  int v21; // r8d
  int v22; // ecx
  __int64 result; // rax
  __int128 v24; // [rsp+30h] [rbp-28h] BYREF

  v24 = 0LL;
  DesktopWindow = (const struct tagWND *)GetDesktopWindow(a1);
  InternalGetRealClientRect(DesktopWindow, (__int64)&v24, 2, v6, 0);
  ++*(_WORD *)(a3 + 74);
  DpiForSystem = GetDpiForSystem();
  DpiDependentMetric = GetDpiDependentMetric(14, DpiForSystem);
  v9 = GetDpiForSystem();
  v10 = GetDpiDependentMetric(12, v9) + DpiDependentMetric;
  v11 = GetDpiForSystem();
  v12 = GetDpiDependentMetric(15, v11);
  v13 = GetDpiForSystem();
  v14 = GetDpiDependentMetric(13, v13);
  v15 = DWORD2(v24) - v24;
  v16 = v14 + v12;
  v17 = HIDWORD(v24);
  v18 = DWORD1(v24);
  v19 = v10 * *(__int16 *)(a3 + 74);
  v20 = v16 * *(__int16 *)(a3 + 74);
  if ( v19 > (DWORD2(v24) - (int)v24) / 4 || v20 > (HIDWORD(v24) - DWORD1(v24)) / 4 )
  {
    *(_WORD *)(a3 + 74) = 0;
    v19 = v10;
    v20 = v16;
  }
  v21 = v24 + v19;
  *a2 = v21;
  v22 = v18 + v20;
  a2[2] = v21 + (v15 + 2 * (v15 + 1)) / 4;
  a2[1] = v22;
  result = (unsigned int)(v22 + (v17 - v18 + 2 * (v17 - v18 + 1)) / 4);
  a2[3] = result;
  return result;
}

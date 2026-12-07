/*
 * XREFs of ?_Initialize@CDragVisual@@AEAAJW4DragVisualMode@@@Z
 * Callers:
 *     ?CreateInstance@CDragVisual@@SAJW4DragVisualMode@@PEAUIDragVisualHost@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_RegisterWindowClass@CDragVisual@@AEAAXXZ
 *     ?Mirror_IsThreadRTL@@YAHXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall CDragVisual::_Initialize(__int64 a1, int a2)
{
  int IsThreadRTL; // eax
  CDragVisual *v5; // rcx
  unsigned int v6; // edi
  int v7; // eax
  HWND WindowInBand; // rax
  HWND v9; // rbx
  LONG_PTR WindowLongPtrW; // rax
  __int64 v12; // [rsp+20h] [rbp-58h]
  __int64 v13; // [rsp+28h] [rbp-50h]
  __int64 v14; // [rsp+30h] [rbp-48h]
  __int64 v15; // [rsp+38h] [rbp-40h]
  __int64 v16; // [rsp+60h] [rbp-18h]
  int pvAttribute; // [rsp+88h] [rbp+10h] BYREF

  IsThreadRTL = Mirror_IsThreadRTL();
  v6 = 0;
  *(_DWORD *)(a1 + 144) = a2;
  *(_DWORD *)(a1 + 148) = a2;
  *(_BYTE *)(a1 + 273) = IsThreadRTL != 0;
  if ( a2 == 6 )
  {
    *(_DWORD *)(a1 + 332) = 50;
    *(_BYTE *)(a1 + 278) = 1;
  }
  CDragVisual::_RegisterWindowClass(v5);
  v7 = 5;
  if ( *(_DWORD *)(a1 + 148) != 6 )
  {
    v7 = 7;
  }
  LODWORD(v16) = v7;
  LODWORD(v15) = 0;
  LODWORD(v14) = 0;
  LODWORD(v13) = 0;
  LODWORD(v12) = 0;
  WindowInBand = (HWND)CreateWindowInBand(
                         136315008LL,
                         (__int64)L"ImmersiveDragVisual",
                         (__int64)&pvData,
                         0x80000000LL,
                         v12,
                         v13,
                         v14,
                         v15,
                         0LL,
                         0LL,
                         (__int64)&_ImageBase,
                         a1,
                         v16);
  v9 = WindowInBand;
  if ( WindowInBand )
  {
    WindowLongPtrW = GetWindowLongPtrW(WindowInBand, -20);
    if ( (WindowLongPtrW & 0x400000) != 0 )
    {
      SetWindowLongPtrW(v9, -20, WindowLongPtrW & 0xFFFFFFFFFFBFFFFFuLL);
    }
    pvAttribute = 1;
    DwmSetWindowAttribute(v9, 0xCu, &pvAttribute, 4u);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v6;
}

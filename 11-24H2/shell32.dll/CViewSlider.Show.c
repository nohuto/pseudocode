/*
 * XREFs of ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z
 * Callers:
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?_RegisterViewControlWindow@CViewSlider@@AEAAXXZ
 *     ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHFusionCreateWindowEx
 */

void __fastcall CViewSlider::Show(CViewSlider *this, struct IFolderView2 *a2, const struct tagRECT *a3, HWND a4)
{
  __int128 v7; // xmm0
  CViewSlider *v8; // rcx
  __int64 v9; // r8
  int v10; // r14d
  DWORD v11; // ebx
  unsigned __int16 *v12; // rcx
  int v13; // [rsp+20h] [rbp-58h]
  HLOCAL hMem; // [rsp+80h] [rbp+8h] BYREF

  *((_QWORD *)this + 2) = a2;
  ((void (__fastcall *)(struct IFolderView2 *))a2->lpVtbl->AddRef)(a2);
  v7 = (__int128)*a3;
  *((_QWORD *)this + 5) = a4;
  *(_OWORD *)((char *)this + 24) = v7;
  CViewSlider::ComputeSnapSpotsAndSizes((HWND *)this);
  CViewSlider::_RegisterViewControlWindow(v8);
  hMem = 0LL;
  v10 = TResourceStringAllocCopyEx<unsigned short *>(
          g_hinst,
          0x79AAu,
          v9,
          (__int64 (__fastcall *)(__int64, SIZE_T, char **))ResourceStringAllocCopyExLocalAlloc,
          v13,
          (char *)&hMem);
  v11 = 65672;
  if ( (GetWindowLongW(a4, -20) & 0x400000) != 0 || (unsigned int)IsBiDiLocalizedSystemEx(v12) )
  {
    v11 = 4259976;
  }
  SHFusionCreateWindowEx(
    v11,
    L"ViewControlClass",
    (LPCWSTR)hMem,
    0x92810000,
    a3->left,
    a3->bottom,
    g_sDefaultDropDown.cx,
    g_sDefaultDropDown.cy,
    a4,
    0LL,
    g_hinst,
    this);
  if ( v10 >= 0 )
  {
    LocalFree(hMem);
  }
}

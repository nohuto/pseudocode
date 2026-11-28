/*
 * XREFs of ?_CreatePreviewerWindow@CRTFPreviewHandler@@AEAAJXZ @ 0x180436C4C
 * Callers:
 *     ?DoPreview@CRTFPreviewHandler@@UEAAJXZ @ 0x1804366A0 (-DoPreview@CRTFPreviewHandler@@UEAAJXZ.c)
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18000F884 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     SHFusionCreateWindowEx @ 0x18001158C (SHFusionCreateWindowEx.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18005DBD0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CRTFPreviewHandler::_CreatePreviewerWindow(CRTFPreviewHandler *this)
{
  int v2; // eax
  HWND v3; // rcx
  int v4; // ebp
  int v5; // esi
  HINSTANCE v6; // r14
  HWND v7; // r15
  int v8; // edi
  HWND v9; // rcx
  int v10; // ebx
  int v11; // ecx
  unsigned int v12; // esi
  HWND Window; // rax
  int v15; // [rsp+90h] [rbp+8h] BYREF

  v2 = IsBiDiLocalizedSystemEx((unsigned __int16 *)this);
  v3 = (HWND)*((_QWORD *)this + 8);
  v4 = *((_DWORD *)this + 21) - *((_DWORD *)this + 19);
  v5 = v2;
  v6 = g_hinst;
  v7 = (HWND)*((_QWORD *)this + 7);
  v15 = 4;
  SHLogicalToPhysicalDPI(v3, &v15, 0LL);
  v8 = *((_DWORD *)this + 20) - *((_DWORD *)this + 18) - v15;
  v9 = (HWND)*((_QWORD *)this + 8);
  v10 = *((_DWORD *)this + 19);
  v15 = 4;
  SHLogicalToPhysicalDPI(v9, &v15, 0LL);
  v11 = -(v5 != 0);
  v12 = 0;
  Window = SHFusionCreateWindowEx(
             v11 & 0x400000,
             L"RICHEDIT50W",
             0LL,
             0x50200804u,
             *((_DWORD *)this + 18) + v15,
             v10,
             v8,
             v4,
             v7,
             0LL,
             v6,
             0LL);
  *((_QWORD *)this + 8) = Window;
  if ( Window )
  {
    if ( !*((_DWORD *)this + 9) )
      SendMessageW(Window, 0x30u, *((_QWORD *)this + 6), 0LL);
    SendMessageW(*((HWND *)this + 8), 0x435u, 0LL, 0x10000LL);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v12;
}

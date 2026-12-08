/*
 * XREFs of ?InitializeSpecialWindow@CIAMSpecialWindowBase@@IEAAJPEBUSPECIAL_WINDOW_INIT_DATA@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCIAMSpecialWindow@@V1@AEBQEBUSPECIAL_WINDOW_INIT_DATA@@@Details@WRL@Microsoft@@YAJPEAPEAVCIAMSpecialWindow@@AEBQEBUSPECIAL_WINDOW_INIT_DATA@@@Z
 *     ?RuntimeClassInitialize@CFallbackWindow@@QEAAJXZ
 * Callees:
 *     ??4?$ComPtr@UISpecialWindowMessageCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUISpecialWindowMessageCallback@@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     memset_0
 */

__int64 __fastcall CIAMSpecialWindowBase::InitializeSpecialWindow(
        CIAMSpecialWindowBase *this,
        const struct SPECIAL_WINDOW_INIT_DATA *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 WindowInBand; // rax
  __int64 v8; // [rsp+20h] [rbp-A8h]
  __int64 v9; // [rsp+28h] [rbp-A0h]
  __int64 v10; // [rsp+30h] [rbp-98h]
  __int64 v11; // [rsp+38h] [rbp-90h]
  __int64 v12; // [rsp+60h] [rbp-68h]
  WNDCLASSEXW v13; // [rsp+70h] [rbp-58h] BYREF

  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 4);
  Microsoft::WRL::ComPtr<ISpecialWindowMessageCallback>::operator=((__int64 *)this + 4, *((_QWORD *)a2 + 1));
  v13.cbSize = 80;
  memset_0(&v13.style, 0, 0x4CuLL);
  v13.style = 512;
  v13.lpfnWndProc = (WNDPROC)CIAMSpecialWindowBase::s_SpecialMsgWndProc;
  v13.lpszClassName = *(LPCWSTR *)a2;
  v13.hInstance = (HINSTANCE)&_ImageBase;
  v13.cbWndExtra = 8;
  RegisterClassExW(&v13);
  v4 = *((_DWORD *)a2 + 4);
  v5 = 0;
  LODWORD(v12) = v4;
  LODWORD(v11) = 0;
  LODWORD(v10) = 0;
  LODWORD(v9) = 0;
  LODWORD(v8) = 0;
  WindowInBand = CreateWindowInBand(
                   136314880LL,
                   (__int64)v13.lpszClassName,
                   0LL,
                   0x80000000LL,
                   v8,
                   v9,
                   v10,
                   v11,
                   0LL,
                   0LL,
                   (__int64)&_ImageBase,
                   (__int64)this,
                   v12);
  *((_QWORD *)this + 2) = WindowInBand;
  if ( !WindowInBand )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v5;
}

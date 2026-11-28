/*
 * XREFs of ?Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEBUtagRECT@@PEBUFOLDERSETTINGS@@@Z @ 0x1801AEBF0
 * Callers:
 *     ?Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagRECT@@@Z @ 0x1802C9120 (-Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18008C944 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHFusionCreateWindowEx @ 0x18009CA10 (SHFusionCreateWindowEx.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800D6A98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?SetRect@CExplorerBrowser@@UEAAJPEAPEAXUtagRECT@@@Z @ 0x1801D18F0 (-SetRect@CExplorerBrowser@@UEAAJPEAPEAXUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::Initialize(
        CExplorerBrowser *this,
        HWND a2,
        const struct tagRECT *a3,
        const struct FOLDERSETTINGS *a4)
{
  int Instance; // ebx
  __int64 v9; // r8
  char *v10; // rax
  HACCEL AcceleratorsW; // rax
  HACCEL v12; // r14
  int v13; // eax
  LPACCEL *v14; // rsi
  void *v15; // rcx
  __int64 (__fastcall ***v16)(_QWORD, GUID *, struct tagRECT *); // rcx
  char *v17; // r9
  int ppv; // [rsp+20h] [rbp-89h]
  struct tagRECT v20; // [rsp+60h] [rbp-49h] BYREF
  WNDCLASSW WndClass; // [rsp+70h] [rbp-39h] BYREF

  Instance = -2147418113;
  if ( *((_QWORD *)this + 30) )
    return (unsigned int)Instance;
  if ( (*((_BYTE *)this + 256) & 0x10) == 0 )
  {
    memset_0(&WndClass, 0, sizeof(WndClass));
    WndClass.cbWndExtra = 8;
    WndClass.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
    WndClass.hInstance = g_hinst;
    WndClass.lpszClassName = L"ExplorerBrowserControl";
    WndClass.hbrBackground = (HBRUSH)6;
    RegisterClassW(&WndClass);
    if ( !*((_QWORD *)this + 56) )
    {
      Instance = TResourceStringAllocCopyEx<unsigned short *>(
                   g_hinst,
                   0x7303u,
                   v9,
                   (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                   ppv,
                   (char *)this + 448);
      if ( Instance < 0 )
        return (unsigned int)Instance;
    }
    v10 = (char *)this - 32;
    if ( this != (CExplorerBrowser *)32 )
      v10 = (char *)this + 216;
    *((_QWORD *)this + 31) = SHFusionCreateWindowEx(
                               0x10000u,
                               L"ExplorerBrowserControl",
                               *((LPCWSTR *)this + 56),
                               ~(*((_DWORD *)this + 64) << 17) & 0x800000 | 0x56000000u,
                               a3->left,
                               a3->top,
                               a3->right - a3->left,
                               a3->bottom - a3->top,
                               a2,
                               0LL,
                               g_hinst,
                               v10);
  }
  *((_QWORD *)this + 30) = a2;
  if ( !a2 )
  {
    Instance = -2147024809;
    goto LABEL_31;
  }
  Instance = 0;
  AcceleratorsW = LoadAcceleratorsW(g_hinst, (LPCWSTR)4);
  v12 = AcceleratorsW;
  if ( !AcceleratorsW )
  {
    Instance = -2147467259;
LABEL_31:
    *((_QWORD *)this + 30) = 0LL;
    return (unsigned int)Instance;
  }
  v13 = CopyAcceleratorTableW(AcceleratorsW, 0LL, 0);
  *((_DWORD *)this + 118) = v13;
  if ( v13 <= 0 )
    goto LABEL_17;
  *(_QWORD *)&v20.left = 0LL;
  v14 = (LPACCEL *)((char *)this + 464);
  *((_QWORD *)this + 58) = 0LL;
  Instance = ULongLongMult(v13, 6uLL, (unsigned __int64 *)&v20);
  if ( Instance >= 0 )
    Instance = CTLocalAllocPolicy::Alloc(v15, 64, *(SIZE_T *)&v20.left, (void **)this + 58);
  if ( Instance >= 0 )
  {
    if ( CopyAcceleratorTableW(v12, *v14, *((_DWORD *)this + 118)) == *((_DWORD *)this + 118) )
      goto LABEL_17;
    Instance = -2147467259;
  }
  LocalFree(*v14);
  *v14 = 0LL;
  *((_DWORD *)this + 118) = 0;
LABEL_17:
  DestroyAcceleratorTable(v12);
  if ( Instance < 0 )
    goto LABEL_31;
  if ( a3 )
  {
    v20 = *a3;
    Instance = CExplorerBrowser::SetRect(this, 0LL, &v20);
    if ( Instance < 0 )
      goto LABEL_31;
  }
  if ( a4 )
  {
    *((struct FOLDERSETTINGS *)this + 70) = *a4;
    *((_DWORD *)this + 144) = 1;
    *((_DWORD *)this + 153) = 1;
  }
  Instance = CoCreateInstance(
               &CLSID_BrowserProgressAggregator,
               0LL,
               1u,
               &GUID_18140cbd_aa23_4384_a38d_6a8d3e2be505,
               (LPVOID *)this + 146);
  if ( Instance < 0 )
    goto LABEL_31;
  v16 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct tagRECT *))*((_QWORD *)this + 146);
  *(_QWORD *)&v20.left = 0LL;
  Instance = (**v16)(v16, &GUID_5ea8eec4_c34b_4de0_9b56_0e15fd8c8f80, &v20);
  if ( Instance < 0 )
    goto LABEL_31;
  v17 = this == (CExplorerBrowser *)32 ? 0LL : (char *)this - 16;
  Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(**(_QWORD **)&v20.left + 24LL))(
               *(_QWORD *)&v20.left,
               0LL,
               0LL,
               v17);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v20.left + 16LL))(*(_QWORD *)&v20.left);
  if ( Instance < 0 )
    goto LABEL_31;
  return (unsigned int)Instance;
}

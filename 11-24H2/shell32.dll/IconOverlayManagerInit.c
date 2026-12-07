/*
 * XREFs of IconOverlayManagerInit
 * Callers:
 *     RefreshOverlayImages
 *     SHELL32_GetIconOverlayManager
 *     SHELL32_IconOverlayManagerInit
 *     SHGetIconOverlayIndexW
 * Callees:
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z
 *     ?Release@CFSIconOverlayManager@@UEAAKXZ
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 IconOverlayManagerInit()
{
  unsigned int v0; // ebx
  HANDLE ProcessHeap; // rax
  LPVOID v2; // rdi
  HRESULT v3; // esi
  _QWORD pExceptionObject[3]; // [rsp+20h] [rbp-38h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  v0 = 0;
  if ( qword_180747788 )
  {
    return 1;
  }
  ppv = 0LL;
  ProcessHeap = GetProcessHeap();
  v2 = HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  if ( !v2 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)pExceptionObject;
  }
  *((_DWORD *)v2 + 2) = 1;
  *(_QWORD *)v2 = &CFSIconOverlayManager::`vftable';
  *((_QWORD *)v2 + 2) = 0LL;
  *((_QWORD *)v2 + 3) = 0LL;
  if ( !_IsSHILInited() )
  {
    FileIconInit(1LL);
  }
  v3 = CDSA_Base<FSIconOverlay>::Create((HDSA *)v2 + 2, 10)
     ? QISearch(v2, &stru_180604D68, &GUID_f10b5e34_dd3b_42a7_aa7d_2f4ec54bb09b, &ppv)
     : -2147024882;
  CFSIconOverlayManager::Release((CFSIconOverlayManager *)v2);
  if ( v3 >= 0 && _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180747788, (signed __int64)ppv, 0LL) )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( qword_180747788 )
  {
    return 1;
  }
  return v0;
}

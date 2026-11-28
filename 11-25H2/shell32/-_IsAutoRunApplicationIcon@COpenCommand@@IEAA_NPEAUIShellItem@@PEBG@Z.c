/*
 * XREFs of ?_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z @ 0x1802ADF24
 * Callers:
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802A5E20 (-GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18001CE5C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x180179658 (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1805C726C (-GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall COpenCommand::_IsAutoRunApplicationIcon(
        COpenCommand *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3)
{
  bool v5; // si
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  CMountPoint *v7; // rdi
  int v8; // ebx
  CMountPoint *v10; // [rsp+20h] [rbp-38h] BYREF
  CMountPoint *v11; // [rsp+28h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  pv = 0LL;
  GetDisplayName = a2->lpVtbl->GetDisplayName;
  CoTaskMemFree(0LL);
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))GetDisplayName)(a2, 2147844096LL, &pv) >= 0
    && (PathComparePaths(pv, a3) & 8) != 0 )
  {
    v10 = 0LL;
    if ( (int)CMountPoint::GetMountPoint(a2, &v10) >= 0 )
    {
      v11 = 0LL;
      if ( (int)CMountPoint::GetLocalMountPoint(v10, &v11) >= 0 )
      {
        v7 = v11;
        v8 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v11 + 536LL))(v11);
        CMountPoint::Release(v7);
        v5 = v8 != 0;
      }
      CMountPoint::Release(v10);
    }
  }
  CoTaskMemFree(pv);
  return v5;
}

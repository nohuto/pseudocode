/*
 * XREFs of ?_CheckMountPointTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z @ 0x180480364
 * Callers:
 *     ?_CanAutoplay@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180480120 (-_CanAutoplay@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanEject@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1804801A0 (-_CanEject@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002020C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x1801A6B1C (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1805B119C (-GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDrivesViewCallback::_CheckMountPointTasks(__int64 a1, int a2, _DWORD *a3)
{
  int v3; // ebx
  CMountPoint *v6; // rdi
  CMountPoint *v8; // [rsp+20h] [rbp-38h] BYREF
  struct IShellItem *v9; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  *a3 = 2;
  v9 = 0LL;
  if ( a1 && (*(int (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)a1 + 64LL))(a1, 0LL, &v9) >= 0 )
  {
    v8 = 0LL;
    if ( (int)CMountPoint::GetMountPoint(v9, &v8) < 0 )
    {
LABEL_13:
      ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
      return 0LL;
    }
    v6 = v8;
    if ( a2 )
    {
      if ( a2 != 1
        || !(unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy((const WCHAR *)v8)
        || !(*(unsigned int (__fastcall **)(CMountPoint *, const unsigned __int16 *))(*(_QWORD *)v6 + 16LL))(
              v6,
              L"shell\\Autoplay") )
      {
        goto LABEL_12;
      }
    }
    else
    {
      if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v8 + 480LL))(v8) )
      {
LABEL_12:
        CMountPoint::Release(v6);
        goto LABEL_13;
      }
      LOBYTE(v3) = (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v6 + 280LL))(v6) != 0;
    }
    *a3 = v3;
    goto LABEL_12;
  }
  return 0LL;
}

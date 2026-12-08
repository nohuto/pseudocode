/*
 * XREFs of ?_CheckMountPointTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z
 * Callers:
 *     ?_CanAutoplay@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?_CanEject@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 * Callees:
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrivesViewCallback::_CheckMountPointTasks(struct IShellItemArray *a1, int a2, _DWORD *a3)
{
  int v3; // ebx
  CMountPoint *v6; // rdi
  CMountPoint *v8; // [rsp+20h] [rbp-38h] BYREF
  struct IShellItem *v9; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  *a3 = 2;
  v9 = 0LL;
  if ( a1
    && ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a1->lpVtbl->GetItemAt)(a1, 0LL, &v9) >= 0 )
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

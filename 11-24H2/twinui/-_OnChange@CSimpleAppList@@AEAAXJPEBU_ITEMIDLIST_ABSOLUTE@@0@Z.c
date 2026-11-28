/*
 * XREFs of ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180254A54
 * Callers:
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x1802541AC (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013604 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?Find@?$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJPEBGPEA_K_K@Z @ 0x180195580 (-Find@-$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJPE.c)
 *     ?PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z @ 0x180253F60 (-PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1803914B4 (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSimpleAppList::_OnChange(
        CSimpleAppList *this,
        int a2,
        const ITEMIDLIST *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  LPITEMIDLIST v6; // rax
  const ITEMIDLIST *v7; // r12
  _WORD *v8; // rcx
  __int64 *ppvItem; // rax
  unsigned __int8 v10; // si
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, const PROPERTYKEY *, LPVOID *); // rdi
  const WCHAR *v13; // rdi
  unsigned int i; // ebx
  __int64 v15; // rdx
  ITEMIDLIST *v16; // rbx
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v19; // [rsp+40h] [rbp-10h] BYREF
  int v20; // [rsp+98h] [rbp+48h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+58h] BYREF

  ppv = a4;
  if ( a2 == 2 || a2 == 4 )
  {
    v6 = ILFindChild(*(LPITEMIDLIST *)(*((_QWORD *)this + 25) + 24LL), a3);
    v7 = v6;
    if ( v6 )
    {
      if ( !v6->mkid.cb || (v8 = (USHORT *)((char *)&v6->mkid.cb + v6->mkid.cb)) == 0LL || !*v8 )
      {
        v17 = 0LL;
        ppvItem = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v17);
        if ( SHCreateItemWithParent(
               *(LPCITEMIDLIST *)(*((_QWORD *)this + 25) + 24LL),
               0LL,
               v7,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               (void **)ppvItem) >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
          v10 = 1;
          if ( CoCreateInstance(
                 &CLSID_BackgroundTaskCapability,
                 0LL,
                 1u,
                 &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
                 &ppv) >= 0 )
          {
            v11 = v17;
            pv = 0LL;
            v12 = *(int (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v17 + 136LL);
            CoTaskMemFree(0LL);
            if ( v12(v11, &PKEY_AppUserModel_ID, &pv) >= 0 )
            {
              v20 = 0;
              if ( a2 == 4
                || (int)IsAppLockScreenCapable(v17, ppv, *(unsigned int *)(*((_QWORD *)this + 25) + 32LL), &v20) >= 0
                && (v10 = 0, v20) )
              {
                if ( *(_DWORD *)(*((_QWORD *)this + 25) + 48LL) )
                {
                  v13 = (const WCHAR *)pv;
                  for ( i = 0; ; ++i )
                  {
                    v15 = *((_QWORD *)this + 25);
                    if ( i >= *(_DWORD *)(v15 + 48) )
                      break;
                    v19 = 0LL;
                    if ( (int)CSimpleStringArrayBase<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::Find(
                                (_QWORD *)(*(_QWORD *)(v15 + 40) + 8 * (5LL * i + 1)),
                                v13,
                                &v19) >= 0 )
                      goto LABEL_18;
                  }
                }
                else
                {
LABEL_18:
                  v16 = ILClone(v7);
                  if ( !CAppListHelper::PostMessageW(*((CAppListHelper **)this + 25), v10 + 1034, 0LL, (LPARAM)v16) )
                    ILFree(v16);
                }
              }
            }
            CoTaskMemFree(pv);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
      }
    }
  }
}

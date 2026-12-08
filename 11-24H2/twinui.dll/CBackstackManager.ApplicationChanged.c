/*
 * XREFs of ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z
 *     ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z
 *     ?ApplicationChanged@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 *     ?DeleteItem@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAUIImmersiveApplication@@@Z
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBackstackManager::ApplicationChanged(__int64 a1, __int64 *a2, unsigned int a3, __int64 a4)
{
  unsigned int v4; // r14d
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  struct _FILETIME *v11; // r8
  __int64 (__fastcall *v12)(__int64, __int64 *, int); // rax
  unsigned int v13; // esi
  unsigned int v14; // esi
  unsigned int v15; // esi
  unsigned int v16; // esi
  unsigned int v17; // esi
  __int64 v18; // rcx
  const struct _FILETIME *v20; // r8
  unsigned int updated; // eax
  FILETIME FileTime1; // [rsp+30h] [rbp-10h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-8h] BYREF
  __int64 v24; // [rsp+80h] [rbp+40h] BYREF
  __int64 *v25; // [rsp+88h] [rbp+48h] BYREF

  v25 = a2;
  v4 = 0;
  if ( !*(_DWORD *)(a1 + 40) )
  {
    return v4;
  }
  v9 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 32);
  v24 = 0LL;
  v10 = **v9;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
  if ( v10(v9, &GUID_2ccdcaf2_ca4f_45b0_940b_d5b78a628060, &v24) >= 0 )
  {
    v12 = *(__int64 (__fastcall **)(__int64, __int64 *, int))(*(_QWORD *)v24 + 24LL);
    if ( v12 == CSwitcherNotificationService::ApplicationChanged )
    {
      CSwitcherNotificationService::ApplicationChanged(v24, a2, a3);
    }
    else
    {
      ((void (__fastcall *)(__int64, __int64 *, _QWORD, __int64))v12)(v24, a2, a3, a4);
    }
  }
  v13 = a3 - 1;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 && (v15 = v14 - 2) != 0 )
    {
      v16 = v15 - 1;
      if ( v16 && (v17 = v16 - 1) != 0 )
      {
        if ( v17 != 6 )
        {
          goto LABEL_11;
        }
        CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
          a1 + 48,
          &v25);
        updated = CBackstackManager::_RemoveApp(a1 - 104, a2, 0, 1u);
      }
      else
      {
        FileTime1 = 0LL;
        BackstackHelpers::GetBackstackTimestampForApp((BackstackHelpers *)a2, &FileTime1, v11);
        if ( CompareFileTime(&FileTime1, &BackstackHelpers::s_FILETIME_MAX) )
        {
          goto LABEL_11;
        }
        SystemTimeAsFileTime = 0LL;
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        updated = BackstackHelpers::SetBackstackTimestampForApp(
                    (BackstackHelpers *)a2,
                    (struct IImmersiveApplication *)&SystemTimeAsFileTime,
                    v20);
      }
    }
    else
    {
      LOBYTE(v11) = 1;
      updated = CBackstackManager::_UpdateAppTimestamp(
                  (CBackstackManager *)(a1 - 104),
                  (struct IImmersiveApplication *)a2,
                  v11);
    }
    v4 = updated;
  }
LABEL_11:
  v18 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return v4;
}

/*
 * XREFs of ?ChangedSetting@CLockScreenSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x1802DE8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9CC0 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_AddToLockScreen@CLockScreenSettingProvider@@AEAAJPEBG@Z @ 0x1802DECB0 (-_AddToLockScreen@CLockScreenSettingProvider@@AEAAJPEBG@Z.c)
 *     ?_LockScreenFull@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x1802DEE6C (-_LockScreenFull@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z.c)
 *     ?_OnLockScreen@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x1802DEEFC (-_OnLockScreen@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z.c)
 *     ?_ShowContentionDialog@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x1802DF01C (-_ShowContentionDialog@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenSettingProvider::ChangedSetting(
        CLockScreenSettingProvider *this,
        __int64 (__fastcall ***a2)(struct ISetting *, GUID *, __int64 *))
{
  __int64 (__fastcall **v3)(struct ISetting *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v4)(struct ISetting *, GUID *, __int64 *); // rbx
  HRESULT v5; // ebx
  CLockScreenSettingProvider *v6; // rcx
  CLockScreenSettingProvider *v7; // rcx
  unsigned __int16 *v8; // rdi
  CLockScreenSettingProvider *v9; // rcx
  unsigned __int16 *v11; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+38h] [rbp-8h] BYREF
  int v13; // [rsp+68h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+30h] BYREF
  int v15; // [rsp+78h] [rbp+38h] BYREF

  if ( !a2 )
    return 1;
  v3 = *a2;
  v12 = 0LL;
  v4 = *v3;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  v5 = v4((struct ISetting *)a2, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, &v12);
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v12 + 40LL))(v12, &v11);
    if ( v5 >= 0 )
    {
      v13 = 0;
      v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 96LL))(v12, &v13);
      if ( v5 >= 0 )
      {
        LODWORD(ppv) = 0;
        v5 = CLockScreenSettingProvider::_OnLockScreen(v6, v11, (int *)&ppv);
        if ( v5 >= 0 )
        {
          if ( (_DWORD)ppv )
          {
            if ( !v13 )
            {
              v8 = v11;
              ppv = 0LL;
              v5 = CoCreateInstance(
                     &CLSID_LockScreenApplicationManager,
                     0LL,
                     1u,
                     &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
                     &ppv);
              if ( v5 >= 0 )
                v5 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 48LL))(
                       ppv,
                       v8,
                       0LL);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
            }
          }
          else if ( v13 )
          {
            LODWORD(ppv) = 0;
            v5 = CLockScreenSettingProvider::_LockScreenFull(v7, v11, (int *)&ppv);
            if ( v5 >= 0 )
            {
              if ( (_DWORD)ppv )
              {
                v15 = 0;
                v5 = CLockScreenSettingProvider::_ShowContentionDialog(v9, v11, &v15);
                if ( v5 >= 0 && !v15 )
                  v5 = 1;
              }
              else
              {
                v5 = CLockScreenSettingProvider::_AddToLockScreen(v9, v11);
              }
            }
          }
        }
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v11);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  if ( v5 < 0 )
    return 1;
  return (unsigned int)v5;
}

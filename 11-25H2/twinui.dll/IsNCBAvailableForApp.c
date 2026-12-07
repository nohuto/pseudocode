/*
 * XREFs of ?IsNCBAvailableForApp@@YA_NPEBG0@Z
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z
 * Callees:
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z
 *     ?GetNCBAvailableEntries@@YAIXZ
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoCreateInstance_0
 *     CoTaskMemFree_0
 */

char __fastcall IsNCBAvailableForApp(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  const WCHAR *v2; // rbx
  char v3; // di
  struct REGISTERED_NCB_ENTRY *v4; // r14
  __int64 i; // rbx
  struct ILockScreenApplicationManager *v7; // [rsp+30h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-10h] BYREF
  struct IBackgroundTaskCapability *ppv; // [rsp+70h] [rbp+28h] BYREF
  const unsigned __int16 *v10; // [rsp+78h] [rbp+30h] BYREF
  LPCWCH lpString1; // [rsp+80h] [rbp+38h] BYREF
  struct REGISTERED_NCB_ENTRY *v12; // [rsp+88h] [rbp+40h] BYREF

  v10 = a2;
  pv = 0LL;
  v2 = a1;
  if ( (int)GetParentAppId(a1, 0LL, (unsigned __int16 **)&pv) >= 0 )
  {
    v2 = (const WCHAR *)pv;
  }
  ppv = 0LL;
  v3 = 0;
  if ( CoCreateInstance_0(
         &CLSID_BackgroundTaskCapability,
         0LL,
         1u,
         &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
         (LPVOID *)&ppv) >= 0 )
  {
    if ( IsAppNCBCapable(ppv, v2) )
    {
      v7 = 0LL;
      if ( CoCreateInstance_0(
             &CLSID_LockScreenApplicationManager,
             0LL,
             1u,
             &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
             (LPVOID *)&v7) >= 0 )
      {
        v12 = 0LL;
        LODWORD(v10) = 0;
        if ( (int)GetRegisteredNCBEntries(ppv, v7, 0LL, &v12, (unsigned int *)&v10) >= 0 )
        {
          if ( (_DWORD)v10 == (unsigned int)GetNCBAvailableEntries() )
          {
            lpString1 = 0LL;
            if ( (int)GetPackageFullNameFromAppId(v2, (unsigned __int16 **)&lpString1) >= 0 )
            {
              v4 = v12;
              for ( i = 0LL; (unsigned int)i < (unsigned int)v10; i = (unsigned int)(i + 1) )
              {
                if ( CompareStringOrdinal(lpString1, -1, *((LPCWCH *)v4 + 5 * i), -1, 1) == 2 )
                {
                  v3 = 1;
                  break;
                }
                v3 = 0;
              }
              CoTaskMemFree_0((LPVOID)lpString1);
            }
          }
          else
          {
            v3 = 1;
          }
          FreeRegisteredNCBEntries((LPVOID **)&v12, (unsigned int)v10);
        }
        (*(void (__fastcall **)(struct ILockScreenApplicationManager *))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    (*(void (__fastcall **)(struct IBackgroundTaskCapability *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CoTaskMemFree_0(pv);
  return v3;
}

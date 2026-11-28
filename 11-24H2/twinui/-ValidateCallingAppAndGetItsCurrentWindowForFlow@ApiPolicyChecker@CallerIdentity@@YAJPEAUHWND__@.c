/*
 * XREFs of ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x18038B470
 * Callers:
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z @ 0x1801A7034 (-_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180306494 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18003DFA8 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180076800 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x18019CE70 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_18019CE70.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x18038B104 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x18038BC80 (-FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::ValidateCallingAppAndGetItsCurrentWindowForFlow(
        HWND hwnd,
        HWND a2,
        _QWORD *a3,
        HWND *a4)
{
  char v6; // r14
  unsigned __int16 **v7; // rdx
  int CallingProcessAppId; // ebx
  HWND Ancestor; // rax
  CallerIdentity *v10; // rdi
  unsigned __int16 **v11; // r8
  struct IImmersiveApplication **v12; // r8
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64, GUID *, __int64 *); // rdi
  int *v15; // r8
  HWND__ v17[2]; // [rsp+30h] [rbp-79h] BYREF
  int v18; // [rsp+38h] [rbp-71h] BYREF
  unsigned __int16 v19[2]; // [rsp+3Ch] [rbp-6Dh] BYREF
  __int64 v20; // [rsp+40h] [rbp-69h] BYREF
  __int64 v21; // [rsp+48h] [rbp-61h] BYREF
  CallerIdentity::ApiPolicyChecker *v22; // [rsp+50h] [rbp-59h] BYREF
  __int64 v23; // [rsp+58h] [rbp-51h]
  __int64 v24; // [rsp+60h] [rbp-49h]
  HWND__ v25[2]; // [rsp+68h] [rbp-41h] BYREF
  __int64 v26; // [rsp+70h] [rbp-39h]
  __int64 v27; // [rsp+78h] [rbp-31h]
  _BYTE v28[40]; // [rsp+80h] [rbp-29h] BYREF
  int v29; // [rsp+A8h] [rbp-1h]

  *a3 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v6 = (char)a2;
  v24 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  v23 = -1LL;
  v24 = -1LL;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&v22, v7);
  if ( CallingProcessAppId >= 0 )
  {
    Ancestor = GetAncestor(hwnd, 2u);
    *(_QWORD *)&v25[0].unused = 0LL;
    v10 = (CallerIdentity *)Ancestor;
    v26 = 0LL;
    v27 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
    v26 = -1LL;
    v27 = -1LL;
    CallingProcessAppId = CallerIdentity::GetImmersiveAppIdFromWindow(v10, v25, v11);
    if ( CallingProcessAppId >= 0 )
    {
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)&v22,
             (__int64)v25) == 2 )
      {
        *(_QWORD *)&v17[0].unused = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17[0].unused);
        CallingProcessAppId = CallerIdentity::FindApplication((struct IUnknown *)v10, v17, v12);
        if ( CallingProcessAppId >= 0 )
        {
          if ( !v6
            && (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v17[0].unused + 328LL))(
                 *(_QWORD *)&v17[0].unused,
                 0LL)
            && ((memset_0(v28, 0, 0x50uLL),
                 (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)&v17[0].unused + 216LL))(
                   *(_QWORD *)&v17[0].unused,
                   v28) < 0)
             || v29 == 2) )
          {
            CallingProcessAppId = -2147024891;
          }
          else
          {
            v13 = *(_QWORD *)&v17[0].unused;
            v20 = 0LL;
            v14 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(**(_QWORD **)&v17[0].unused + 24LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
            CallingProcessAppId = v14(v13, 1LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v20);
            if ( CallingProcessAppId >= 0 )
            {
              v21 = 0LL;
              CallingProcessAppId = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 32LL))(v20, &v21);
              if ( CallingProcessAppId >= 0 )
              {
                v18 = 0;
                if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)&v17[0].unused + 168LL))(
                       *(_QWORD *)&v17[0].unused,
                       &v18) >= 0
                  && v18
                  || (*(_DWORD *)v19 = 0,
                      CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(v22, v19, v15),
                      *(_DWORD *)v19) )
                {
                  *a3 = v21;
                }
                else
                {
                  CallingProcessAppId = -2147024891;
                }
              }
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17[0].unused);
      }
      else
      {
        CallingProcessAppId = -2147024891;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  return (unsigned int)CallingProcessAppId;
}

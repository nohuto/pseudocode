/*
 * XREFs of ?ToastPromptForChkDsk@CAutoPlayUI@@UEAAJPEBGPEAH1@Z @ 0x180169900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z @ 0x18002F0A0 (-GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18002F0F0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1800A46D0 (SHFormatResMessageArgAlloc.c)
 *     ?ResultFromLastError@@YAJXZ @ 0x18010F3A4 (-ResultFromLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x180167B2C (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoPlayUI::ToastPromptForChkDsk(CAutoPlayUI *this, const WCHAR *a2, int *a3, int *a4)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v9; // rcx
  int Error; // esi
  HANDLE EventW; // rax
  struct ISystemToastPrompt *v12; // rdi
  __int64 (__fastcall *v13)(struct ISystemToastPrompt *, __int64, __int64 *); // rsi
  __int64 (__fastcall *v14)(struct ISystemToastPrompt *, __int64, __int64, HSTRING); // rsi
  __int64 (__fastcall *v15)(struct ISystemToastPrompt *, __int64, __int64, HSTRING); // rsi
  const unsigned __int16 *v16; // rdx
  __int64 (__fastcall *v17)(struct ISystemToastPrompt *, __int64, HSTRING, int *); // rsi
  HSTRING *v18; // rax
  int v19; // ecx
  int v20; // eax
  __int64 v22; // [rsp+30h] [rbp-39h] BYREF
  int v23; // [rsp+38h] [rbp-31h] BYREF
  struct ISystemToastPrompt *v24; // [rsp+40h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-21h] BYREF
  HSTRING string[4]; // [rsp+50h] [rbp-19h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v9 = *((_QWORD *)this + 2);
  Error = 0;
  if ( v9 )
  {
    WaitForSingleObject(*(HANDLE *)(v9 + 368), 0xFFFFFFFF);
    LeaveCriticalSection(v4);
    WaitForSingleObject(*((HANDLE *)this + 8), 0xFFFFFFFF);
    EnterCriticalSection(v4);
  }
  if ( ((*((_QWORD *)this + 9) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 9) = EventW;
    if ( !EventW )
      Error = ResultFromLastError();
    *((_BYTE *)this + 80) = Error >= 0;
  }
  LeaveCriticalSection(v4);
  *a3 = 0;
  *a4 = 0;
  if ( Error >= 0 )
  {
    v24 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
    Error = GetSystemToastPrompt(&v24);
    if ( Error >= 0 )
    {
      v22 = 0LL;
      v12 = v24;
      v13 = *(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64 *))(*(_QWORD *)v24 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
      Error = v13(v12, 5LL, &v22);
      if ( Error >= 0 )
      {
        v14 = *(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, HSTRING))(*(_QWORD *)v12 + 56LL);
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, a2);
        Error = v14(v12, v22, 1LL, string[0]);
        if ( Error >= 0 )
        {
          pv = 0LL;
          Error = SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9995LL, (__int64)&pv);
          if ( Error >= 0 )
          {
            v15 = *(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, HSTRING))(*(_QWORD *)v12 + 56LL);
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)string,
              (const WCHAR *)pv);
            Error = v15(v12, v22, 2LL, string[0]);
            if ( Error >= 0 )
            {
              v23 = 0;
              v17 = *(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, HSTRING, int *))(*(_QWORD *)v12 + 32LL);
              v18 = Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[29])v16);
              Error = v17(v12, v22, *v18, &v23);
              if ( Error >= 0 )
              {
                EnterCriticalSection(v4);
                v19 = v23;
                if ( v23 || (v20 = 1, !*((_BYTE *)this + 80)) )
                  v20 = 0;
                *a3 = v20;
                *a4 = v19 == 1;
                *((_BYTE *)this + 80) = 0;
                LeaveCriticalSection(v4);
              }
            }
            CoTaskMemFree(pv);
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  }
  return (unsigned int)Error;
}

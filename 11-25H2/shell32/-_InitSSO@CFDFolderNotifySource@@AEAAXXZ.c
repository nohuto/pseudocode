/*
 * XREFs of ?_InitSSO@CFDFolderNotifySource@@AEAAXXZ @ 0x1803AE7AC
 * Callers:
 *     ?s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z @ 0x1803AF200 (-s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_EnsureEventName@CFDFolderNotifySource@@AEAAJXZ @ 0x1803AE2D8 (-_EnsureEventName@CFDFolderNotifySource@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CFDFolderNotifySource::_InitSSO(CFDFolderNotifySource *this)
{
  _DWORD *v2; // rdi
  const WCHAR *v3; // r9
  HANDLE v4; // rax
  PSECURITY_DESCRIPTOR v5; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+38h] [rbp-28h] BYREF
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+40h] [rbp-20h] BYREF

  AcquireSRWLockExclusive(&g_srwFDNotifySourceLock);
  v2 = (_DWORD *)((char *)this + 32);
  if ( !*((_DWORD *)this + 8) && CoInitializeEx(0LL, 4u) >= 0 )
  {
    ppv = 0LL;
    if ( CoCreateInstance(&CLSID_PublicationServices, 0LL, 1u, &GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68, &ppv) >= 0 )
    {
      if ( *((_QWORD *)this + 2) )
        goto LABEL_17;
      if ( (int)CFDFolderNotifySource::_EnsureEventName(this) >= 0 )
      {
        SecurityDescriptor = 0LL;
        if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
               L"D:(A;;FA;;;S-1-5-80-2620923248-4247863784-3378508180-2659151310-2535246811)",
               1u,
               &SecurityDescriptor,
               0LL) )
        {
          v3 = (const WCHAR *)*((_QWORD *)this + 3);
          *(&EventAttributes.nLength + 1) = 0;
          *(&EventAttributes.bInheritHandle + 1) = 0;
          EventAttributes.bInheritHandle = 0;
          EventAttributes.lpSecurityDescriptor = SecurityDescriptor;
          EventAttributes.nLength = 24;
          v4 = CreateEventW(&EventAttributes, 0, 0, v3);
          v5 = SecurityDescriptor;
          *((_QWORD *)this + 2) = v4;
          LocalFree(v5);
        }
      }
      if ( *((_QWORD *)this + 2) )
      {
LABEL_17:
        if ( (*(int (__fastcall **)(LPVOID, _QWORD, const wchar_t *, __int64, char *))(*(_QWORD *)ppv + 24LL))(
               ppv,
               *((_QWORD *)this + 3),
               L"ShellPublishing",
               40LL,
               (char *)this + 32) >= 0
          && !RegisterWaitForSingleObject(
                (PHANDLE)this + 1,
                *((HANDLE *)this + 2),
                CFDFolderNotifySource::s_PubSvcListenerCallback,
                (PVOID)(unsigned int)*v2,
                0xFFFFFFFF,
                0) )
        {
          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, (unsigned int)*v2);
          *v2 = 0;
        }
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoUninitialize();
  }
  ReleaseSRWLockExclusive(&g_srwFDNotifySourceLock);
}

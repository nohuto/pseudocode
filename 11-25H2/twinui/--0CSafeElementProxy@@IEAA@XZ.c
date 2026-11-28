/*
 * XREFs of ??0CSafeElementProxy@@IEAA@XZ @ 0x1802E1A64
 * Callers:
 *     ??0SettingsController@@IEAA@XZ @ 0x1802E1AC4 (--0SettingsController@@IEAA@XZ.c)
 *     ??0AccountsSettingsController@@IEAA@XZ @ 0x1802E5DBC (--0AccountsSettingsController@@IEAA@XZ.c)
 *     ?Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x1803AC25C (-Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z.c)
 * Callees:
 *     <none>
 */

CSafeElementProxy *__fastcall CSafeElementProxy::CSafeElementProxy(CSafeElementProxy *this)
{
  *(_QWORD *)this = &CSafeElementProxy::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 1;
  *((_DWORD *)this + 9) = GetCurrentThreadId();
  InitializeSRWLock((PSRWLOCK)this + 5);
  return this;
}

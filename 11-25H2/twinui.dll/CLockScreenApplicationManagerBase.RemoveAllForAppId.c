/*
 * XREFs of ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoTaskMemFree_0
 */

__int64 __fastcall CLockScreenApplicationManagerBase::RemoveAllForAppId(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int ParentAppId; // edi
  __int64 (__fastcall *v6)(CLockScreenApplicationManagerBase *, __int64, const unsigned __int16 *); // rax
  unsigned __int16 **v8; // [rsp+40h] [rbp-10h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-8h] BYREF

  lpString1 = 0LL;
  ParentAppId = GetParentAppId(a2, 0LL, (unsigned __int16 **)&lpString1);
  if ( (int)(ParentAppId + 0x80000000) < 0 || ParentAppId == -2147023728 )
  {
    v6 = *(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, const unsigned __int16 *))(*(_QWORD *)this + 24LL);
    v8 = 0LL;
    ParentAppId = v6(this, 2LL, a3);
    if ( ParentAppId >= 0 )
    {
      FreeRegisteredAppsList((LPVOID **)&v8, 0);
    }
    CoTaskMemFree_0((LPVOID)lpString1);
  }
  return (unsigned int)ParentAppId;
}

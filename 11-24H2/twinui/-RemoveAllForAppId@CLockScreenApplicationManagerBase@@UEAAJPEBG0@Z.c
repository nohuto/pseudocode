/*
 * XREFs of ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x18038D6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x1800C16D8 (-GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x1800D658C (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     CoTaskMemFree_0 @ 0x1801126A9 (CoTaskMemFree_0.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x18038F4AC (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::RemoveAllForAppId(
        CLockScreenApplicationManagerBase *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  const WCHAR *v3; // rsi
  int ParentAppId; // edi
  __int64 (__fastcall *v7)(CLockScreenApplicationManagerBase *, __int64, const unsigned __int16 *); // rax
  unsigned int v8; // edx
  unsigned int i; // ebx
  const WCHAR *v10; // r8
  __int64 v12; // [rsp+28h] [rbp-28h]
  unsigned int *v13; // [rsp+30h] [rbp-20h]
  int v14; // [rsp+38h] [rbp-18h]
  unsigned __int16 **v15; // [rsp+40h] [rbp-10h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v17; // [rsp+98h] [rbp+48h] BYREF

  v3 = a2;
  lpString1 = 0LL;
  ParentAppId = GetParentAppId(a2, 0LL, (unsigned __int16 **)&lpString1);
  if ( (int)(ParentAppId + 0x80000000) < 0 || ParentAppId == -2147023728 )
  {
    v13 = &v17;
    if ( lpString1 )
      v3 = lpString1;
    v7 = *(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, const unsigned __int16 *))(*(_QWORD *)this + 24LL);
    HIDWORD(v12) = 0;
    v15 = 0LL;
    v17 = 0;
    ParentAppId = v7(this, 2LL, a3);
    if ( ParentAppId >= 0 )
    {
      v8 = v17;
      for ( i = 0; i < v8; ++i )
      {
        v10 = (const WCHAR *)v15[i];
        if ( v10 )
        {
          if ( CompareStringOrdinal(v3, -1, v10, -1, 1) == 2 )
          {
            LOBYTE(v14) = 0;
            LOBYTE(v13) = 1;
            LODWORD(v12) = i;
            ParentAppId = CLockScreenApplicationManagerBase::_SetRegisteredApp(
                            this,
                            2LL,
                            a3,
                            v15[i],
                            0LL,
                            v12,
                            v13,
                            v14);
          }
          v8 = v17;
        }
      }
      FreeRegisteredAppsList((LPVOID **)&v15, v8);
    }
    CoTaskMemFree_0((LPVOID)lpString1);
  }
  return (unsigned int)ParentAppId;
}

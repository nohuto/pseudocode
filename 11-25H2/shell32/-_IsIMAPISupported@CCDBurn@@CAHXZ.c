/*
 * XREFs of ?_IsIMAPISupported@CCDBurn@@CAHXZ @ 0x18004797C
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x1800472D0 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x180047C18 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 CCDBurn::_IsIMAPISupported(void)
{
  unsigned int v0; // ebx
  __int16 v2; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v3; // [rsp+38h] [rbp-20h] BYREF

  v0 = 0;
  v3 = 0LL;
  if ( CoCreateInstance(&CLSID_MsftDiscMaster2, 0LL, 0x4017u, &GUID_27354130_7f64_5b0f_8f00_5d77afbe261e, &v3) >= 0 )
  {
    v2 = 0;
    if ( (*(int (__fastcall **)(LPVOID, __int16 *))(*(_QWORD *)v3 + 80LL))(v3, &v2) >= 0 )
      LOBYTE(v0) = v2 != 0;
  }
  if ( v3 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
  return v0;
}

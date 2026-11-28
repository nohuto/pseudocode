/*
 * XREFs of ?IsLocationBlockedByPolicy@@YAHPEBG@Z @ 0x1802A8A94
 * Callers:
 *     ?CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x1802A354C (-CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall IsLocationBlockedByPolicy(const unsigned __int16 *a1)
{
  BOOL v1; // ebx
  __int64 v4; // [rsp+30h] [rbp-30h] BYREF
  __int64 v5; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  int v7; // [rsp+48h] [rbp-18h] BYREF
  int v8; // [rsp+4Ch] [rbp-14h] BYREF

  v1 = 0;
  ppv = 0LL;
  if ( CoCreateInstance(
         &GUID_7d096c5f_ac08_4f1f_beb7_5c22c517ce39,
         0LL,
         0x15u,
         &GUID_ab310581_ac80_11d1_8df3_00c04fb6ef69,
         &ppv) >= 0 )
  {
    v5 = 0LL;
    if ( (*(int (__fastcall **)(LPVOID, const wchar_t *, __int64 *))(*(_QWORD *)ppv + 80LL))(ppv, L"SystemIndex", &v5) >= 0 )
    {
      v4 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 224LL))(v5, &v4) >= 0 )
      {
        v7 = 0;
        v8 = 0;
        if ( (*(int (__fastcall **)(__int64, const unsigned __int16 *, int *, int *))(*(_QWORD *)v4 + 112LL))(
               v4,
               a1,
               &v7,
               &v8) >= 0
          && !v7 )
        {
          v1 = v8 == 3;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v1;
}

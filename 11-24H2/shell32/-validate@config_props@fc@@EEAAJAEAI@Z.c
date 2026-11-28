/*
 * XREFs of ?validate@config_props@fc@@EEAAJAEAI@Z @ 0x1802747D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall fc::config_props::validate(fc::config_props *this, unsigned int *a2)
{
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v5; // [rsp+24h] [rbp-14h]

  (*(void (__fastcall **)(fc::config_props *, unsigned int *))(*(_QWORD *)this + 80LL))(this, &v4);
  if ( v5 )
    *a2 = v5;
  return v4;
}

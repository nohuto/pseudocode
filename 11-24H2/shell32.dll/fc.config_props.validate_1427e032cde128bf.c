/*
 * XREFs of ?validate@config_props@fc@@EEAAJAEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall fc::config_props::validate(fc::config_props *this, unsigned int *a2)
{
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v5; // [rsp+24h] [rbp-14h]

  (*(void (__fastcall **)(fc::config_props *, unsigned int *))(*(_QWORD *)this + 80LL))(this, &v4);
  if ( v5 )
  {
    *a2 = v5;
  }
  return v4;
}

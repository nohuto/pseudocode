/*
 * XREFs of __security_init_cookie
 * Callers:
 *     NtProcessStartupW
 * Callees:
 *     __security_init_cookie_ex
 */

void __cdecl _security_init_cookie()
{
  if ( !_security_cookie || _security_cookie == 0x2B992DDFA232LL )
  {
    _security_init_cookie_ex(&_security_cookie);
  }
  _security_cookie_complement = ~_security_cookie;
}

/*
 * XREFs of ?IsConnected@CBandProxy@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBandProxy::IsConnected(CBandProxy *this)
{
  int Browser; // ebx
  void *v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  Browser = CBandProxy::_GetBrowser(this, &GUID_00000000_0000_0000_c000_000000000046, &v3);
  if ( Browser >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)Browser;
}

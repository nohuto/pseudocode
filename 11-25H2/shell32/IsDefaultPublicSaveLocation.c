/*
 * XREFs of IsDefaultPublicSaveLocation @ 0x1805325BC
 * Callers:
 *     HasDefaultSaveLocation @ 0x1805324F4 (HasDefaultSaveLocation.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     IPropertyStore_GetBool @ 0x18054A694 (IPropertyStore_GetBool.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsDefaultPublicSaveLocation(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  v1 = *a1;
  v2 = 0;
  v4 = 0;
  v5 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))(v1 + 176))(
         a1,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v5) >= 0 )
  {
    IPropertyStore_GetBool(v5, &PKEY_IsDefaultNonOwnerSaveLocation, &v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    return v4;
  }
  return v2;
}

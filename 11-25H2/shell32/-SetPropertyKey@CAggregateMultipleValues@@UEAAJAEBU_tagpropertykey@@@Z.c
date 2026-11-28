/*
 * XREFs of ?SetPropertyKey@CAggregateMultipleValues@@UEAAJAEBU_tagpropertykey@@@Z @ 0x18041BAD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAggregateMultipleValues::SetPropertyKey(
        CAggregateMultipleValues *this,
        const struct _tagpropertykey *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rcx
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
  v6 = 0LL;
  v4 = (**v2)(v2, &GUID_fc0ca0a7_c316_4fd2_9031_3e628e6d4f23, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *))(*(_QWORD *)v6 + 24LL))(v6, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}

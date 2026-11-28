/*
 * XREFs of ?IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z @ 0x1800150E0
 * Callers:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x180015050 (-IsGroupView@CDefView@@UEAAHXZ.c)
 * Callees:
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IResultShape_IsGrouped(struct IResultShape *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-38h] BYREF
  GUID rguid1; // [rsp+38h] [rbp-30h] BYREF
  int v5; // [rsp+48h] [rbp-20h]

  v1 = 0;
  if ( a1 )
  {
    rguid1 = 0LL;
    v5 = 0;
    v3 = 0LL;
    if ( (*(int (__fastcall **)(struct IResultShape *, GUID *, GUID *, __int64 *))(*(_QWORD *)a1 + 56LL))(
           a1,
           &rguid1,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           &v3) >= 0
      && (v5 || !IsEqualGUID(&rguid1, &PKEY_Null.fmtid)) )
    {
      v1 = 1;
    }
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}

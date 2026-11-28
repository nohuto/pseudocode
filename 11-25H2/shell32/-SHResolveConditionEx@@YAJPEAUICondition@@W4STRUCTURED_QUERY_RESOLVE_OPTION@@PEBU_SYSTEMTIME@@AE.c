/*
 * XREFs of ?SHResolveConditionEx@@YAJPEAUICondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PEBU_SYSTEMTIME@@AEBU_GUID@@PEAPEAX@Z @ 0x1804218BC
 * Callers:
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x1804219B8 (-_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVAR.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHResolveConditionEx(
        struct ICondition *a1,
        enum STRUCTURED_QUERY_RESOLVE_OPTION a2,
        const struct _SYSTEMTIME *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v7; // ebx
  LPVOID v9; // [rsp+40h] [rbp-28h] BYREF

  v9 = 0LL;
  *a5 = 0LL;
  v7 = CoCreateInstance(
         &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
         0LL,
         1u,
         &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
         &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, struct ICondition *, _QWORD, const struct _SYSTEMTIME *, GUID *, void **))(*(_QWORD *)v9 + 120LL))(
           v9,
           a1,
           0LL,
           a3,
           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           a5);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}

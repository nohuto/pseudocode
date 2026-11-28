/*
 * XREFs of ?CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@0PEAPEAUIFilterCondition@@@Z @ 0x180552FA8
 * Callers:
 *     CreateFilterConditionFromPropertyValue @ 0x180553B08 (CreateFilterConditionFromPropertyValue.c)
 * Callees:
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D934 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateFilterConditionValueEx(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const struct _tagpropertykey *a3,
        enum tagCONDITION_OPERATION a4,
        const struct tagPROPVARIANT *a5,
        const unsigned __int16 *a6,
        struct IFilterCondition **a7)
{
  int Instance; // ebx
  __int64 v11; // [rsp+70h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp-30h] BYREF

  ppv = 0LL;
  *a7 = 0LL;
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               &ppv);
  if ( Instance >= 0 )
  {
    v11 = 0LL;
    Instance = (*(__int64 (__fastcall **)(LPVOID, const struct _tagpropertykey *, __int64, const struct tagPROPVARIANT *, _QWORD, const WCHAR *, _QWORD, _QWORD, _QWORD, int, GUID *, __int64 *))(*(_QWORD *)ppv + 112LL))(
                 ppv,
                 a3,
                 1LL,
                 a5,
                 0LL,
                 &pszStart,
                 0LL,
                 0LL,
                 0LL,
                 8,
                 &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                 &v11);
    if ( Instance >= 0 )
    {
      Instance = CFilterCondition::s_CreateInstance(
                   (__int64)a1,
                   0LL,
                   (__int64)a3,
                   0,
                   v11,
                   &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                   (void **)a7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Instance;
}

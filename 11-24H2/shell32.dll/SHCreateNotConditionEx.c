/*
 * XREFs of SHCreateNotConditionEx
 * Callers:
 *     ?_CreateAttribCondition@CDefView@@AEAAJPEAUIConditionFactory2@@KW4ATTRIB_CONDITION_TYPE@1@AEBU_GUID@@PEAPEAX@Z
 *     ?ExpandWordWheelNotCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SHCreateNotConditionEx(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        struct IConditionFactory2 *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 (__fastcall **v4)(_QWORD, GUID *, __int64 *); // rax
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h] BYREF

  v4 = *a1;
  v11 = 0LL;
  v10 = 0LL;
  v8 = (*v4)(a1, &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7, &v10);
  if ( v8 >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(struct IConditionFactory2 *, __int64, _QWORD, __int64, __int64 *))a2->lpVtbl->CreateNegation)(
           a2,
           v10,
           0LL,
           a3,
           &v11);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  *a4 = v11;
  return (unsigned int)v8;
}

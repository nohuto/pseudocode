/*
 * XREFs of ?GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D7F20
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     CreateSimplePropertyChangeFromUnknown @ 0x1804BEE80 (CreateSimplePropertyChangeFromUnknown.c)
 *     CreateFilterConditionFromPropertyValue @ 0x180553B08 (CreateFilterConditionFromPropertyValue.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyControlBase::GetValue(CPropertyControlBase *this, const struct _GUID *a2, void **a3)
{
  __int64 *v3; // r14
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rcx
  int FilterConditionFromPropertyValue; // eax
  int v11; // r8d
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF

  v3 = (__int64 *)((char *)this - 64);
  v7 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 8) + 128LL))((char *)this - 64);
  if ( v7 < 0 && (IsEqualGUID(a2, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431) || IsEqualGUID(a2, &IID_IFilterCondition)) )
  {
    v8 = *v3;
    v13 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))(v8 + 128))(
           v3,
           &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
           &v13);
    if ( v7 >= 0 )
    {
      if ( IsEqualGUID(a2, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431) )
      {
        FilterConditionFromPropertyValue = CreateSimplePropertyChangeFromUnknown(v9, v13, a2, a3);
      }
      else
      {
        if ( !IsEqualGUID(a2, &IID_IFilterCondition) )
        {
          v7 = -2147418113;
          goto LABEL_11;
        }
        FilterConditionFromPropertyValue = CreateFilterConditionFromPropertyValue(
                                             *((_QWORD *)this + 3),
                                             v13,
                                             v11,
                                             (_DWORD)a2,
                                             (__int64)a3);
      }
      v7 = FilterConditionFromPropertyValue;
LABEL_11:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return (unsigned int)v7;
}

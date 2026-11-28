/*
 * XREFs of std::remove_if_std::_List_iterator_std::_List_val_std::_List_simple_types_std::shared_ptr_Microsoft::Diagnostics::TimeTriggerInst_________Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule_::_2_::_lambda_1___ @ 0x18018689C
 * Callers:
 *     ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180025C2C (-Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     _Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule_::_2_::_lambda_1_::operator() @ 0x18001C104 (_Microsoft--Diagnostics--TimeTriggerScheduler--Unschedule_--_2_--_lambda_1_--operator().c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 **std::remove_if_std::_List_iterator_std::_List_val_std::_List_simple_types_std::shared_ptr_Microsoft::Diagnostics::TimeTriggerInst_________Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule_::_2_::_lambda_1___(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3,
        ...)
{
  __int64 *v6; // rdi
  __int64 *v7; // r15
  __int64 v8; // rax
  __int64 v9; // rdx
  std::_Ref_count_base *v10; // rcx
  __int64 **result; // rax
  const struct _GUID *v12; // [rsp+40h] [rbp+8h] BYREF
  const struct _GUID *v13; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, const struct _GUID *);
  v12 = v13;
  while ( 1 )
  {
    if ( a2 == a3 )
    {
      v6 = a2;
      goto LABEL_12;
    }
    if ( Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule_::_2_::_lambda_1_::operator()(
           &v12,
           (const struct _GUID **)a2 + 2) )
    {
      break;
    }
    a2 = (__int64 *)*a2;
  }
  v6 = a2;
  while ( 1 )
  {
    a2 = (__int64 *)*a2;
    if ( a2 == a3 )
      break;
    v7 = a2 + 2;
    if ( !Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule_::_2_::_lambda_1_::operator()(
            (const struct _GUID **)va,
            (const struct _GUID **)a2 + 2) )
    {
      v8 = *v7;
      *v7 = 0LL;
      v9 = a2[3];
      a2[3] = 0LL;
      v6[2] = v8;
      v10 = (std::_Ref_count_base *)v6[3];
      v6[3] = v9;
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
      v6 = (__int64 *)*v6;
    }
  }
LABEL_12:
  result = a1;
  *a1 = v6;
  return result;
}

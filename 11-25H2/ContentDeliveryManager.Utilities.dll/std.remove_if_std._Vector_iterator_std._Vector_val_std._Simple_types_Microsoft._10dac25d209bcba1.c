/*
 * XREFs of std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::WeakRef_______lambda_7b359f7de2cb9222ee62c5860a33e596___
 * Callers:
 *     ?UnregisterSubscription@SubscriptionManagerImpl@Internal@TargetedContent@ContentManagement@@UEAAJPEAUHSTRING__@@PEAUISubscriptionPriv@234@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_7b359f7de2cb9222ee62c5860a33e596_::operator()
 */

// Hidden C++ exception states: #wind=1
Microsoft::WRL::WeakRef **__fastcall std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::WeakRef_______lambda_7b359f7de2cb9222ee62c5860a33e596___(
        Microsoft::WRL::WeakRef **a1,
        Microsoft::WRL::WeakRef *a2,
        Microsoft::WRL::WeakRef *a3,
        struct IInspectable *a4)
{
  Microsoft::WRL::WeakRef *v6; // rsi
  Microsoft::WRL::WeakRef *v8; // r14
  Microsoft::WRL::WeakRef *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  Microsoft::WRL::WeakRef **result; // rax
  char v13; // [rsp+20h] [rbp-28h] BYREF
  struct IInspectable *v14; // [rsp+58h] [rbp+10h] BYREF

  v6 = a2;
  v14 = a4;
  if ( a2 != a3 )
  {
    while ( 1 )
    {
      v8 = (Microsoft::WRL::WeakRef *)((char *)v6 + 8);
      if ( lambda_7b359f7de2cb9222ee62c5860a33e596_::operator()(&v14, v6) )
      {
        break;
      }
      v6 = (Microsoft::WRL::WeakRef *)((char *)v6 + 8);
      if ( v8 == a3 )
      {
        goto LABEL_13;
      }
    }
    v14 = a4;
    while ( v8 != a3 )
    {
      if ( !lambda_7b359f7de2cb9222ee62c5860a33e596_::operator()(&v14, v8) )
      {
        v9 = v6;
        v6 = (Microsoft::WRL::WeakRef *)((char *)v6 + 8);
        v10 = 0LL;
        if ( &v13 != (char *)v8 )
        {
          v10 = *(_QWORD *)v8;
          *(_QWORD *)v8 = 0LL;
        }
        v11 = *(_QWORD *)v9;
        *(_QWORD *)v9 = v10;
        if ( v11 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
      v8 = (Microsoft::WRL::WeakRef *)((char *)v8 + 8);
    }
  }
LABEL_13:
  result = a1;
  *a1 = v6;
  return result;
}

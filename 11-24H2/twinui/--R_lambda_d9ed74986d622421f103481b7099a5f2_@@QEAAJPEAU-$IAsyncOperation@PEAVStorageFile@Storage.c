/*
 * XREFs of ??R_lambda_d9ed74986d622421f103481b7099a5f2_@@QEAAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4AsyncStatus@23ABI@@@Z @ 0x18012CDE8
 * Callers:
 *     ?Invoke@?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_d9ed74986d622421f103481b7099a5f2_@@$0?0PEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@?$DelegateArgTraits@P8?$IAsyncOperationCompletedHandler_impl@U?$AggregateType@PEAVStorageFile@Storage@Windows@@PEAUIStorageFile@23@@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@W4AsyncStatus@23ABI@@@Z@Details@WRL@Microsoft@@UEAAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4AsyncStatus@78ABI@@@Z @ 0x18012E260 (-Invoke@-$DelegateInvokeHelper@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IAsyncOp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateExternalObjectVector@UIStorageItem@Storage@Windows@@V?$AgileVector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@$0A@@Internal@Collections@Foundation@3@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$AgileVector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@$0A@@1234@@Z @ 0x18012BF54 (--$CreateExternalObjectVector@UIStorageItem@Storage@Windows@@V-$AgileVector@PEAUIStorageItem@Sto.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _lambda_d9ed74986d622421f103481b7099a5f2_::operator()(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(__int64 *, __int64 *); // rbx
  int v6; // edi
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, GUID *, __int64 *); // rdi
  __int64 v9; // rcx
  unsigned int v10; // r8d
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v14[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v15; // [rsp+50h] [rbp+20h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp+28h] BYREF
  __int64 v17; // [rsp+68h] [rbp+38h] BYREF

  v2 = *a2;
  v14[0] = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64 *, __int64 *))(v2 + 64);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v14);
  v6 = v5(a2, v14);
  if ( v6 >= 0 )
  {
    v7 = v14[0];
    v17 = 0LL;
    v8 = **(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v14[0];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    v6 = v8(v7, &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30, &v17);
    if ( v6 >= 0 )
    {
      v16 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
      v6 = Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Storage::IStorageItem,Windows::Foundation::Collections::Internal::AgileVector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,0>>(
             v9,
             (__int64 *)&v16,
             v10);
      if ( v6 >= 0 )
      {
        v11 = v16;
        v6 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v16)[13])(
               v16,
               v17);
        if ( v6 >= 0 )
        {
          v15 = 0LL;
          v12 = **v11;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
          v6 = v12(v11, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v15);
          if ( v6 >= 0 )
            v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 72LL))(*a1, v15);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[1] + 48LL))(a1[1]);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v14);
  return (unsigned int)v6;
}

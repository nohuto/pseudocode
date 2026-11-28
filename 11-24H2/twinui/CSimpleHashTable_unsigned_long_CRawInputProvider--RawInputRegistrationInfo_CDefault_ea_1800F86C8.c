/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_247d01671615fd74561d4311e36e7801___ @ 0x1800F86C8
 * Callers:
 *     CRawInputProvider::_ForEachListener_1__lambda_4f8db85411720b8c6aa917f0fe22eab8___ @ 0x1800F8644 (CRawInputProvider--_ForEachListener_1__lambda_4f8db85411720b8c6aa917f0fe22eab8___.c)
 * Callees:
 *     ??$As@UIImmersiveRawInputMouseNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputMouseNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x180028498 (--$As@UIImmersiveRawInputMouseNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_247d01671615fd74561d4311e36e7801___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  if ( (*(_BYTE *)(a3 + 4) & 1) != 0 && **(_DWORD **)a1 - *(_DWORD *)(a3 + 16) > 0 )
  {
    v6 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputMouseNotification>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a3 + 8),
                &v6) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 40LL))(
        v6,
        ***(_QWORD ***)(a1 + 8),
        *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 12LL * **(int **)(*(_QWORD *)(a1 + 8) + 16LL) + 4));
    v4 = v6;
    if ( v6 )
    {
      v6 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return 1LL;
}

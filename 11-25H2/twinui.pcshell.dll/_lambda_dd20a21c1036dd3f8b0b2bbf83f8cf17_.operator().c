/*
 * XREFs of _lambda_dd20a21c1036dd3f8b0b2bbf83f8cf17_::operator()
 * Callers:
 *     ?RestoreRemoteSystemsDataAndNotifyOnLocal@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA_NAEBUhstring@6@AEBV?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@Z
 * Callees:
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     std::_Sort_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_dd20a21c1036dd3f8b0b2bbf83f8cf17_::operator()(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  volatile signed __int32 *v5; // r8
  __int16 v6; // dx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  __int64 v9; // rcx
  int v10; // eax
  volatile signed __int32 *v12; // [rsp+28h] [rbp-28h] BYREF
  __int128 v13; // [rsp+30h] [rbp-20h]
  __int16 v14; // [rsp+40h] [rbp-10h]
  int v15; // [rsp+42h] [rbp-Eh]
  __int16 v16; // [rsp+46h] [rbp-Ah]

  std::_Sort_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___(
    *a3,
    a3[1],
    (__int64)(a3[1] - *a3) >> 5,
    a2);
  v5 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v6 = -1;
  v14 = -1;
  v15 = 0;
  v16 = 0;
  v7 = a3[1];
  v8 = *a3;
  if ( v8 == v7 )
  {
    v9 = *((_QWORD *)&v13 + 1);
    v10 = v13;
  }
  else
  {
    do
    {
      winrt::hstring::operator=(&v12, (__int64 *)v8);
      v9 = *(_QWORD *)(v8 + 16);
      *((_QWORD *)&v13 + 1) = v9;
      v10 = v13;
      if ( *(_DWORD *)(v8 + 8) != 100 )
      {
        v10 = *(_DWORD *)(v8 + 8);
      }
      LODWORD(v13) = v10;
      v8 += 32LL;
    }
    while ( v8 != v7 );
    v6 = v14;
    v5 = v12;
  }
  v12 = 0LL;
  *(_QWORD *)a2 = v5;
  *(_DWORD *)(a2 + 8) = v10;
  *(_QWORD *)(a2 + 16) = v9;
  *(_WORD *)(a2 + 24) = v6;
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
  return a2;
}

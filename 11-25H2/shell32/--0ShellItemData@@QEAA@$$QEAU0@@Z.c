/*
 * XREFs of ??0ShellItemData@@QEAA@$$QEAU0@@Z @ 0x18036F2C0
 * Callers:
 *     ??$_Emplace_reallocate@UShellItemData@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAPEAUShellItemData@@QEAU2@$$QEAU2@@Z @ 0x18036E898 (--$_Emplace_reallocate@UShellItemData@@@-$vector@UShellItemData@@V-$allocator@UShellItemData@@@s.c)
 *     ??$_Uninitialized_move@PEAUShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@YAPEAUShellItemData@@QEAU1@0PEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x18036EAA8 (--$_Uninitialized_move@PEAUShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@YAPEAUShellIt.c)
 *     ?v_AddItemToDestItemCollection@CAutoDestItemsList@@MEAAJPEAUIShellItem2@@_N@Z @ 0x180379E60 (-v_AddItemToDestItemCollection@CAutoDestItemsList@@MEAAJPEAUIShellItem2@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall ShellItemData::ShellItemData(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11[2]; // [rsp+28h] [rbp-10h] BYREF

  v2 = 0LL;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  v5 = 0LL;
  if ( &v10 != (__int64 *)a2 )
  {
    v5 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v6 = *(_QWORD *)a1;
  *(_QWORD *)a1 = v5;
  v10 = v6;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v7 = (__int64 *)(a2 + 8);
  if ( v11 != (__int64 *)(a2 + 8) )
  {
    v8 = *v7;
    *v7 = 0LL;
    v2 = v8;
  }
  v11[0] = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  return a1;
}

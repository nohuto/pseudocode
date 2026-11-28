/*
 * XREFs of ?erase@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180277EE0
 * Callers:
 *     ?UnRegisterCallback@NotesManager@@EEAAJK@Z @ 0x180277C40 (-UnRegisterCallback@NotesManager@@EEAAJK@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::erase(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _DWORD *v6; // rbp
  _DWORD *v7; // r14
  char *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  char v14; // [rsp+20h] [rbp-28h] BYREF

  v6 = *(_DWORD **)(a1 + 8);
  v7 = (_DWORD *)(a3 + 16);
  if ( (_DWORD *)(a3 + 16) != v6 )
  {
    v8 = (char *)(a3 + 24);
    do
    {
      *((_DWORD *)v8 - 6) = *v7;
      v9 = 0LL;
      if ( &v14 != v8 )
      {
        v9 = *(_QWORD *)v8;
        *(_QWORD *)v8 = 0LL;
      }
      v10 = *((_QWORD *)v8 - 2);
      *((_QWORD *)v8 - 2) = v9;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      v7 += 4;
      v8 += 16;
    }
    while ( v7 != v6 );
  }
  v11 = *(_QWORD *)(a1 + 8);
  v12 = *(_QWORD *)(v11 - 8);
  if ( v12 )
  {
    *(_QWORD *)(v11 - 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  *(_QWORD *)(a1 + 8) -= 16LL;
  *a2 = a3;
  return a2;
}

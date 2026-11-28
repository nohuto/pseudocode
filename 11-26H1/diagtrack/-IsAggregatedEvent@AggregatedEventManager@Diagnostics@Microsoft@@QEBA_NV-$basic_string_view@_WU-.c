/*
 * XREFs of ?IsAggregatedEvent@AggregatedEventManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800563A4
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18007D35C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::AggregatedEventManager::IsAggregatedEvent(__int64 a1, _QWORD *a2)
{
  char v4; // bl
  __int64 *v5; // rdi
  __int64 *v6; // rsi
  _QWORD *v7; // rcx
  unsigned __int64 v8; // rbp
  __int64 v9; // r8
  int v10; // eax
  int v11; // ebp
  __int64 *v12; // rax
  __int64 *v13; // rdx
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // r8
  int v17; // eax
  int v18; // esi
  __int128 v20; // [rsp+20h] [rbp-38h]

  v4 = 0;
  if ( _Mtx_lock((_Mtx_t)(a1 + 64)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_28;
  }
  if ( *(_DWORD *)(a1 + 140) == 0x7FFFFFFF )
  {
LABEL_28:
    *(_DWORD *)(a1 + 140) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x18005651BLL);
  }
  v5 = *(__int64 **)(a1 + 16);
  v6 = (__int64 *)v5[1];
  if ( !*((_BYTE *)v6 + 25) )
  {
    v20 = *(_OWORD *)a2;
    do
    {
      v7 = v6 + 4;
      if ( (unsigned __int64)v6[7] > 7 )
        v7 = (_QWORD *)*v7;
      v8 = v6[6];
      v9 = *((_QWORD *)&v20 + 1);
      if ( *((_QWORD *)&v20 + 1) >= v8 )
        v9 = v6[6];
      v10 = _o__wcsnicmp(v7, v20, v9);
      if ( v10 )
        v11 = v10;
      else
        v11 = v8 - DWORD2(v20);
      v12 = v6 + 2;
      if ( v11 >= 0 )
      {
        v5 = v6;
        v12 = v6;
      }
      v6 = (__int64 *)*v12;
    }
    while ( !*(_BYTE *)(*v12 + 25) );
  }
  if ( !*((_BYTE *)v5 + 25) )
  {
    v13 = v5 + 4;
    if ( (unsigned __int64)v5[7] > 7 )
      v13 = (__int64 *)v5[4];
    v14 = v5[6];
    v15 = a2[1];
    v16 = v14;
    if ( v14 >= v15 )
      v16 = a2[1];
    v17 = _o__wcsnicmp(*a2, v13, v16);
    if ( v17 )
      v18 = v17;
    else
      v18 = v15 - v14;
    if ( v18 >= 0 && v5 != *(__int64 **)(a1 + 16) )
      v4 = 1;
  }
  _Mtx_unlock((_Mtx_t)(a1 + 64));
  return v4;
}

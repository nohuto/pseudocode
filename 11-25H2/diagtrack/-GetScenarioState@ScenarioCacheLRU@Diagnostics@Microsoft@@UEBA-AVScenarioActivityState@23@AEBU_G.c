/*
 * XREFs of ?GetScenarioState@ScenarioCacheLRU@Diagnostics@Microsoft@@UEBA?AVScenarioActivityState@23@AEBU_GUID@@@Z @ 0x180091480
 * Callers:
 *     <none>
 * Callees:
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x180091140 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioState(_QWORD *a1, _BYTE *a2, __int64 a3)
{
  struct _Mtx_internal_imp_t *v3; // rbp
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v14; // [rsp+28h] [rbp-30h] BYREF
  _QWORD *v15; // [rsp+30h] [rbp-28h] BYREF
  char v16; // [rsp+38h] [rbp-20h]

  v3 = (struct _Mtx_internal_imp_t *)(a1 + 15);
  v15 = a1 + 15;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 15));
  v14 = 0LL;
  v13 = 0LL;
  v16 = 1;
  SpookyHash::Short((char *)a3, 0x10uLL, &v13, &v14);
  v7 = a1[22];
  v8 = a1[20];
  v9 = *(_QWORD *)(v7 + 16 * (v13 & a1[25]) + 8);
  if ( v9 == v8 )
  {
LABEL_8:
    v9 = 0LL;
  }
  else
  {
    v10 = *(_QWORD *)(v7 + 16 * (v13 & a1[25]));
    while ( 1 )
    {
      v11 = *(_QWORD *)a3 - *(_QWORD *)(v9 + 16);
      if ( *(_QWORD *)a3 == *(_QWORD *)(v9 + 16) )
        v11 = *(_QWORD *)(a3 + 8) - *(_QWORD *)(v9 + 24);
      if ( !v11 )
        break;
      if ( v9 == v10 )
        goto LABEL_8;
      v9 = *(_QWORD *)(v9 + 8);
    }
  }
  if ( !v9 || v9 == v8 )
  {
    *a2 = 6;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v15);
  }
  else
  {
    *a2 = *(_BYTE *)(v9 + 32);
    _Mtx_unlock(v3);
  }
  return a2;
}

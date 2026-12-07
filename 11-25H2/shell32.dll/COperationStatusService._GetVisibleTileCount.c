/*
 * XREFs of ?_GetVisibleTileCount@COperationStatusService@@AEAAI_N@Z
 * Callers:
 *     ?_OnClose@COperationStatusService@@AEAAXXZ
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COperationStatusService::_GetVisibleTileCount(COperationStatusService *this, char a2)
{
  unsigned int v2; // ebx
  unsigned __int64 i; // rdi
  __int64 v6; // rax
  __int64 v7; // rax
  char v9; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v10[7]; // [rsp+21h] [rbp-17h] BYREF

  v2 = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 19); ++i )
  {
    v6 = *((_QWORD *)this + 18);
    v9 = 0;
    if ( (*(int (__fastcall **)(_QWORD, char *))(**(_QWORD **)(v6 + 8 * i) + 208LL))(*(_QWORD *)(v6 + 8 * i), &v9) >= 0 )
    {
      if ( v9
        || a2
        && (v7 = *((_QWORD *)this + 18),
            v10[0] = 0,
            (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v7 + 8 * i) + 272LL))(*(_QWORD *)(v7 + 8 * i), v10) >= 0)
        && v10[0] )
      {
        ++v2;
      }
    }
  }
  return v2;
}

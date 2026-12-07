/*
 * XREFs of ?MultiUserGreCleanupEngResources@@YAXXZ
 * Callers:
 *     MultiUserNtGreCleanup
 * Callees:
 *     _guard_dispatch_icall
 *     EngFreeMem
 *     GreDeleteSemaphore
 */

void __fastcall MultiUserGreCleanupEngResources(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // r8
  __int64 v8; // r9
  _QWORD *v9; // rdi
  int v10; // edx
  __int64 *v11; // rbx
  int (*v12)(void); // rax
  void (__fastcall *v13)(_QWORD *); // rax
  int (*v14)(void); // rax
  __int64 v15; // rdi
  void (__fastcall *v16)(__int64); // rax
  _QWORD *v17; // [rsp+30h] [rbp+8h]

  v6 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v9 = (_QWORD *)(v6 + 3040);
  while ( 1 )
  {
    v17 = (_QWORD *)*v9;
    if ( (_QWORD *)*v9 == v9 )
    {
      break;
    }
    v5 = (_QWORD *)*v9;
    v10 = *((_DWORD *)v17 + 4);
    if ( v10 )
    {
      v4 = (unsigned int)(v10 - 1);
      if ( !(_DWORD)v4 )
      {
        goto LABEL_8;
      }
      v4 = (unsigned int)(v4 - 1);
      if ( (_DWORD)v4 )
      {
        if ( (_DWORD)v4 == 2 )
        {
LABEL_8:
          GreDeleteSemaphore((PERESOURCE)(v17 + 4), v4, v7, v8);
        }
      }
      else
      {
        v5 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v17, v4, v7, v8) + 24);
        v12 = (int (*)(void))v5[150];
        if ( v12 && v12() >= 0 )
        {
          v4 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v5, v4, v7, v8) + 24);
          v13 = *(void (__fastcall **)(_QWORD *))(v4 + 1208);
          if ( v13 )
          {
            v13(v17 + 4);
          }
        }
      }
    }
    else
    {
      EngFreeMem(v17 + 4);
    }
  }
  v11 = (__int64 *)(v6 + 3056);
  while ( (__int64 *)*v11 != v11 )
  {
    *(_DWORD *)(*v11 + 16) = 1;
    v5 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v5, v4, v7, v8) + 24);
    v14 = (int (*)(void))v5[152];
    if ( v14 )
    {
      if ( v14() >= 0 )
      {
        v15 = *v11;
        v4 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v5, v4, v7, v8) + 24);
        v16 = *(void (__fastcall **)(__int64))(v4 + 1224);
        if ( v16 )
        {
          v16(v15 + 24);
        }
      }
    }
  }
}

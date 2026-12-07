/*
 * XREFs of ?MultiUserGreCleanupEngResources@@YAXXZ
 * Callers:
 *     MultiUserNtGreCleanup
 * Callees:
 *     _guard_dispatch_icall
 *     EngFreeMem
 *     GreDeleteSemaphore
 */

void __fastcall MultiUserGreCleanupEngResources(__int64 a1)
{
  __int64 v1; // rdx
  _QWORD *v2; // rcx
  __int64 v3; // rsi
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // rdi
  int v7; // edx
  int v8; // edx
  __int64 *v9; // rbx
  int (*v10)(void); // rax
  void (__fastcall *v11)(_QWORD *); // rax
  int (*v12)(void); // rax
  __int64 v13; // rdi
  void (__fastcall *v14)(__int64); // rax
  _QWORD *v15; // [rsp+30h] [rbp+8h]

  v3 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v6 = (_QWORD *)(v3 + 3040);
  while ( 1 )
  {
    v15 = (_QWORD *)*v6;
    if ( (_QWORD *)*v6 == v6 )
    {
      break;
    }
    v2 = (_QWORD *)*v6;
    v8 = *((_DWORD *)v15 + 4);
    if ( v8 )
    {
      v7 = v8 - 1;
      if ( !v7 )
      {
        goto LABEL_8;
      }
      v1 = (unsigned int)(v7 - 1);
      if ( (_DWORD)v1 )
      {
        if ( (_DWORD)v1 == 2 )
        {
LABEL_8:
          GreDeleteSemaphore((PERESOURCE)(v15 + 4));
        }
      }
      else
      {
        v2 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v15, v1, v4, v5) + 24);
        v10 = (int (*)(void))v2[150];
        if ( v10 && v10() >= 0 )
        {
          v1 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v2, v1, v4, v5) + 24);
          v11 = *(void (__fastcall **)(_QWORD *))(v1 + 1208);
          if ( v11 )
          {
            v11(v15 + 4);
          }
        }
      }
    }
    else
    {
      EngFreeMem(v15 + 4);
    }
  }
  v9 = (__int64 *)(v3 + 3056);
  while ( (__int64 *)*v9 != v9 )
  {
    *(_DWORD *)(*v9 + 16) = 1;
    v2 = *(_QWORD **)(W32GetWin32kBaseApiSetTable(v2, v1, v4, v5) + 24);
    v12 = (int (*)(void))v2[152];
    if ( v12 )
    {
      if ( v12() >= 0 )
      {
        v13 = *v9;
        v1 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v2, v1, v4, v5) + 24);
        v14 = *(void (__fastcall **)(__int64))(v1 + 1224);
        if ( v14 )
        {
          v14(v13 + 24);
        }
      }
    }
  }
}

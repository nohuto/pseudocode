/*
 * XREFs of ?HKAddChildHotkey@@YA_NPEAUtagTHREADINFO@@PEAUtagHOTKEY@@PEAUtagWND@@HGPEAUHWND__@@@Z
 * Callers:
 *     ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

char __fastcall HKAddChildHotkey(
        struct tagTHREADINFO *a1,
        struct tagHOTKEY *a2,
        struct tagWND *a3,
        int a4,
        unsigned __int16 a5,
        HWND a6)
{
  struct tagHOTKEY *v9; // rdi
  __int64 v10; // rsi
  struct tagHOTKEY *v11; // rax
  __int64 v12; // rbx
  __int64 v14; // rcx
  __int64 v15; // r8
  struct tagTHREADINFO *v16; // rdx
  struct tagTHREADINFO *v17; // rax
  char *v18; // rax
  char **v19; // rcx

  if ( (a5 & 0xBF7F) != 0 )
  {
    return 0;
  }
  v9 = (struct tagHOTKEY *)((char *)a2 + 56);
  v10 = 0LL;
  v11 = (struct tagHOTKEY *)*((_QWORD *)a2 + 7);
  if ( v11 != (struct tagHOTKEY *)((char *)a2 + 56) )
  {
    while ( v11 != v9 )
    {
      v14 = 0LL;
      if ( a3 )
      {
        v14 = *(_QWORD *)a3;
      }
      v15 = *((_QWORD *)v11 - 3);
      v16 = (struct tagTHREADINFO *)*((_QWORD *)v11 - 4);
      if ( v15 == v14 )
      {
        if ( v16 != a1 )
        {
          return 0;
        }
        if ( *((_DWORD *)v11 - 3) == a4 )
        {
          if ( *((_WORD *)v11 - 8) == a5 )
          {
            return 0;
          }
          *((_WORD *)v11 - 8) = a5;
          return 1;
        }
        if ( v15 == v14 )
        {
          return 0;
        }
      }
      if ( v16 == a1 )
      {
        return 0;
      }
      v11 = *(struct tagHOTKEY **)v11;
    }
  }
  v12 = Win32AllocPoolZInit(48LL, 1802007381LL);
  if ( !v12 )
  {
    return 0;
  }
  v17 = PtiCurrent();
  *(_QWORD *)v12 = v17;
  ++*((_DWORD *)v17 + 241);
  if ( a3 )
  {
    v10 = *(_QWORD *)a3;
  }
  *(_QWORD *)(v12 + 24) = a6;
  v18 = (char *)(v12 + 32);
  *(_QWORD *)(v12 + 8) = v10;
  *(_DWORD *)(v12 + 20) = a4;
  *(_WORD *)(v12 + 16) = a5;
  v19 = (char **)*((_QWORD *)v9 + 1);
  if ( *v19 != (char *)v9 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v18 = v9;
  *(_QWORD *)(v12 + 40) = v19;
  *v19 = v18;
  *((_QWORD *)v9 + 1) = v18;
  return 1;
}

/*
 * XREFs of GrepThreadCallout
 * Callers:
 *     GdiThreadCallout
 * Callees:
 *     ?Get@ThreadRestrictNewHandlesRegion@@SAPEAV1@XZ
 *     ?OnThreadTermination@ThreadRestrictNewHandlesRegion@@QEAAXXZ
 *     _guard_dispatch_icall
 *     bDeletePalette
 *     HmgFreeDcAttr
 *     IsUmfdIsCurrentProcessUmfdHostNoLockSupported
 *     PopThreadGuardedObject
 *     UmfdIsCurrentProcessUmfdHostNoLock
 */

__int64 __fastcall GrepThreadCallout(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // rcx
  ThreadRestrictNewHandlesRegion *v13; // rax
  __int64 v14; // rcx
  int (*v15)(void); // rax
  __int64 v16; // rcx
  void (*v17)(void); // rax
  __int64 v18; // rcx
  _QWORD **v19; // rsi
  _QWORD *v20; // rcx
  int (*v21)(void); // rax
  __int64 v22; // rcx
  void (__fastcall *v23)(_QWORD *); // rax
  __int64 *v24; // rsi
  _QWORD *v25; // rdi
  int (*v26)(void); // rax
  __int64 v27; // rcx
  void (*v28)(void); // rax
  __int64 v29; // rcx
  int (*v30)(void); // rax
  __int64 v31; // rcx
  void (__fastcall *v32)(__int64 *); // rax
  __int64 v33; // r14
  void (__fastcall *v34)(__int64); // rbp

  v4 = a2;
  v6 = 0;
  if ( (int)IsUmfdIsCurrentProcessUmfdHostNoLockSupported((__int64)a1, a2, a3, a4) >= 0
    && (unsigned int)UmfdIsCurrentProcessUmfdHostNoLock(v8, v7, v9, v10) )
  {
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        v26 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8) + 24) + 1416LL);
        if ( v26 )
        {
          if ( v26() >= 0 )
          {
            v28 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v27) + 24) + 1424LL);
            if ( v28 )
            {
              v28();
            }
          }
        }
      }
    }
    else if ( a1 )
    {
      a1[12] = a1 + 11;
      a1[11] = a1 + 11;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  else if ( v4 )
  {
    if ( v4 == 1 )
    {
      v13 = ThreadRestrictNewHandlesRegion::Get(v8);
      if ( v13 )
      {
        ThreadRestrictNewHandlesRegion::OnThreadTermination(v13);
      }
      v15 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v14) + 24) + 2440LL);
      if ( v15 )
      {
        if ( v15() >= 0 )
        {
          v17 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v16) + 24) + 2448LL);
          if ( v17 )
          {
            v17();
          }
        }
      }
      v18 = a1[4];
      if ( v18 )
      {
        HmgFreeDcAttr(v18);
      }
      v19 = (_QWORD **)(a1 + 11);
      while ( 1 )
      {
        v20 = *v19;
        if ( *v19 == v19 )
        {
          break;
        }
        if ( v20 )
        {
          v33 = v20[2];
          v34 = (void (__fastcall *)(__int64))v20[3];
          PopThreadGuardedObject(v20);
          if ( v34 )
          {
            v34(v33);
          }
        }
      }
      v21 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v20) + 24) + 2456LL);
      if ( v21 )
      {
        if ( v21() >= 0 )
        {
          v23 = *(void (__fastcall **)(_QWORD *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v22) + 24) + 2464LL);
          if ( v23 )
          {
            v23(a1);
          }
        }
      }
      v24 = (__int64 *)a1[35];
      if ( v24 )
      {
        a1[35] = 0LL;
        bDeletePalette(*v24);
        v30 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v29) + 24) + 2472LL);
        if ( v30 )
        {
          if ( v30() >= 0 )
          {
            v32 = *(void (__fastcall **)(__int64 *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v31) + 24) + 2480LL);
            if ( v32 )
            {
              v32(v24);
            }
          }
        }
      }
      v25 = a1 - 1;
      if ( v25 && v25[49] )
      {
        DxDdThreadCallout((__int64)(v25 + 49), 0LL);
      }
    }
  }
  else
  {
    a1[10] = a1 + 9;
    a1[9] = a1 + 9;
    a1[12] = a1 + 11;
    a1[11] = a1 + 11;
    a1[34] = a1 + 13;
    if ( a1 != (_QWORD *)8 )
    {
      v11 = a1 + 48;
      LOBYTE(v7) = 1;
      *v11 = 0LL;
      return (unsigned int)DxDdThreadCallout((__int64)v11, v7);
    }
  }
  return v6;
}

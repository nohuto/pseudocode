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
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int (*v18)(void); // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  void (*v23)(void); // rax
  __int64 v24; // rcx
  _QWORD **v25; // rsi
  _QWORD *v26; // rcx
  int (*v27)(void); // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rcx
  void (__fastcall *v32)(_QWORD *); // rax
  __int64 *v33; // rsi
  _QWORD *v34; // rdi
  __int64 v35; // r8
  __int64 v36; // r9
  int (*v37)(void); // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  void (*v42)(void); // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  int (*v47)(void); // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  void (__fastcall *v52)(__int64 *); // rax
  __int64 v53; // r14
  void (__fastcall *v54)(__int64); // rbp

  v4 = a2;
  v6 = 0;
  if ( (int)IsUmfdIsCurrentProcessUmfdHostNoLockSupported((__int64)a1, a2, a3, a4) >= 0
    && (unsigned int)UmfdIsCurrentProcessUmfdHostNoLock(v8, v7, v9, v10) )
  {
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        v37 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v35, v36) + 24) + 1416LL);
        if ( v37 )
        {
          if ( v37() >= 0 )
          {
            v42 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v39, v38, v40, v41) + 24) + 1424LL);
            if ( v42 )
            {
              v42();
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
        ThreadRestrictNewHandlesRegion::OnThreadTermination(v13, v14, v16, v17);
      }
      v18 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v15, v14, v16, v17) + 24) + 2440LL);
      if ( v18 )
      {
        if ( v18() >= 0 )
        {
          v23 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v22, v19, v20, v21) + 24) + 2448LL);
          if ( v23 )
          {
            v23();
          }
        }
      }
      v24 = a1[4];
      if ( v24 )
      {
        HmgFreeDcAttr(v24, v19, v20, v21);
      }
      v25 = (_QWORD **)(a1 + 11);
      while ( 1 )
      {
        v26 = *v25;
        if ( *v25 == v25 )
        {
          break;
        }
        if ( v26 )
        {
          v53 = v26[2];
          v54 = (void (__fastcall *)(__int64))v26[3];
          PopThreadGuardedObject(v26);
          if ( v54 )
          {
            v54(v53);
          }
        }
      }
      v27 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v26, v19, v20, v21) + 24) + 2456LL);
      if ( v27 )
      {
        if ( v27() >= 0 )
        {
          v32 = *(void (__fastcall **)(_QWORD *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v31, v28, v29, v30) + 24)
                                                + 2464LL);
          if ( v32 )
          {
            v32(a1);
          }
        }
      }
      v33 = (__int64 *)a1[35];
      if ( v33 )
      {
        a1[35] = 0LL;
        bDeletePalette(*v33, v28, v29, v30);
        v47 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v44, v43, v45, v46) + 24) + 2472LL);
        if ( v47 )
        {
          if ( v47() >= 0 )
          {
            v52 = *(void (__fastcall **)(__int64 *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v49, v48, v50, v51) + 24)
                                                   + 2480LL);
            if ( v52 )
            {
              v52(v33);
            }
          }
        }
      }
      v34 = a1 - 1;
      if ( v34 && v34[49] )
      {
        DxDdThreadCallout((__int64)(v34 + 49), 0LL);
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

/*
 * XREFs of ?vDeleteDriverRealization@SURFACE@@QEAAXXZ
 * Callers:
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 * Callees:
 *     ?assertDhpdev@SURFACE@@QEAA_NXZ
 *     ?bAllowDDICall@PDEVOBJ@@QEBAHXZ
 *     _guard_dispatch_icall
 */

void __fastcall SURFACE::vDeleteDriverRealization(SURFACE *this)
{
  bool v1; // zf
  _QWORD *v2; // r15
  _QWORD *v3; // rbx
  unsigned __int64 v4; // r14
  __int64 v5; // rsi
  void (__fastcall *v7)(__int64); // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int (*v13)(void); // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rbx
  void (__fastcall *v19)(__int64, __int64); // rax
  _QWORD *v20; // [rsp+40h] [rbp+8h] BYREF

  v1 = (*((_DWORD *)this + 28) & 0x400000) == 0;
  v2 = (_QWORD *)((char *)this + 48);
  v3 = (_QWORD *)*((_QWORD *)this + 6);
  v4 = (unsigned __int64)this + 24;
  v5 = *((_QWORD *)this + 3);
  v20 = v3;
  if ( !v1 && v5 && v3 && SURFACE::assertDhpdev(this) )
  {
    if ( (*((_DWORD *)this + 29) & 9) != 0 )
    {
      v7 = (void (__fastcall *)(__int64))v3[332];
      if ( v7 )
      {
        v8 = v4 & -(__int64)(this != 0LL);
        goto LABEL_10;
      }
      v7 = (void (__fastcall *)(__int64))v3[430];
      if ( v7 )
      {
LABEL_9:
        v8 = v5;
LABEL_10:
        v7(v8);
      }
    }
    else
    {
      if ( !v3[346] )
      {
        goto LABEL_2;
      }
      if ( (*((_DWORD *)this + 28) & 0x40000) == 0 )
      {
        v7 = (void (__fastcall *)(__int64))v3[346];
        goto LABEL_9;
      }
      if ( (unsigned int)PDEVOBJ::bAllowDDICall((PDEVOBJ *)&v20) )
      {
        v13 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v10, v9, v11, v12) + 24) + 2088LL);
        if ( v13 )
        {
          if ( v13() >= 0 )
          {
            v18 = v3[223];
            v19 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v15, v14, v16, v17)
                                                                      + 24)
                                                          + 2096LL);
            if ( v19 )
            {
              v19(v18, v5);
            }
          }
        }
      }
    }
  }
LABEL_2:
  *v2 = 0LL;
  *(_QWORD *)v4 = 0LL;
}

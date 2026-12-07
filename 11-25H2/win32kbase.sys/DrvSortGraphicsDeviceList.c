/*
 * XREFs of ?DrvSortGraphicsDeviceList@@YAXXZ
 * Callers:
 *     DrvUpdateGraphicsDeviceList
 * Callees:
 *     ?DrvMoveGraphicsDevice@@YAXPEAUtagGRAPHICS_DEVICE@@00@Z
 */

void __fastcall DrvSortGraphicsDeviceList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagGRAPHICS_DEVICE *v4; // rdi
  struct tagGRAPHICS_DEVICE *v5; // rsi
  struct tagGRAPHICS_DEVICE *v6; // rbp
  struct tagGRAPHICS_DEVICE *v7; // rbx
  __int64 v8; // r9
  int v9; // eax
  struct tagGRAPHICS_DEVICE *v10; // rcx
  struct tagGRAPHICS_DEVICE *v11; // r14
  struct tagGRAPHICS_DEVICE *v12; // r8
  __int64 v13; // rax
  bool v14; // zf
  struct tagGRAPHICS_DEVICE *v15; // rax
  struct tagGRAPHICS_DEVICE *v16; // rax

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = *(struct tagGRAPHICS_DEVICE **)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 1096LL);
  if ( v7 )
  {
    do
    {
      v9 = *((_DWORD *)v7 + 40);
      v10 = v5;
      v11 = (struct tagGRAPHICS_DEVICE *)*((_QWORD *)v7 + 16);
      v12 = v6;
      if ( (v9 & 0x800000) != 0 )
      {
        if ( (v9 & 0x100000) != 0 )
        {
          DrvMoveGraphicsDevice(v7, v4, 0LL, v8);
          v16 = v7;
          v6 = v7;
          if ( v5 )
          {
            v16 = v5;
          }
          v5 = v16;
        }
        else
        {
          if ( v6 && (v13 = *((_QWORD *)v6 + 29)) != 0 && v13 == *((_QWORD *)v7 + 29) )
          {
            v14 = v5 == v6;
            v15 = v7;
            v6 = v7;
            if ( !v14 )
            {
              v15 = v5;
            }
            v5 = v15;
          }
          else
          {
            v5 = v7;
            v12 = v10;
          }
          DrvMoveGraphicsDevice(v7, v4, v12, v8);
        }
        if ( v4 )
        {
          if ( *((struct tagGRAPHICS_DEVICE **)v4 + 16) != v7 )
          {
            v7 = v4;
          }
        }
      }
      v4 = v7;
      v7 = v11;
    }
    while ( v11 );
  }
}

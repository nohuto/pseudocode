/*
 * XREFs of MiMakeIoRangePermanent
 * Callers:
 *     MiMakeIoRangePermanentDpc
 * Callees:
 *     MiFlushEntireTbDueToAttributeChange
 *     MiLockIoPfnTree
 *     MiUnlockIoPfnTree
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall MiMakeIoRangePermanent(__int64 a1)
{
  bool v1; // bl
  unsigned __int64 v2; // r12
  unsigned int v4; // esi
  char v5; // r13
  _QWORD *v6; // rdx
  unsigned __int64 v7; // rax
  _QWORD *v8; // rcx
  _QWORD *i; // rdi
  unsigned __int64 v10; // rax
  __int64 v11; // r8
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // r14
  _WORD *v16; // r15
  __int64 v17; // rcx
  __int64 v18; // rdx
  char v19; // cl
  unsigned __int64 v20; // r8
  _QWORD **v21; // rax
  _QWORD *v22; // rcx
  _QWORD *v23; // rcx
  _QWORD *v24; // rdx
  _QWORD *v25; // rax
  unsigned int v27; // [rsp+50h] [rbp+8h]

  v1 = 0;
  v2 = *(_QWORD *)(a1 + 24);
  v27 = *(_DWORD *)(a1 + 40);
  v4 = 0;
  v5 = 0;
  MiLockIoPfnTree(6);
  v6 = (_QWORD *)*((_QWORD *)&xmmword_140E37480 + 1);
  if ( !*((_QWORD *)&xmmword_140E37480 + 1) )
  {
    goto LABEL_9;
  }
  while ( 1 )
  {
    v7 = v6[3];
    if ( *(_QWORD *)(a1 + 32) >= v7 )
    {
      break;
    }
    v6 = (_QWORD *)*v6;
LABEL_6:
    if ( !v6 )
    {
      goto LABEL_9;
    }
  }
  if ( *(_QWORD *)(a1 + 24) >= v7 + 512 )
  {
    v6 = (_QWORD *)v6[1];
    goto LABEL_6;
  }
  if ( v6 )
  {
    goto LABEL_53;
  }
LABEL_9:
  v8 = (_QWORD *)qword_140E37440;
  if ( qword_140E37440 )
  {
    i = 0LL;
    while ( 1 )
    {
      v10 = v8[3];
      if ( *(_QWORD *)(a1 + 32) < v10 )
      {
        goto LABEL_15;
      }
      if ( *(_QWORD *)(a1 + 24) < v10 + 512 )
      {
        break;
      }
      v8 = (_QWORD *)v8[1];
LABEL_16:
      if ( !v8 )
      {
        if ( i )
        {
          v11 = v27;
          do
          {
            v12 = *(_QWORD *)(a1 + 32);
            v4 = 0;
            v13 = i[3];
            if ( v12 < v13 )
            {
              break;
            }
            v14 = v2 - v13;
            if ( v2 < v13 )
            {
              v14 = 0LL;
            }
            v15 = v12 + 1 > v13 + 512 ? 512LL : v12 - v13 + 1;
            v16 = (_WORD *)i + v14 + 88;
            v2 = v13 + v14;
            while ( v14 < v15 )
            {
              v17 = (2
                   * (((unsigned __int8)v2 & (unsigned __int8)((1LL << ((unsigned __int8)dword_140E2DDB8 - 12)) - 1))
                    - *((_BYTE *)i + 24))) & 0x1F;
              v18 = (*((_DWORD *)i
                     + ((unsigned __int64)(2
                                         * (((unsigned int)v2 & ((unsigned int)(1LL << ((unsigned __int8)dword_140E2DDB8
                                                                                      - 12))
                                                               - 1))
                                          - *((_DWORD *)i + 6))) >> 5)
                     + 11) >> v17) & 3;
              if ( (_DWORD)v18 != (_DWORD)v11 )
              {
                if ( *v16 )
                {
                  ++dword_140E374C0;
                  goto LABEL_53;
                }
                if ( (_DWORD)v18 != 3 && !v5 )
                {
                  MiFlushEntireTbDueToAttributeChange(v17, v18, v11);
                  v5 = 1;
                }
                v19 = (2 * ((v2 & ((1LL << ((unsigned __int8)dword_140E2DDB8 - 12)) - 1)) - *((_BYTE *)i + 24))) & 0x1F;
                v20 = (unsigned __int64)(2
                                       * (((unsigned int)v2 & ((unsigned int)(1LL << ((unsigned __int8)dword_140E2DDB8
                                                                                    - 12))
                                                             - 1))
                                        - *((_DWORD *)i + 6))) >> 5;
                *((_DWORD *)i + v20 + 11) = (v27 << v19) | *((_DWORD *)i + v20 + 11) & ~(3 << v19);
                v11 = v27;
              }
              ++v14;
              ++v16;
              ++v2;
            }
            v21 = (_QWORD **)i[1];
            v22 = i;
            v4 = 0;
            if ( v21 )
            {
              v23 = *v21;
              for ( i = (_QWORD *)i[1]; v23; v23 = (_QWORD *)*v23 )
              {
                i = v23;
              }
            }
            else
            {
              while ( 1 )
              {
                i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
                if ( !i )
                {
                  break;
                }
                v4 = 0;
                if ( (_QWORD *)*i == v22 )
                {
                  break;
                }
                v22 = i;
              }
            }
          }
          while ( i );
        }
        goto LABEL_42;
      }
    }
    i = v8;
LABEL_15:
    v8 = (_QWORD *)*v8;
    goto LABEL_16;
  }
LABEL_42:
  v24 = (_QWORD *)xmmword_140E37480;
  if ( !(_QWORD)xmmword_140E37480 )
  {
LABEL_45:
    RtlAvlInsertNodeEx((unsigned __int64 *)&xmmword_140E37480, (unsigned __int64)v24, v1, (_QWORD *)a1);
    goto LABEL_46;
  }
  while ( 1 )
  {
    if ( *(_QWORD *)(a1 + 32) < v24[3] )
    {
      v25 = (_QWORD *)*v24;
      if ( !*v24 )
      {
        goto LABEL_45;
      }
      goto LABEL_50;
    }
    if ( *(_QWORD *)(a1 + 24) <= v24[4] )
    {
      break;
    }
    v25 = (_QWORD *)v24[1];
    if ( !v25 )
    {
      v1 = 1;
      goto LABEL_45;
    }
LABEL_50:
    v24 = v25;
  }
  ++dword_140E374C4;
LABEL_53:
  v4 = -1073741800;
LABEL_46:
  MiUnlockIoPfnTree(0x11u, 6);
  return v4;
}

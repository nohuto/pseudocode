/*
 * XREFs of ?AsyncWindowPos@@YAXPEAUtagSMWP@@@Z
 * Callers:
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall AsyncWindowPos(struct tagSMWP *a1)
{
  _QWORD *v1; // rsi
  int v2; // r14d
  struct tagTHREADINFO *v3; // r13
  struct tagQ **v4; // rdi
  int v5; // ebx
  int v6; // r8d
  _QWORD *v7; // r15
  _QWORD *i; // rdx
  unsigned __int64 v9; // rax
  void *v10; // rbp
  _QWORD *v11; // rdx
  _OWORD *v12; // r8
  _OWORD *v13; // rcx

  v1 = (_QWORD *)*((_QWORD *)a1 + 5);
  v2 = *((_DWORD *)a1 + 7);
  v3 = PtiCurrent();
  while ( v2 )
  {
    if ( *v1 && (v4 = (struct tagQ **)v1[13], v4[59] != *((struct tagQ **)v3 + 59)) )
    {
      v5 = 0;
      v6 = v2 - 1;
      v7 = v4 + 59;
      for ( i = v1; v6 >= 0; --v6 )
      {
        if ( *i && *(_QWORD *)(i[13] + 472LL) == *v7 )
        {
          ++v5;
        }
        i += 21;
      }
      v9 = Win32AllocPoolZInit(168LL * v5 + 48, 2004054869LL);
      v10 = (void *)v9;
      v11 = v1;
      if ( v9 )
      {
        *(_DWORD *)(v9 + 28) = v5;
        v12 = (_OWORD *)(v9 + 48);
        for ( *(_QWORD *)(v9 + 40) = v9 + 48; v5; v11 += 21 )
        {
          if ( *v11 && *(struct tagQ **)(v11[13] + 472LL) == v4[59] )
          {
            --v5;
            *v12 = *(_OWORD *)v11;
            v13 = v12 + 8;
            v12[1] = *((_OWORD *)v11 + 1);
            v12[2] = *((_OWORD *)v11 + 2);
            v12[3] = *((_OWORD *)v11 + 3);
            v12[4] = *((_OWORD *)v11 + 4);
            v12[5] = *((_OWORD *)v11 + 5);
            v12[6] = *((_OWORD *)v11 + 6);
            v12 = (_OWORD *)((char *)v12 + 168);
            *(v13 - 1) = *((_OWORD *)v11 + 7);
            *v13 = *((_OWORD *)v11 + 8);
            v13[1] = *((_OWORD *)v11 + 9);
            *((_QWORD *)v13 + 4) = v11[20];
            *v11 = 0LL;
          }
        }
        if ( !(unsigned int)PostEventMessageEx((struct tagTHREADINFO *)v4, v4[59], 3u, 0LL, 0, v9, (__int64)v4, 0LL) )
        {
          Win32FreePool(v10);
        }
      }
      else
      {
        while ( v5 )
        {
          if ( *(_QWORD *)(v11[13] + 472LL) == *v7 )
          {
            *v11 = 0LL;
            --v5;
          }
          v11 += 21;
        }
      }
    }
    else
    {
      v1 += 21;
      --v2;
    }
  }
}

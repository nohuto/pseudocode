/*
 * XREFs of ?AddEllipsisAndDrawLine@@YAHPEAUHDC__@@HPEAGHKPEAUDRAWTEXTDATA@@H@Z
 * Callers:
 *     DrawTextExWorker
 * Callees:
 *     ?DT_DrawJustifiedLine@@YAXPEAUHDC__@@HPEBGHIPEAUDRAWTEXTDATA@@H@Z
 *     ?NeedsEndEllipsis@@YAHPEAUHDC__@@PEBGPEAHPEAUDRAWTEXTDATA@@I3H@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall AddEllipsisAndDrawLine(
        Gre::Base *a1,
        int a2,
        __m128i *a3,
        int a4,
        unsigned int a5,
        struct DRAWTEXTDATA *a6)
{
  unsigned int v6; // edi
  Gre::Base *v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rdi
  __m128i *v11; // r14
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v14; // rax
  int v15; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h]
  int v18; // [rsp+60h] [rbp-A0h]
  HDC v19; // [rsp+68h] [rbp-98h]
  __int64 v20; // [rsp+80h] [rbp-80h]
  char v21; // [rsp+90h] [rbp-70h] BYREF

  v18 = a2;
  v20 = 0LL;
  v6 = a4;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v8 = a1;
  v9 = 0LL;
  v17 = -1LL;
  v19 = (HDC)a1;
  v15 = a4;
  PtiCurrent();
  if ( (a5 & 0x8000) == 0 )
  {
    goto LABEL_6;
  }
  if ( !(unsigned int)NeedsEndEllipsis(v8, a3, (unsigned int *)&v15, a6, a5, a6) )
  {
    v6 = v15;
    goto LABEL_6;
  }
  v10 = v15;
  if ( v15 + 4 <= 128 )
  {
    v11 = (__m128i *)&v21;
LABEL_5:
    memmove(v11, a3, 2 * v10);
    a3 = v11;
    *(__int64 *)((char *)v11->m128i_i64 + 2 * v10) = 0x2E002E002ELL;
    v6 = v10 + 3;
    v8 = (Gre::Base *)v19;
LABEL_6:
    DT_DrawJustifiedLine(v8, v18, a3, v6, a5, a6);
    if ( v9 )
    {
      UserRtlFreeMem(v9);
    }
    if ( v17 != -1 )
    {
      *((_QWORD *)PtiCurrent() + 48) = BugCheckParameter2[0];
    }
    return v6;
  }
  v9 = UserRtlAllocMem((unsigned int)(2 * (v15 + 4)));
  if ( v9 )
  {
    if ( v17 != -1 )
    {
      BugCheckParameter4 = PtiCurrent();
      KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, v9, (ULONG_PTR)BugCheckParameter4);
    }
    v14 = PtiCurrent();
    v11 = (__m128i *)v9;
    BugCheckParameter2[0] = *((_QWORD *)v14 + 48);
    *((_QWORD *)v14 + 48) = BugCheckParameter2;
    v17 = (__int64)Win32FreePool;
    BugCheckParameter2[1] = v9;
    goto LABEL_5;
  }
  if ( v17 != -1 )
  {
    *((_QWORD *)PtiCurrent() + 48) = BugCheckParameter2[0];
  }
  return 0LL;
}

/*
 * XREFs of ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 * Callers:
 *     ?xxxInternalUpdateWindow@@YAXPEAUtagWND@@K@Z
 *     ?xxxUpdateThreadsWindows@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAUHRGN__@@@Z
 *     ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ValidateParents@@YAHPEAUtagWND@@H@Z
 *     ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 *     _PostMessage
 *     DecPaintCount
 *     SetOrClrWF
 *     xxxCompositedPaint
 *     xxxSendTransformableMessageTimeout
 *     xxxSimpleDoSyncPaint
 */

void __fastcall xxxUpdateWindow2(struct tagTHREADINFO **a1, __int64 a2)
{
  int v2; // esi
  struct tagWND *v4; // rdi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  ULONG_PTR *v9; // rax
  ULONG_PTR v10; // rcx
  ULONG_PTR *v11; // rdx
  __int64 v12; // rcx
  struct tagTHREADINFO *v13; // rax
  struct tagTHREADINFO *v14; // rcx
  struct tagWND *v15; // rax
  struct tagTHREADINFO **v16; // rax
  __int64 v17; // rdx
  struct tagTHREADINFO *v18; // rcx
  __int64 v19; // rdi
  struct tagTHREADINFO *v20; // rbx
  __int64 v21; // rcx
  ULONG_PTR *v22; // rax
  ULONG_PTR v23; // rcx
  ULONG_PTR *v24; // rdx
  __int64 v25; // rax
  struct tagTHREADINFO *v26; // rax
  struct tagTHREADINFO *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  ULONG_PTR v31; // [rsp+50h] [rbp-20h] BYREF
  struct tagTHREADINFO *i; // [rsp+58h] [rbp-18h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-10h] BYREF

  v2 = a2;
  v4 = (struct tagWND *)a1;
  if ( a1 )
  {
    do
    {
      if ( (*(_BYTE *)(*((_QWORD *)v4 + 5) + 27LL) & 2) != 0 )
      {
        break;
      }
      v4 = (struct tagWND *)*((_QWORD *)v4 + 13);
    }
    while ( v4 );
  }
  if ( v4 )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
    if ( CurrentThreadWin32Thread )
    {
      v6 = *CurrentThreadWin32Thread;
    }
    else
    {
      v6 = 0LL;
    }
    BugCheckParameter3[0] = *(_QWORD *)(v6 + 456);
    *(_QWORD *)(v6 + 456) = BugCheckParameter3;
    BugCheckParameter3[1] = (ULONG_PTR)v4;
    HMLockObject((__int64)v4);
    xxxCompositedPaint(v4);
    v9 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v8, v7);
    if ( v9 )
    {
      v10 = *v9;
    }
    else
    {
      v10 = 0LL;
    }
    v11 = *(ULONG_PTR **)(v10 + 456);
    if ( v11 != BugCheckParameter3 )
    {
      KeBugCheckEx(0x164u, 0x3BuLL, v10, (ULONG_PTR)BugCheckParameter3, 0LL);
    }
    *(_QWORD *)(v10 + 456) = *v11;
    v12 = v11[1];
LABEL_11:
    HMUnlockObject(v12);
    return;
  }
  v13 = a1[5];
  if ( *((_QWORD *)v13 + 17) )
  {
    if ( !(unsigned int)ValidateParents((struct tagWND *)a1, a2 & 4) )
    {
      return;
    }
    goto LABEL_34;
  }
  if ( (*((_BYTE *)v13 + 17) & 0x10) != 0 )
  {
LABEL_34:
    if ( (*((_BYTE *)a1[5] + 17) & 0x10) != 0 )
    {
      SetOrClrWF(0, (struct tagWND *)a1, 0x110u, 1);
      if ( !*((_QWORD *)a1[5] + 17) )
      {
        DecPaintCount((__int64)a1);
      }
    }
    SetOrClrWF(1, (struct tagWND *)a1, 0x240u, 1);
    SetOrClrWF(0, (struct tagWND *)a1, 0x120u, 1);
    if ( (*((_DWORD *)PtiCurrent() + 344) & 0x40000) == 0 || (v26 = PtiCurrent(), v27 = a1[2], v26 == v27) )
    {
      xxxSendTransformableMessageTimeout((struct tagWND *)a1, 0xFu, 0, 0, 0LL, 1, 1);
    }
    else
    {
      v28 = *((_QWORD *)v27 + 108);
      v29 = v28 + 16;
      v30 = -v28;
      if ( (v29 & -(__int64)(v30 != 0)) == 0
        || *(_DWORD *)((v29 & -(__int64)(v30 != 0)) + 8) != 15
        || *(_QWORD *)((v29 & -(__int64)(v30 != 0)) + 0x10)
        || *(_QWORD *)((v29 & -(__int64)(v30 != 0)) + 0x18) )
      {
        PostMessage(a1, 15LL, 0LL, 0LL);
      }
    }
    if ( (*((_BYTE *)a1[5] + 18) & 0x40) != 0 )
    {
      xxxSimpleDoSyncPaint((unsigned int **)a1);
    }
  }
  if ( (v2 & 1) != 0 )
  {
    v14 = a1[3];
    v15 = 0LL;
    if ( v14 )
    {
      a2 = *((_QWORD *)v14 + 1);
      if ( a2 )
      {
        v15 = *(struct tagWND **)(a2 + 24);
      }
    }
    if ( a1 != (struct tagTHREADINFO **)v15 )
    {
      v16 = (struct tagTHREADINFO **)PsGetCurrentThreadWin32Thread(v14, a2);
      if ( v16 )
      {
        v18 = *v16;
      }
      else
      {
        v18 = 0LL;
      }
      v19 = 0LL;
      v31 = *((_QWORD *)v18 + 57);
      *((_QWORD *)v18 + 57) = &v31;
      v20 = a1[14];
      for ( i = 0LL; v20; v20 = (struct tagTHREADINFO *)*((_QWORD *)v20 + 11) )
      {
        v21 = *((_QWORD *)v20 + 5);
        if ( (*(_BYTE *)(v21 + 24) & 0x20) != 0 && (*(_QWORD *)(v21 + 136) || (*(_BYTE *)(v21 + 17) & 0x10) != 0) )
        {
          v18 = v20;
          while ( 1 )
          {
            v18 = (struct tagTHREADINFO *)*((_QWORD *)v18 + 11);
            if ( !v18 )
            {
              break;
            }
            v25 = *((_QWORD *)v18 + 5);
            if ( *(_QWORD *)(v25 + 136) || (*(_BYTE *)(v25 + 17) & 0x10) != 0 )
            {
              goto LABEL_27;
            }
          }
        }
        i = v20;
        HMLockObject((__int64)v20);
        if ( v19 )
        {
          HMUnlockObject(v19);
        }
        xxxUpdateWindow2(v20, v2 | 4);
        v19 = (__int64)i;
LABEL_27:
        ;
      }
      v22 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v18, v17);
      if ( v22 )
      {
        v23 = *v22;
      }
      else
      {
        v23 = 0LL;
      }
      v24 = *(ULONG_PTR **)(v23 + 456);
      if ( v24 != &v31 )
      {
        KeBugCheckEx(0x164u, 0x3BuLL, v23, (ULONG_PTR)&v31, 0LL);
      }
      *(_QWORD *)(v23 + 456) = *v24;
      v12 = v24[1];
      if ( v12 )
      {
        goto LABEL_11;
      }
    }
  }
}

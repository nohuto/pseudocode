/*
 * XREFs of IoQueueWorkItem2
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItemFromIo
 *     ExTryQueueWorkItemFromIo
 *     IopQueueWorkItemNotInsertedEpilog
 *     IopQueueWorkItemProlog
 */

__int64 __fastcall IoQueueWorkItem2(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7)
{
  __int64 v7; // rbx
  __int64 v8; // r11
  void *Object; // r8
  char v11; // si
  int v14; // ebx
  unsigned int v15; // edx
  _QWORD *v17; // rax
  unsigned int v18; // r8d

  v7 = 0LL;
  v8 = 0LL;
  Object = 0LL;
  v11 = a4;
  if ( (a4 & 0xFFFFFFFC) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  v15 = 0;
  if ( a7 )
  {
    while ( *(_QWORD *)a6 < 4uLL )
    {
      if ( (*(_QWORD *)a6 & 3LL) == 1 )
      {
        if ( v7 )
        {
          return (unsigned int)-1073741811;
        }
        v7 = a6;
        if ( *(_DWORD *)(a6 + 8) >= (unsigned int)(unsigned __int16)KeNumberNodes )
        {
          return (unsigned int)-1073741811;
        }
      }
      else
      {
        if ( (*(_QWORD *)a6 & 3LL) != 2 )
        {
          return (unsigned int)-1073741811;
        }
        if ( v8 )
        {
          return (unsigned int)-1073741811;
        }
        if ( (a4 & 2) != 0 )
        {
          return (unsigned int)-1073741811;
        }
        Object = *(void **)(a6 + 8);
        v8 = a6;
        if ( !Object )
        {
          return (unsigned int)-1073741811;
        }
      }
      ++v15;
      a6 += 16LL;
      if ( v15 >= a7 )
      {
        goto LABEL_14;
      }
    }
    return (unsigned int)-1073741811;
  }
LABEL_14:
  v17 = (_QWORD *)IopQueueWorkItemProlog(a1, a3, a2, a5, Object, (a4 & 2) != 0, 1);
  v18 = -1;
  if ( v7 )
  {
    v18 = *(_DWORD *)(v7 + 8);
  }
  if ( (v11 & 1) != 0 )
  {
    v14 = ExTryQueueWorkItemFromIo(v17, a3, v18);
    if ( v14 < 0 )
    {
      IopQueueWorkItemNotInsertedEpilog((PIO_WORKITEM)a1);
    }
  }
  else
  {
    ExQueueWorkItemFromIo(v17, a3, v18);
    return 0;
  }
  return (unsigned int)v14;
}

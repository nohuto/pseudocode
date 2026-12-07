/*
 * XREFs of MNFreeItem
 * Callers:
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     _DestroyMenu
 *     xxxInsertMenuItem
 * Callees:
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _DestroyMenu
 */

_QWORD *__fastcall MNFreeItem(__int64 a1, _QWORD *a2, int a3)
{
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rdx
  void *v8; // r8
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  struct _HEAD *v11; // rbx
  _QWORD *result; // rax
  _QWORD **i; // rdx
  _QWORD **v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v16[2]; // [rsp+28h] [rbp-28h] BYREF
  _QWORD *v17; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v18[2]; // [rsp+40h] [rbp-10h] BYREF

  *(_QWORD *)(*a2 + 96LL) = 0LL;
  v6 = PtiCurrent();
  v7 = (__int64)v6;
  v15 = gSmartObjNullRef;
  if ( a1 )
  {
    v15 = *(_QWORD *)(a1 + 152);
    ++*(_DWORD *)(*(_QWORD *)(a1 + 152) + 8LL);
  }
  v16[0] = *((_QWORD *)v6 + 221);
  *((_QWORD *)v6 + 221) = v16;
  v16[1] = 0LL;
  v8 = (void *)a2[3];
  if ( v8 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)(*(_QWORD *)v15 + 24LL) + 136LL), 0, v8);
  }
  *(_QWORD *)(*a2 + 40LL) = 0LL;
  a2[3] = 0LL;
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(&v15, v7);
  v9 = PtiCurrent();
  v17 = (_QWORD *)gSmartObjNullRef;
  if ( a1 )
  {
    v17 = *(_QWORD **)(a1 + 152);
    ++*(_DWORD *)(*(_QWORD *)(a1 + 152) + 8LL);
  }
  v18[0] = *((_QWORD *)v9 + 221);
  *((_QWORD *)v9 + 221) = v18;
  v18[1] = 0LL;
  v10 = a2[2];
  if ( v10 )
  {
    for ( i = (_QWORD **)(v10 + 104); *i; i = (_QWORD **)*i )
    {
      if ( (*i)[1] == *v17 )
      {
        v14 = (_QWORD **)*i;
        *i = (_QWORD *)**i;
        Win32FreePool(v14);
        break;
      }
    }
    *(_QWORD *)(*a2 + 16LL) = 0LL;
    v11 = (struct _HEAD *)HMAssignmentUnlock((__int64)(a2 + 2));
  }
  else
  {
    v11 = 0LL;
  }
  result = SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&v17, v10);
  if ( v11 )
  {
    if ( a3 )
    {
      return (_QWORD *)DestroyMenu(v11);
    }
  }
  return result;
}

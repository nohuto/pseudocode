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
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rdx
  struct _HEAD *v13; // rbx
  _QWORD *result; // rax
  _QWORD **i; // rdx
  _QWORD **v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v18[2]; // [rsp+28h] [rbp-28h] BYREF
  _QWORD *v19; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v20[2]; // [rsp+40h] [rbp-10h] BYREF

  *(_QWORD *)(*a2 + 96LL) = 0LL;
  v6 = PtiCurrent(a1, (__int64)a2);
  v7 = (__int64)v6;
  v17 = gSmartObjNullRef;
  if ( a1 )
  {
    v17 = *(_QWORD *)(a1 + 152);
    ++*(_DWORD *)(*(_QWORD *)(a1 + 152) + 8LL);
  }
  v18[0] = *((_QWORD *)v6 + 221);
  *((_QWORD *)v6 + 221) = v18;
  v18[1] = 0LL;
  v8 = (void *)a2[3];
  if ( v8 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)(*(_QWORD *)v17 + 24LL) + 136LL), 0, v8);
  }
  *(_QWORD *)(*a2 + 40LL) = 0LL;
  a2[3] = 0LL;
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(&v17, v7);
  v11 = PtiCurrent(v10, v9);
  v19 = (_QWORD *)gSmartObjNullRef;
  if ( a1 )
  {
    v19 = *(_QWORD **)(a1 + 152);
    ++*(_DWORD *)(*(_QWORD *)(a1 + 152) + 8LL);
  }
  v20[0] = *((_QWORD *)v11 + 221);
  *((_QWORD *)v11 + 221) = v20;
  v20[1] = 0LL;
  v12 = a2[2];
  if ( v12 )
  {
    for ( i = (_QWORD **)(v12 + 104); *i; i = (_QWORD **)*i )
    {
      if ( (*i)[1] == *v19 )
      {
        v16 = (_QWORD **)*i;
        *i = (_QWORD *)**i;
        Win32FreePool(v16);
        break;
      }
    }
    *(_QWORD *)(*a2 + 16LL) = 0LL;
    v13 = (struct _HEAD *)HMAssignmentUnlock((__int64)(a2 + 2));
  }
  else
  {
    v13 = 0LL;
  }
  result = SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&v19, v12);
  if ( v13 )
  {
    if ( a3 )
    {
      return (_QWORD *)DestroyMenu(v13);
    }
  }
  return result;
}

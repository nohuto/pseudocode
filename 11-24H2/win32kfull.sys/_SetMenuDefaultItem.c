/*
 * XREFs of _SetMenuDefaultItem
 * Callers:
 *     ?_SetCloseDefault@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     NtUserSetMenuDefaultItem
 *     xxxRealDefWindowProc
 *     xxxSetSysMenu
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     MNLookUpItem
 */

__int64 __fastcall SetMenuDefaultItem(_QWORD *a1, __int64 a2, int a3)
{
  unsigned int v5; // r15d
  unsigned int v6; // ebx
  _QWORD *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // r14
  __int64 v11; // rdi
  bool v12; // zf
  __int64 *v13; // rcx
  __int64 v14; // r8
  int v15; // eax
  int v17; // eax
  __int64 v18[2]; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v19; // [rsp+30h] [rbp-10h]
  _QWORD *v20; // [rsp+78h] [rbp+38h] BYREF

  v5 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v18, a2);
  v6 = 0;
  v20 = 0LL;
  if ( v5 == -1 )
  {
    v11 = 0LL;
LABEL_12:
    v13 = (__int64 *)a1[11];
    v9 = *(unsigned int *)(a1[5] + 44LL);
    if ( (_DWORD)v9 )
    {
      v14 = (unsigned int)v9;
      do
      {
        v9 = *v13;
        v15 = *(_DWORD *)(*v13 + 4);
        if ( (v15 & 0x1000) != 0 && v13 != (__int64 *)v11 )
        {
          *(_DWORD *)(v9 + 4) = v15 & 0xFFFFEFFF;
          *(_DWORD *)(*v13 + 84) = 0x7FFFFFFF;
          *(_DWORD *)(*v13 + 88) = 0;
        }
        v13 += 12;
        --v14;
      }
      while ( v14 );
    }
    if ( v5 != -1 )
    {
      v17 = *(_DWORD *)(*(_QWORD *)v11 + 4LL);
      if ( (v17 & 0x1000) == 0 )
      {
        *(_DWORD *)(*(_QWORD *)v11 + 4LL) = v17 | 0x1000;
        *(_DWORD *)(*(_QWORD *)v11 + 84LL) = 0x7FFFFFFF;
        *(_DWORD *)(*(_QWORD *)v11 + 88LL) = 0;
        *(_DWORD *)(a1[5] + 40LL) |= 0x400u;
      }
    }
    v6 = 1;
    goto LABEL_18;
  }
  v7 = v19;
  if ( !v19 )
  {
    v7 = *(_QWORD **)v18[0];
  }
  v20 = v7;
  v8 = MNLookUpItem(a1, v5, a3, &v20);
  v10 = v20;
  v11 = v8;
  v19 = 0LL;
  if ( v20 != *(_QWORD **)v18[0] )
  {
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v18);
    if ( v10 )
    {
      v18[0] = v10[19];
      ++*(_DWORD *)(v18[0] + 8);
    }
    else
    {
      v18[0] = gSmartObjNullRef;
    }
  }
  if ( v11 )
  {
    v12 = v19 ? v19 == a1 : *(_QWORD *)v18[0] == (_QWORD)a1;
    if ( v12 && (**(_DWORD **)v11 & 0x800) == 0 )
    {
      goto LABEL_12;
    }
  }
LABEL_18:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v18, v9);
  return v6;
}

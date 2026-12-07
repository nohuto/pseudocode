/*
 * XREFs of ?IsClassAtomRegistered@@YA_NPEAUtagPROCESSINFO@@G@Z
 * Callers:
 *     ?ValidateClassAtomForRegisterClass@@YAGPEAUtagPROCESSINFO@@G@Z
 *     DestroyClass
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagCLS@@@@IEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

char __fastcall IsClassAtomRegistered(struct tagPROCESSINFO *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int16 v3; // r14
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rdx
  char v7; // di
  __int64 *v8; // rsi
  __int64 v9; // rcx
  __int64 *v10; // rbx
  __int64 v11; // rax
  __int64 *v12; // rsi
  __int64 v13; // rcx
  void *CurrentWin32kStackRefLookAside; // rax
  __int64 v16; // rbx
  void *v17; // rax
  __int64 **v18; // [rsp+20h] [rbp-10h] BYREF
  __int64 v19; // [rsp+28h] [rbp-8h] BYREF

  v2 = *((_QWORD *)a1 + 45);
  v3 = a2;
  v5 = PtiCurrent((__int64)a1, a2);
  v18 = (__int64 **)gSmartObjNullRef;
  v7 = 1;
  if ( v2 )
  {
    v6 = *(_QWORD *)(v2 + 128);
    v18 = (__int64 **)v6;
    ++*(_DWORD *)(*(_QWORD *)(v2 + 128) + 8LL);
  }
  v19 = *((_QWORD *)v5 + 221);
  *((_QWORD *)v5 + 221) = &v19;
  while ( *v18 )
  {
    if ( *(_WORD *)(*v18)[1] == v3 || *(_WORD *)((*v18)[1] + 2) == v3 )
    {
      goto LABEL_32;
    }
    v8 = (__int64 *)**v18;
    if ( v8 != *v18 )
    {
      v9 = gSmartObjNullRef;
      if ( v18 != (__int64 **)gSmartObjNullRef )
      {
        if ( !--*((_DWORD *)v18 + 2) && *((_BYTE *)v18 + 12) )
        {
          CurrentWin32kStackRefLookAside = GetCurrentWin32kStackRefLookAside();
          Win32FreeToPagedLookasideList((__int64)CurrentWin32kStackRefLookAside, (__int64)v18);
        }
        v9 = gSmartObjNullRef;
      }
      if ( v8 )
      {
        v18 = (__int64 **)v8[16];
        ++*((_DWORD *)v18 + 2);
      }
      else
      {
        v18 = (__int64 **)v9;
      }
    }
  }
  v10 = (__int64 *)*((_QWORD *)a1 + 46);
  if ( v10 == *v18 )
  {
    goto LABEL_19;
  }
  SmartObjStackRefBase<tagCLS>::DecrementCountAndTryFree((__int64 *)&v18);
  if ( !v10 )
  {
    v18 = (__int64 **)gSmartObjNullRef;
    goto LABEL_19;
  }
  v11 = v10[16];
LABEL_30:
  v18 = (__int64 **)v11;
  ++*(_DWORD *)(v11 + 8);
LABEL_19:
  while ( *v18 )
  {
    if ( *(_WORD *)(*v18)[1] == v3 || *(_WORD *)((*v18)[1] + 2) == v3 )
    {
      goto LABEL_32;
    }
    v12 = (__int64 *)**v18;
    if ( v12 != *v18 )
    {
      v13 = gSmartObjNullRef;
      if ( v18 != (__int64 **)gSmartObjNullRef )
      {
        if ( !--*((_DWORD *)v18 + 2) && *((_BYTE *)v18 + 12) )
        {
          v16 = (__int64)v18;
          v17 = GetCurrentWin32kStackRefLookAside();
          Win32FreeToPagedLookasideList((__int64)v17, v16);
        }
        v13 = gSmartObjNullRef;
      }
      if ( v12 )
      {
        v11 = v12[16];
        goto LABEL_30;
      }
      v18 = (__int64 **)v13;
    }
  }
  v7 = 0;
LABEL_32:
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>((__int64 *)&v18, v6);
  return v7;
}

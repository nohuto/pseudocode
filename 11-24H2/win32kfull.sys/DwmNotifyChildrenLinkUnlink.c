/*
 * XREFs of ?DwmNotifyChildrenLinkUnlink@@YAHPEBUtagDESKTOP@@H@Z
 * Callers:
 *     DwmNotifyChildrenAddRemove
 * Callees:
 *     BuildHwndList
 *     DwmAsyncChildLink
 *     DwmAsyncChildUnlink
 *     DwmAsyncOwnerChange
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall DwmNotifyChildrenLinkUnlink(const struct tagDESKTOP *a1, int a2)
{
  unsigned int v3; // ebp
  int v4; // r12d
  struct tagBWL *v5; // rax
  __int64 v6; // rdx
  struct tagBWL *v7; // r13
  __int64 *i; // r14
  __int64 v9; // rbx
  void *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 *v14; // rax
  __int64 v15; // r12
  __int64 v16; // rdi
  __int64 v17; // rbx
  void *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *v21; // rdi
  __int64 v22; // rdx
  __int64 *v23; // rcx
  __int64 v24; // rdi
  __int64 v25; // rbx
  void *v26; // rax
  struct tagWND *v27; // rcx
  __int64 *v29; // rdx
  __int64 v30; // rdi
  int v31; // esi
  __int64 *v32; // rcx
  __int64 v33; // rbx
  void *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 *v37; // rbx
  _QWORD *v38; // rdi
  __int64 v39; // rbx
  void *v40; // rax
  __int64 v41; // rdi
  __int64 v42; // rbx
  void *v43; // rax
  struct tagBWL *v44; // rax
  __int64 v45; // rdx
  struct tagBWL *v46; // r15
  __int64 *j; // r14
  __int64 v48; // rbx
  void *v49; // rax
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rsi
  int v53; // r13d
  __int64 *v54; // rax
  __int64 v55; // r12
  __int64 v56; // rdi
  __int64 v57; // rbx
  void *v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  _QWORD *v61; // rdi
  __int64 v62; // rdi
  __int64 v63; // rbx
  void *v64; // rax
  int v65; // [rsp+70h] [rbp+8h]

  v3 = 1;
  v4 = a2;
  v5 = BuildHwndList(*(struct tagWND **)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 24LL) + 112LL), 3, 0LL, 1);
  v7 = v5;
  if ( !v5 )
  {
    return 0;
  }
  for ( i = (__int64 *)((char *)v5 + 32); *i != 1; ++i )
  {
    LOBYTE(v6) = 1;
    v11 = HMValidateHandleNoSecure(*i, v6);
    v13 = v11;
    if ( v11 )
    {
      if ( v4 )
      {
        v65 = *(_DWORD *)(*(_QWORD *)(v11 + 40) + 236LL);
        v14 = *(__int64 **)(v11 + 96);
        if ( v14 )
        {
          v15 = *v14;
        }
        else
        {
          v15 = 0LL;
        }
        v16 = *(_QWORD *)v13;
        v17 = **(_QWORD **)(v13 + 104);
        v18 = (void *)ReferenceDwmApiPort(v12, v6);
        DwmAsyncChildLink(v18, v16, v17, v15, v65);
        v21 = *(_QWORD **)(v13 + 120);
        if ( v21 )
        {
          v21 = (_QWORD *)*v21;
        }
        v9 = *(_QWORD *)v13;
        v10 = (void *)ReferenceDwmApiPort(v20, v19);
        DwmAsyncOwnerChange(v10, v9, (__int64)v21);
        v4 = a2;
      }
      else
      {
        v41 = *(_QWORD *)v11;
        v42 = **(_QWORD **)(v11 + 104);
        v43 = (void *)ReferenceDwmApiPort(v12, v6);
        DwmAsyncChildUnlink(v43, v41, v42);
      }
    }
  }
  FreeHwndList(v7);
  if ( v4 )
  {
    v29 = (__int64 *)*((_QWORD *)a1 + 14);
    v30 = *v29;
    v31 = *(_DWORD *)(v29[5] + 236);
    v32 = *(__int64 **)(*((_QWORD *)a1 + 1) + 24LL);
    v33 = *v32;
    v34 = (void *)ReferenceDwmApiPort(v32, v29);
    DwmAsyncChildLink(v34, v30, v33, 1LL, v31);
    v37 = (__int64 *)*((_QWORD *)a1 + 14);
    v38 = (_QWORD *)v37[15];
    if ( v38 )
    {
      v38 = (_QWORD *)*v38;
    }
    v39 = *v37;
    v40 = (void *)ReferenceDwmApiPort(v36, v35);
    DwmAsyncOwnerChange(v40, v39, (__int64)v38);
  }
  else
  {
    v23 = *(__int64 **)(*((_QWORD *)a1 + 1) + 24LL);
    v24 = *v23;
    v25 = **((_QWORD **)a1 + 14);
    v26 = (void *)ReferenceDwmApiPort(v23, v22);
    DwmAsyncChildUnlink(v26, v25, v24);
  }
  v27 = *(struct tagWND **)(*((_QWORD *)a1 + 14) + 112LL);
  if ( v27 )
  {
    v44 = BuildHwndList(v27, 3, 0LL, 1);
    v46 = v44;
    if ( v44 )
    {
      for ( j = (__int64 *)((char *)v44 + 32); *j != 1; ++j )
      {
        LOBYTE(v45) = 1;
        v50 = HMValidateHandleNoSecure(*j, v45);
        v52 = v50;
        if ( v50 )
        {
          if ( v4 )
          {
            v53 = *(_DWORD *)(*(_QWORD *)(v50 + 40) + 236LL);
            v54 = *(__int64 **)(v50 + 96);
            if ( v54 )
            {
              v55 = *v54;
            }
            else
            {
              v55 = 0LL;
            }
            v56 = *(_QWORD *)v52;
            v57 = **(_QWORD **)(v52 + 104);
            v58 = (void *)ReferenceDwmApiPort(v51, v45);
            DwmAsyncChildLink(v58, v56, v57, v55, v53);
            v61 = *(_QWORD **)(v52 + 120);
            if ( v61 )
            {
              v61 = (_QWORD *)*v61;
            }
            v48 = *(_QWORD *)v52;
            v49 = (void *)ReferenceDwmApiPort(v60, v59);
            DwmAsyncOwnerChange(v49, v48, (__int64)v61);
            v4 = a2;
          }
          else
          {
            v62 = *(_QWORD *)v50;
            v63 = **(_QWORD **)(v50 + 104);
            v64 = (void *)ReferenceDwmApiPort(v51, v45);
            DwmAsyncChildUnlink(v64, v62, v63);
          }
        }
      }
      FreeHwndList(v46);
      return v3;
    }
    return 0;
  }
  return v3;
}

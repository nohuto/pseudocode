/*
 * XREFs of SepFilterCheck
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SeAdjustAccessStateForAccessConstraints
 *     SepAccessCheckAndAuditAlarm
 *     SepAdjustAccessStateForConstraints
 *     SepCommonAccessCheckEx
 *     SeShouldCheckForAccessRightsFromParent
 * Callees:
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     AuthzBasepRemoveSecurityAttributeValueFromLists
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall SepFilterCheck(__int64 a1, PVOID *a2, __int64 a3, char a4, __int64 a5)
{
  _DWORD *v6; // rdi
  __int64 v7; // r10
  char v8; // r8
  int v9; // ebp
  unsigned int v10; // r15d
  __int16 v11; // ax
  __int64 v12; // rsi
  PVOID *p_P; // r12
  char v14; // r13
  __int64 v15; // r14
  unsigned int i; // ecx
  void *v17; // r9
  void *v18; // r8
  void *v19; // r11
  unsigned int v20; // esi
  _DWORD **v21; // r14
  _DWORD *v22; // rbx
  __int64 v23; // rax
  _QWORD *v24; // rcx
  void **v25; // rsi
  _QWORD *v26; // rcx
  _QWORD *v27; // rdx
  void **v28; // rax
  _DWORD *v30; // r15
  _QWORD **v31; // r8
  void **v32; // rdx
  __int64 v33; // rax
  unsigned int v34; // r15d
  int v35; // eax
  _QWORD *v36; // rax
  void *v37; // r9
  void *v38; // r8
  void *v39; // r11
  _QWORD *v40; // rax
  int v41; // eax
  __int64 *v42; // r11
  PVOID v43; // r11
  struct _KTHREAD *CurrentThread; // rax
  int v45; // [rsp+60h] [rbp-68h] BYREF
  int v46; // [rsp+64h] [rbp-64h]
  int v47; // [rsp+68h] [rbp-60h]
  PVOID P; // [rsp+70h] [rbp-58h] BYREF
  char v49; // [rsp+D0h] [rbp+8h]
  int v50; // [rsp+D8h] [rbp+10h]
  void *v51; // [rsp+D8h] [rbp+10h]
  void *v52; // [rsp+D8h] [rbp+10h]
  char v54; // [rsp+E8h] [rbp+20h]
  unsigned __int16 v55; // [rsp+F0h] [rbp+28h]

  v54 = a4;
  v6 = 0LL;
  v7 = a3;
  v8 = 0;
  v9 = -1;
  *(_DWORD *)a5 = -1;
  v10 = 0;
  P = 0LL;
  v45 = 0;
  v11 = *(_WORD *)(a1 + 2);
  v49 = 0;
  v50 = 0;
  if ( (v11 & 0x10) != 0 )
  {
    if ( v11 >= 0 )
    {
      v12 = *(_QWORD *)(a1 + 24);
    }
    else
    {
      v33 = *(unsigned int *)(a1 + 12);
      if ( (_DWORD)v33 )
      {
        v12 = a1 + v33;
      }
      else
      {
        v12 = 0LL;
      }
    }
  }
  else
  {
    v12 = 0LL;
  }
  p_P = &P;
  if ( a2 )
  {
    p_P = a2;
  }
  v14 = 0;
  if ( !v12 )
  {
    v20 = 0;
    goto LABEL_16;
  }
  while ( 2 )
  {
    v15 = v12 + 8;
    for ( i = 0; ; ++i )
    {
      if ( i >= *(unsigned __int16 *)(v12 + 4) )
      {
        goto LABEL_15;
      }
      if ( i >= v10 && *(_BYTE *)v15 == 21 )
      {
        break;
      }
      v15 += *(unsigned __int16 *)(v15 + 2);
    }
    v34 = i;
    if ( (*(_BYTE *)(v15 + 1) & 8) != 0 )
    {
      goto LABEL_14;
    }
    v55 = 4 * (*(unsigned __int8 *)(v15 + 9) + 2);
    v35 = *(unsigned __int16 *)(v15 + 2) - v55;
    v47 = v55;
    if ( v35 - 8 > 0 )
    {
      v46 = *(_DWORD *)(v15 + 4);
      if ( (v46 & 0xFF000000) == 0 )
      {
        if ( a4 && !v8 )
        {
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 48), 1u);
          v7 = a3;
          v49 = 1;
        }
        if ( !*p_P )
        {
          v50 = AuthzBasepInitializeResourceClaimsFromSacl(v12, p_P);
          if ( v50 < 0 )
          {
            goto LABEL_15;
          }
          v7 = a3;
        }
        v36 = *(_QWORD **)(v7 + 1096);
        v45 = -1;
        if ( v36 )
        {
          v37 = (void *)v36[72];
          v38 = (void *)v36[74];
          v39 = (void *)v36[73];
          v52 = (void *)v36[75];
        }
        else
        {
          v37 = 0LL;
          v52 = 0LL;
          v38 = 0LL;
          v39 = 0LL;
        }
        v50 = AuthzBasepEvaluateAceCondition(
                v7,
                *(_QWORD *)(v7 + 776),
                *p_P,
                v37,
                v38,
                v39,
                v52,
                (_DWORD *)(v15 + v55 + 8LL),
                (unsigned int)*(unsigned __int16 *)(v15 + 2) - v47 - 8,
                1,
                0,
                &v45);
        if ( v50 >= 0 )
        {
          if ( v45 != 1 )
          {
            if ( (*(_BYTE *)(v15 + 1) & 0x40) != 0 )
            {
              v14 = 1;
            }
            v9 &= v46 | 0x1000000;
          }
          v7 = a3;
          if ( (*(_DWORD *)(a3 + 200) & 0x10) == 0 )
          {
            v8 = v49;
            a4 = v54;
            goto LABEL_14;
          }
          v40 = *(_QWORD **)(a3 + 1096);
          v45 = -1;
          if ( v40 )
          {
            v17 = (void *)v40[72];
            v18 = (void *)v40[74];
            v19 = (void *)v40[73];
            v51 = (void *)v40[75];
          }
          else
          {
            v17 = 0LL;
            v51 = 0LL;
            v18 = 0LL;
            v19 = 0LL;
          }
          v50 = AuthzBasepEvaluateAceCondition(
                  a3,
                  *(_QWORD *)(a3 + 776),
                  *p_P,
                  v17,
                  v18,
                  v19,
                  v51,
                  (_DWORD *)(v15 + v55 + 8LL),
                  *(unsigned __int16 *)(v15 + 2) - (unsigned int)v55 - 8,
                  1,
                  1,
                  &v45);
          if ( v50 >= 0 )
          {
            v8 = v49;
            v7 = a3;
            a4 = v54;
            if ( v45 != 1 )
            {
              if ( (*(_BYTE *)(v15 + 1) & 0x40) != 0 )
              {
                v14 = 1;
              }
              v9 &= v46 | 0x1000000;
            }
LABEL_14:
            v10 = v34 + 1;
            if ( v15 )
            {
              continue;
            }
          }
        }
LABEL_15:
        v6 = P;
        v8 = v49;
        v7 = a3;
        v20 = v50;
        goto LABEL_16;
      }
    }
    break;
  }
  v6 = P;
  v20 = -1073741705;
  v50 = -1073741705;
LABEL_16:
  if ( v9 != -1 )
  {
    *(_DWORD *)a5 = v9;
    *(_BYTE *)(a5 + 4) = v14;
  }
  if ( v8 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 48));
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    v6 = P;
  }
  if ( v6 )
  {
    v21 = (_DWORD **)(v6 + 2);
    while ( 1 )
    {
      v22 = *v21;
      if ( *v21 == (_DWORD *)v21 )
      {
        break;
      }
      if ( (v22[14] & 1) != 0 )
      {
        v23 = *(_QWORD *)v22;
        if ( *(_DWORD **)(*(_QWORD *)v22 + 8LL) != v22 || (v24 = (_QWORD *)*((_QWORD *)v22 + 1), (_DWORD *)*v24 != v22) )
        {
LABEL_33:
          __fastfail(3u);
        }
        *v24 = v23;
        *(_QWORD *)(v23 + 8) = v24;
        v22[14] &= ~1u;
        --*v6;
      }
      v25 = (void **)(v22 + 18);
      while ( 1 )
      {
        v26 = *v25;
        if ( *v25 == v25 )
        {
          break;
        }
        if ( (v26[4] & 2) != 0 )
        {
          v31 = (_QWORD **)v26[2];
          if ( v31[1] != v26 + 2 )
          {
            goto LABEL_33;
          }
          v32 = (void **)v26[3];
          if ( *v32 != v26 + 2 )
          {
            goto LABEL_33;
          }
          *v32 = v31;
          v31[1] = v32;
          *((_DWORD *)v26 + 8) &= ~2u;
          --v22[22];
        }
        if ( (v26[4] & 1) != 0 )
        {
          v27 = (_QWORD *)*v26;
          if ( *(_QWORD **)(*v26 + 8LL) != v26 )
          {
            goto LABEL_33;
          }
          v28 = (void **)v26[1];
          if ( *v28 != v26 )
          {
            goto LABEL_33;
          }
          *v28 = v27;
          v27[1] = v28;
          *((_DWORD *)v26 + 8) &= ~1u;
          --v22[15];
          if ( (v26[4] & 4) != 0 )
          {
            --v22[16];
          }
        }
        ExFreePoolWithTag(v26, 0);
      }
      v30 = (_DWORD *)*((_QWORD *)v22 + 12);
      while ( v30 != v22 + 24 )
      {
        v41 = v30[4];
        v42 = (__int64 *)(v30 - 4);
        v30 = *(_DWORD **)v30;
        if ( (v41 & 1) == 0 )
        {
          AuthzBasepRemoveSecurityAttributeValueFromLists(v22, v42, 0);
          ExFreePoolWithTag(v43, 0);
        }
      }
      ExFreePoolWithTag(v22, 0);
    }
    ExFreePoolWithTag(v6, 0);
    return (unsigned int)v50;
  }
  return v20;
}

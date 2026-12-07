/*
 * XREFs of ReferenceClass
 * Callers:
 *     xxxCreateWindowEx
 * Callees:
 *     ??$InitLookAsideRef@UtagCLS@@@@YAEPEAUtagCLS@@@Z
 *     ??4?$SharedMixedObjectPointerFieldpcls@UtagCLS@@@tagWND@@QEAAPEAUtagCLS@@PEAU2@@Z
 *     ??4?$SharedPointerFieldlpszAnsiClassName@D@tagCLS@@QEAAPEADPEAD@Z
 *     ?ClassAlloc@@YAPEAXPEAUtagDESKTOP@@KK@Z
 *     ?ClassAllocString@@YAPEAXQEAUtagDESKTOP@@KK@Z
 *     ?ClassFree@@YAXPEAUtagDESKTOP@@PEAD@Z
 *     ?ClassFree@@YAXPEAUtagDESKTOP@@PEAUtagCLS@@@Z
 *     memmove
 */

__int64 __fastcall ReferenceClass(__int64 a1, __int64 a2)
{
  struct tagDESKTOP *v2; // rsi
  __int64 v5; // r12
  struct tagDESKTOP *i; // rbx
  struct tagDESKTOP *v8; // rax
  void *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r15
  __int64 v12; // rbp
  PVOID v13; // rax
  __int64 v14; // r8
  __int16 v15; // r9
  void **v16; // r14
  __int64 v17; // rcx
  const void *v18; // rdx
  unsigned __int64 v19; // rcx
  _QWORD *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rax
  char *v24; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v25; // [rsp+28h] [rbp-30h]

  v2 = *(struct tagDESKTOP **)(a2 + 24);
  v5 = 0LL;
  if ( *(struct tagDESKTOP **)(a1 + 32) == v2 )
  {
    ++*(_DWORD *)(a1 + 72);
    return 1LL;
  }
  else
  {
    for ( i = *(struct tagDESKTOP **)(a1 + 64); i; i = *(struct tagDESKTOP **)i )
    {
      if ( *((struct tagDESKTOP **)i + 4) == v2 )
      {
        goto LABEL_21;
      }
    }
    v8 = (struct tagDESKTOP *)ClassAlloc(
                                *(struct tagDESKTOP **)(a2 + 24),
                                (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 8) + 12LL) + 88));
    i = v8;
    if ( v8 )
    {
      v9 = (void *)*((_QWORD *)v8 + 1);
      *((_OWORD *)v8 + 2) = *(_OWORD *)(a1 + 32);
      *((_OWORD *)v8 + 3) = *(_OWORD *)(a1 + 48);
      *((_OWORD *)v8 + 4) = *(_OWORD *)(a1 + 64);
      *((_OWORD *)v8 + 5) = *(_OWORD *)(a1 + 80);
      *((_QWORD *)v8 + 12) = *(_QWORD *)(a1 + 96);
      memmove(v9, *(const void **)(a1 + 8), *(int *)(*(_QWORD *)(a1 + 8) + 12LL) + 88LL);
      v11 = -1LL;
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( *(_BYTE *)(*(_QWORD *)(a1 + 104) + v12) );
      v13 = ClassAllocString(v2, (int)v12 + 1, v10);
      if ( v13 )
      {
        v15 = 0;
        v16 = (void **)((char *)i + 104);
        if ( v2 )
        {
          tagCLS::SharedPointerFieldlpszAnsiClassName<char>::operator=((_QWORD *)i + 13, (__int64)v13, v14, 0LL);
        }
        else
        {
          *v16 = v13;
          *(_QWORD *)(*((_QWORD *)i + 1) + 48LL) = 0LL;
        }
        v17 = *(_QWORD *)(a1 + 96);
        if ( (v17 & 0xFFFFFFFFFFFF0000uLL) == 0 )
        {
          goto LABEL_36;
        }
        v22 = -1LL;
        do
        {
          ++v22;
        }
        while ( *(_WORD *)(v17 + 2 * v22) != v15 );
        v5 = 2 * v22 + 2;
        v23 = Win32AllocPoolWithQuotaZInit(v5, 2020897621LL);
        if ( (v23 & 0xFFFFFFFFFFFF0000uLL) == 0 )
        {
          v11 = v23;
        }
        *(_QWORD *)(*((_QWORD *)i + 1) + 40LL) = v11;
        *((_QWORD *)i + 12) = v23;
        if ( v23 )
        {
LABEL_36:
          if ( InitLookAsideRef<tagCLS>((__int64)i) )
          {
            *((_QWORD *)i + 4) = 0LL;
            LockObjectAssignment((__int64)i + 32, (__int64)v2);
            *(_QWORD *)i = *(_QWORD *)(a1 + 64);
            *((_QWORD *)i + 8) = 0LL;
            v18 = *(const void **)(a1 + 104);
            *(_QWORD *)(a1 + 64) = i;
            memmove(*v16, v18, v12 + 1);
            v19 = *((_QWORD *)i + 12);
            if ( (v19 & 0xFFFFFFFFFFFF0000uLL) != 0 )
            {
              memmove((void *)v19, *(const void **)(a1 + 96), v5);
            }
            *((_QWORD *)i + 11) = 0LL;
            *(_QWORD *)(*((_QWORD *)i + 1) + 56LL) = 0LL;
            *((_QWORD *)i + 14) = 0LL;
            *((_QWORD *)i + 10) = 0LL;
            v24 = (char *)i + 80;
            v25 = *(_QWORD **)(a1 + 80);
            HMAssignmentLock((__int64)&v24, 0LL);
            v20 = *(_QWORD **)(a1 + 112);
            if ( v20 )
            {
              v21 = *v20;
            }
            else
            {
              v21 = 0LL;
            }
            *(_QWORD *)(*((_QWORD *)i + 1) + 56LL) = v21;
            v25 = v20;
            v24 = (char *)i + 112;
            HMAssignmentLock((__int64)&v24, 0LL);
            v25 = *(_QWORD **)(a1 + 88);
            v24 = (char *)i + 88;
            HMAssignmentLock((__int64)&v24, 0LL);
            *((_QWORD *)i + 6) = 0LL;
            *((_DWORD *)i + 18) = 0;
LABEL_21:
            ++*(_DWORD *)(a1 + 72);
            ++*((_DWORD *)i + 18);
            tagWND::SharedMixedObjectPointerFieldpcls<tagCLS>::operator=((_QWORD *)(a2 + 136), (__int64)i);
            return 1LL;
          }
          Win32FreePool(*((void **)i + 12));
        }
        ClassFree((PVOID *)v2, (char *)*v16);
      }
      ClassFree((PVOID *)v2, (PVOID *)i);
    }
    return 0LL;
  }
}

/*
 * XREFs of ParseTerm
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiDiagTraceAmlError
 *     AMLIDebugger
 *     ConPrintf
 *     DereferenceObjectEx
 *     FreeDataBuffs
 *     LogError
 *     ParseArg
 *     PrintDebugMessage
 *     PrintIndent
 *     PrintObject
 */

__int64 __fastcall ParseTerm(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  __int64 v5; // r14
  _DWORD *v6; // rdi
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64); // rax
  __int64 v10; // rax
  void (__fastcall *v11)(__int64, __int64, __int64, __int64); // r10
  __int64 v12; // rcx
  _QWORD *v13; // r15
  _QWORD *v14; // rdi
  __int64 v15; // rdx
  _QWORD *i; // rax
  _QWORD *v17; // rcx
  _QWORD *v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  _QWORD *v22; // rdi
  __int64 v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // rcx
  _QWORD *v26; // rdi
  _QWORD *v27; // rbx
  __int64 v28; // rdx
  _QWORD *j; // rax
  _QWORD *v30; // rcx
  _QWORD *v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r8
  _QWORD *v35; // rbx
  __int64 v36; // rdx
  _QWORD *v37; // rax
  _QWORD *v38; // rdx
  unsigned __int8 *v39; // rax
  unsigned int v40; // r9d
  unsigned __int8 *v41; // r10
  unsigned int v42; // r8d
  unsigned __int64 v43; // rax
  __int64 v44; // r9
  __int64 v45; // rcx
  _QWORD *v46; // rax
  __int64 v47; // r9
  __int64 v48; // rcx
  _QWORD *v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rcx
  _QWORD *v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rcx
  _QWORD *v55; // rax
  unsigned __int8 v56; // r11
  int v57; // ecx
  __int64 (__fastcall *v58)(__int64, __int64, _QWORD, __int64, _DWORD, __int64); // rax
  __int64 v59; // r9
  __int64 v60; // r8
  __int64 v61; // rdx

  v3 = a3;
  v5 = a1;
  if ( (_DWORD)a3 )
  {
    goto LABEL_27;
  }
  v6 = (_DWORD *)(a2 + 16);
  switch ( *(_DWORD *)(a2 + 16) & 0xF )
  {
    case 0:
      ++*v6;
      if ( (gDebugger & 0xD0) != 0 )
      {
        if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(a2 + 56) + 8LL) - 18) <= 1 )
        {
          ++dword_140089564;
          PrintIndent(a1);
        }
        ConPrintf("%s", **(const char ***)(a2 + 56));
        if ( *(_DWORD *)(a2 + 76) )
        {
          ConPrintf("(");
        }
      }
      a1 = *(unsigned int *)(*(_QWORD *)(a2 + 56) + 28LL);
      if ( (a1 & 1) != 0 )
      {
        v38 = (_QWORD *)(a2 + 40);
        if ( a2 != -40 )
        {
          *v38 = *(_QWORD *)(v5 + 120);
        }
        v39 = *(unsigned __int8 **)(v5 + 120);
        v40 = *v39;
        v41 = v39 + 1;
        *(_QWORD *)(v5 + 120) = v39 + 1;
        v42 = v40 >> 6;
        if ( (unsigned __int8)(v40 >> 6) )
        {
          v40 &= 0xFu;
          v56 = 0;
          do
          {
            v57 = v56++;
            a1 = (unsigned int)(8 * v57 + 4);
            v40 |= *v41++ << a1;
            *(_QWORD *)(v5 + 120) = v41;
          }
          while ( v56 < (unsigned __int8)v42 );
        }
        if ( a2 != -40 )
        {
          *v38 += v40;
        }
        if ( (gOverrideFlags & 4) == 0 )
        {
          v43 = *(_QWORD *)(a2 + 48);
          if ( v43 )
          {
            if ( *(_QWORD *)(a2 + 40) > v43 )
            {
              v3 = -1072431089;
              LogError(-1072431089);
              AcpiDiagTraceAmlError(v5, -1072431089);
              PrintDebugMessage(0x8Fu, *(const void **)(a2 + 40), *(const void **)(a2 + 48), 0LL, 0LL);
              return v3;
            }
          }
        }
      }
      do
      {
LABEL_11:
        while ( 1 )
        {
          v8 = *(unsigned int *)(a2 + 72);
          if ( (unsigned int)v8 >= *(_DWORD *)(a2 + 76) )
          {
            break;
          }
          *(_DWORD *)(a2 + 72) = v8 + 1;
          if ( (gDebugger & 0xD0) != 0 && (_DWORD)v8 )
          {
            ConPrintf(",");
          }
          v3 = ParseArg(
                 v5,
                 *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 56) + 16LL) + v8),
                 *(_QWORD *)(a2 + 80) + 40 * v8,
                 *(_QWORD *)(a2 + 48));
          if ( v3 || a2 != *(_QWORD *)(v5 + 416) )
          {
            return v3;
          }
        }
        if ( a2 != *(_QWORD *)(v5 + 416) )
        {
          return v3;
        }
      }
      while ( *(_DWORD *)(a2 + 72) < *(_DWORD *)(a2 + 76) );
      ++*(_DWORD *)(a2 + 16);
      v6 = (_DWORD *)(a2 + 16);
LABEL_19:
      a3 = *(_QWORD *)(a2 + 56);
      ++*v6;
      if ( *(int *)(a3 + 28) < 0 )
      {
        v58 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, _DWORD, __int64))(a3 + 32);
        if ( v58 )
        {
          v3 = v58(12LL, 1LL, *(unsigned int *)(a3 + 8), *(_QWORD *)(a2 + 64) + 120LL, *(_DWORD *)(a3 + 40), v5);
          if ( v3 == 259 )
          {
            return 32772;
          }
        }
      }
      goto LABEL_20;
    case 1:
      goto LABEL_11;
    case 2:
      goto LABEL_19;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0xF) != 3 )
  {
    if ( (*(_DWORD *)(a2 + 16) & 0xF) != 4 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0xF) != 5 )
      {
        return v3;
      }
      goto LABEL_27;
    }
    goto LABEL_24;
  }
LABEL_20:
  ++*v6;
  if ( (gDebugger & 0xD0) != 0 && *(_DWORD *)(a2 + 76) )
  {
    ConPrintf(")");
  }
  v9 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a2 + 56) + 48LL);
  if ( !v9 || (v3 = v9(v5, a2)) == 0 && a2 == *(_QWORD *)(v5 + 416) )
  {
LABEL_24:
    ++*v6;
    if ( (gDebugger & 0xD0) != 0 )
    {
      a1 = *(_QWORD *)(a2 + 56);
      if ( (unsigned int)(*(_DWORD *)(a1 + 8) - 17) > 2 && *(_DWORD *)(a1 + 24) == 4 )
      {
        ConPrintf("=");
        PrintObject(*(_QWORD *)(a2 + 88));
      }
    }
    if ( (gDebugger & 0x40) != 0 )
    {
      _InterlockedAnd(&gDebugger, 0xFFFFFFBF);
      AMLIDebugger(a1);
      goto LABEL_27;
    }
    v10 = *(_QWORD *)(a2 + 56);
    v11 = *(void (__fastcall **)(__int64, __int64, __int64, __int64))(v10 + 32);
    if ( !v11 )
    {
      goto LABEL_27;
    }
    v59 = *(unsigned int *)(v10 + 40);
    v60 = *(_QWORD *)(a2 + 64) + 120LL;
    v61 = *(unsigned int *)(v10 + 8);
    if ( *(int *)(v10 + 28) >= 0 )
    {
      v11(1LL, v61, v60, v59);
      goto LABEL_27;
    }
    v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, _DWORD, __int64))v11)(
           12LL,
           2LL,
           (unsigned int)v61,
           v60,
           v59,
           v5);
    if ( v3 != 259 )
    {
LABEL_27:
      if ( (gDebugger & 0xD0) != 0 && (unsigned int)(*(_DWORD *)(*(_QWORD *)(a2 + 56) + 8LL) - 18) <= 1 )
      {
        --dword_140089564;
      }
      v12 = *(_QWORD *)(a2 + 80);
      if ( v12 )
      {
        FreeDataBuffs(v12, *(unsigned int *)(a2 + 76), (void *)a3);
        v13 = *(_QWORD **)(a2 + 80);
        *((_DWORD *)v13 - 4) = 0;
        v14 = v13 - 2;
        byte_140088F40 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
        v15 = *(v13 - 1);
        for ( i = *(_QWORD **)(v15 + 40); i != (_QWORD *)(v15 + 40); i = (_QWORD *)*i )
        {
          if ( v13 < i )
          {
            break;
          }
        }
        v17 = (_QWORD *)i[1];
        if ( (_QWORD *)*v17 != i )
        {
          goto LABEL_49;
        }
        *v13 = i;
        v13[1] = v17;
        *v17 = v13;
        i[1] = v13;
        v18 = (_QWORD *)*v13;
        v19 = *v13 - 16LL;
        if ( *v13 != v15 + 40 )
        {
          v47 = *((unsigned int *)v14 + 1);
          if ( (_QWORD *)v19 == (_QWORD *)((char *)v14 + v47) )
          {
            *((_DWORD *)v14 + 1) = v47 + *(_DWORD *)(v19 + 4);
            v48 = *v18;
            if ( *(_QWORD **)(*v18 + 8LL) != v18 )
            {
              goto LABEL_49;
            }
            v49 = (_QWORD *)v18[1];
            if ( (_QWORD *)*v49 != v18 )
            {
              goto LABEL_49;
            }
            *v49 = v48;
            *(_QWORD *)(v48 + 8) = v49;
          }
        }
        v20 = v14[3];
        v21 = v20 - 16;
        if ( v20 != v15 + 40 )
        {
          v53 = *(unsigned int *)(v21 + 4);
          if ( v14 == (_QWORD *)(v21 + v53) )
          {
            *(_DWORD *)(v21 + 4) = *((_DWORD *)v14 + 1) + v53;
            v54 = *v13;
            if ( *(_QWORD **)(*v13 + 8LL) != v13 )
            {
              goto LABEL_49;
            }
            v55 = (_QWORD *)v13[1];
            if ( (_QWORD *)*v55 != v13 )
            {
              goto LABEL_49;
            }
            *v55 = v54;
            v14 = (_QWORD *)v21;
            *(_QWORD *)(v54 + 8) = v55;
          }
        }
        if ( *(_QWORD *)(v15 + 32) <= (unsigned __int64)v14 + *((unsigned int *)v14 + 1) )
        {
          *(_QWORD *)(v15 + 32) = v14;
          v22 = v14 + 2;
          v23 = *v22;
          if ( *(_QWORD **)(*v22 + 8LL) != v22 )
          {
            goto LABEL_49;
          }
          v24 = (_QWORD *)v22[1];
          if ( (_QWORD *)*v24 != v22 )
          {
            goto LABEL_49;
          }
          *v24 = v23;
          *(_QWORD *)(v23 + 8) = v24;
        }
        KeReleaseSpinLock(&gmutHeap, byte_140088F40);
      }
      v25 = *(_QWORD *)(a2 + 64);
      if ( v25 )
      {
        DereferenceObjectEx(v25);
        *(_QWORD *)(a2 + 64) = 0LL;
      }
      v26 = *(_QWORD **)(v5 + 416);
      v27 = v26 - 2;
      *(_QWORD *)(v5 + 416) = v26[1];
      *((_DWORD *)v26 - 4) = 0;
      byte_140088F40 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
      v28 = *(v26 - 1);
      for ( j = *(_QWORD **)(v28 + 40); j != (_QWORD *)(v28 + 40); j = (_QWORD *)*j )
      {
        if ( v26 < j )
        {
          break;
        }
      }
      v30 = (_QWORD *)j[1];
      if ( (_QWORD *)*v30 == j )
      {
        *v26 = j;
        v26[1] = v30;
        *v30 = v26;
        j[1] = v26;
        v31 = (_QWORD *)*v26;
        v32 = *v26 - 16LL;
        if ( *v26 != v28 + 40 )
        {
          v44 = *((unsigned int *)v27 + 1);
          if ( (_QWORD *)v32 == (_QWORD *)((char *)v27 + v44) )
          {
            *((_DWORD *)v27 + 1) = v44 + *(_DWORD *)(v32 + 4);
            v45 = *v31;
            if ( *(_QWORD **)(*v31 + 8LL) != v31 )
            {
              goto LABEL_49;
            }
            v46 = (_QWORD *)v31[1];
            if ( (_QWORD *)*v46 != v31 )
            {
              goto LABEL_49;
            }
            *v46 = v45;
            *(_QWORD *)(v45 + 8) = v46;
          }
        }
        v33 = v27[3];
        v34 = v33 - 16;
        if ( v33 != v28 + 40 )
        {
          v50 = *(unsigned int *)(v34 + 4);
          if ( v27 == (_QWORD *)(v34 + v50) )
          {
            *(_DWORD *)(v34 + 4) = *((_DWORD *)v27 + 1) + v50;
            v51 = *v26;
            if ( *(_QWORD **)(*v26 + 8LL) != v26 )
            {
              goto LABEL_49;
            }
            v52 = (_QWORD *)v26[1];
            if ( (_QWORD *)*v52 != v26 )
            {
              goto LABEL_49;
            }
            *v52 = v51;
            v27 = (_QWORD *)v34;
            *(_QWORD *)(v51 + 8) = v52;
          }
        }
        if ( *(_QWORD *)(v28 + 32) > (unsigned __int64)v27 + *((unsigned int *)v27 + 1) )
        {
LABEL_48:
          KeReleaseSpinLock(&gmutHeap, byte_140088F40);
          return v3;
        }
        *(_QWORD *)(v28 + 32) = v27;
        v35 = v27 + 2;
        v36 = *v35;
        if ( *(_QWORD **)(*v35 + 8LL) == v35 )
        {
          v37 = (_QWORD *)v35[1];
          if ( (_QWORD *)*v37 == v35 )
          {
            *v37 = v36;
            *(_QWORD *)(v36 + 8) = v37;
            goto LABEL_48;
          }
        }
      }
LABEL_49:
      __fastfail(3u);
    }
    return 32772;
  }
  return v3;
}

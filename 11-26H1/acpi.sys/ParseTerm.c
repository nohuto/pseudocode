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

__int64 __fastcall ParseTerm(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // esi
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 result; // rax
  __int64 v9; // r8
  __int64 (__fastcall *v10)(__int64, __int64); // rax
  __int64 v11; // rdx
  void (__fastcall *v12)(__int64, _QWORD, __int64, __int64); // r10
  __int64 v13; // rcx
  _QWORD *v14; // rdi
  _QWORD *v15; // r14
  __int64 v16; // r8
  _QWORD *v17; // rax
  _QWORD *i; // rdx
  _QWORD *v19; // rcx
  _QWORD *v20; // r9
  _QWORD *v21; // r9
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  __int64 v24; // rcx
  _QWORD *v25; // rbx
  _QWORD *v26; // rdi
  __int64 v27; // r8
  _QWORD *v28; // rax
  _QWORD *j; // rdx
  _QWORD *v30; // rcx
  _QWORD *v31; // r9
  _QWORD *v32; // r9
  __int64 v33; // r8
  _QWORD *v34; // rdx
  const void **v35; // rdi
  unsigned __int8 *v36; // rax
  unsigned int v37; // edx
  unsigned __int8 *v38; // r9
  unsigned int v39; // r8d
  unsigned __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rcx
  _QWORD *v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rcx
  _QWORD *v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rcx
  _QWORD *v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rcx
  _QWORD *v52; // rax
  unsigned __int8 v53; // r10
  int v54; // ecx
  __int64 (__fastcall *v55)(__int64, __int64, _QWORD, __int64, _DWORD, __int64); // rax
  __int64 v56; // r9
  __int64 v57; // r8
  unsigned int v58; // r11d

  v3 = a3;
  if ( a3 )
  {
    goto LABEL_27;
  }
  v6 = *(unsigned int *)(a2 + 16);
  if ( (*(_DWORD *)(a2 + 16) & 0xF) != 0 )
  {
    if ( (*(_DWORD *)(a2 + 16) & 0xF) == 1 )
    {
      goto LABEL_5;
    }
    if ( (*(_DWORD *)(a2 + 16) & 0xF) != 2 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0xF) != 3 )
      {
        if ( (*(_DWORD *)(a2 + 16) & 0xF) != 4 )
        {
          if ( (*(_DWORD *)(a2 + 16) & 0xF) != 5 )
          {
            return v3;
          }
LABEL_27:
          if ( (gDebugger & 0xD0) != 0 && (unsigned int)(*(_DWORD *)(*(_QWORD *)(a2 + 56) + 8LL) - 18) <= 1 )
          {
            --dword_14008BC44;
          }
          v13 = *(_QWORD *)(a2 + 80);
          if ( v13 )
          {
            FreeDataBuffs(v13, *(unsigned int *)(a2 + 76));
            v14 = *(_QWORD **)(a2 + 80);
            *((_DWORD *)v14 - 4) = 0;
            v15 = v14 - 2;
            byte_14008BB30 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
            v16 = *(v14 - 1);
            v17 = *(_QWORD **)(v16 + 40);
            for ( i = (_QWORD *)(v16 + 40); v17 != i; v17 = (_QWORD *)*v17 )
            {
              if ( v14 < v17 )
              {
                break;
              }
            }
            v19 = (_QWORD *)v17[1];
            if ( (_QWORD *)*v19 != v17 )
            {
              goto LABEL_49;
            }
            *v14 = v17;
            v14[1] = v19;
            *v19 = v14;
            v17[1] = v14;
            v20 = (_QWORD *)*v14;
            if ( (_QWORD *)*v14 != i )
            {
              v44 = *((unsigned int *)v14 - 3);
              if ( (_QWORD *)((char *)v14 + v44) == v20 )
              {
                *((_DWORD *)v14 - 3) = *((_DWORD *)v20 - 3) + v44;
                v45 = *v20;
                if ( *(_QWORD **)(*v20 + 8LL) != v20 )
                {
                  goto LABEL_49;
                }
                v46 = (_QWORD *)v20[1];
                if ( (_QWORD *)*v46 != v20 )
                {
                  goto LABEL_49;
                }
                *v46 = v45;
                *(_QWORD *)(v45 + 8) = v46;
              }
            }
            v21 = (_QWORD *)v14[1];
            if ( v21 != i )
            {
              v50 = *((unsigned int *)v21 - 3);
              if ( (_QWORD *)((char *)v21 + v50) == v14 )
              {
                *((_DWORD *)v21 - 3) = *((_DWORD *)v14 - 3) + v50;
                v51 = *v14;
                if ( *(_QWORD **)(*v14 + 8LL) != v14 )
                {
                  goto LABEL_49;
                }
                v52 = (_QWORD *)v14[1];
                if ( (_QWORD *)*v52 != v14 )
                {
                  goto LABEL_49;
                }
                *v52 = v51;
                v15 = v21 - 2;
                *(_QWORD *)(v51 + 8) = v52;
              }
            }
            if ( *(_QWORD *)(v16 + 32) <= (unsigned __int64)v15 + *((unsigned int *)v15 + 1) )
            {
              *(_QWORD *)(v16 + 32) = v15;
              v22 = v15[2];
              if ( *(_QWORD **)(v22 + 8) != v15 + 2 )
              {
                goto LABEL_49;
              }
              v23 = (_QWORD *)v15[3];
              if ( (_QWORD *)*v23 != v15 + 2 )
              {
                goto LABEL_49;
              }
              *v23 = v22;
              *(_QWORD *)(v22 + 8) = v23;
            }
            KeReleaseSpinLock(&gmutHeap, byte_14008BB30);
          }
          v24 = *(_QWORD *)(a2 + 64);
          if ( v24 )
          {
            DereferenceObjectEx(v24);
            *(_QWORD *)(a2 + 64) = 0LL;
          }
          v25 = *(_QWORD **)(a1 + 416);
          v26 = v25 - 2;
          *(_QWORD *)(a1 + 416) = v25[1];
          *((_DWORD *)v25 - 4) = 0;
          byte_14008BB30 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
          v27 = *(v25 - 1);
          v28 = *(_QWORD **)(v27 + 40);
          for ( j = (_QWORD *)(v27 + 40); v28 != j; v28 = (_QWORD *)*v28 )
          {
            if ( v25 < v28 )
            {
              break;
            }
          }
          v30 = (_QWORD *)v28[1];
          if ( (_QWORD *)*v30 == v28 )
          {
            *v25 = v28;
            v25[1] = v30;
            *v30 = v25;
            v28[1] = v25;
            v31 = (_QWORD *)*v25;
            if ( (_QWORD *)*v25 != j )
            {
              v41 = *((unsigned int *)v25 - 3);
              if ( (_QWORD *)((char *)v25 + v41) == v31 )
              {
                *((_DWORD *)v25 - 3) = *((_DWORD *)v31 - 3) + v41;
                v42 = *v31;
                if ( *(_QWORD **)(*v31 + 8LL) != v31 )
                {
                  goto LABEL_49;
                }
                v43 = (_QWORD *)v31[1];
                if ( (_QWORD *)*v43 != v31 )
                {
                  goto LABEL_49;
                }
                *v43 = v42;
                *(_QWORD *)(v42 + 8) = v43;
              }
            }
            v32 = (_QWORD *)v25[1];
            if ( v32 != j )
            {
              v47 = *((unsigned int *)v32 - 3);
              if ( (_QWORD *)((char *)v32 + v47) == v25 )
              {
                *((_DWORD *)v32 - 3) = *((_DWORD *)v25 - 3) + v47;
                v48 = *v25;
                if ( *(_QWORD **)(*v25 + 8LL) != v25 )
                {
                  goto LABEL_49;
                }
                v49 = (_QWORD *)v25[1];
                if ( (_QWORD *)*v49 != v25 )
                {
                  goto LABEL_49;
                }
                *v49 = v48;
                v26 = v32 - 2;
                *(_QWORD *)(v48 + 8) = v49;
              }
            }
            if ( *(_QWORD *)(v27 + 32) > (unsigned __int64)v26 + *((unsigned int *)v26 + 1) )
            {
LABEL_48:
              KeReleaseSpinLock(&gmutHeap, byte_14008BB30);
              return v3;
            }
            *(_QWORD *)(v27 + 32) = v26;
            v33 = v26[2];
            if ( *(_QWORD **)(v33 + 8) == v26 + 2 )
            {
              v34 = (_QWORD *)v26[3];
              if ( (_QWORD *)*v34 == v26 + 2 )
              {
                *v34 = v33;
                *(_QWORD *)(v33 + 8) = v34;
                goto LABEL_48;
              }
            }
          }
LABEL_49:
          __fastfail(3u);
        }
LABEL_24:
        ++*(_DWORD *)(a2 + 16);
        if ( (gDebugger & 0xD0) != 0 )
        {
          v6 = *(_QWORD *)(a2 + 56);
          if ( (unsigned int)(*(_DWORD *)(v6 + 8) - 17) > 2 && *(_DWORD *)(v6 + 24) == 4 )
          {
            ConPrintf("=");
            PrintObject(*(_QWORD *)(a2 + 88));
          }
        }
        if ( (gDebugger & 0x40) != 0 )
        {
          _InterlockedAnd(&gDebugger, 0xFFFFFFBF);
          AMLIDebugger(v6);
        }
        else
        {
          v11 = *(_QWORD *)(a2 + 56);
          v12 = *(void (__fastcall **)(__int64, _QWORD, __int64, __int64))(v11 + 32);
          if ( v12 )
          {
            v56 = *(unsigned int *)(v11 + 40);
            v57 = *(_QWORD *)(a2 + 64) + 120LL;
            v58 = *(_DWORD *)(v11 + 8);
            if ( *(int *)(v11 + 28) >= 0 )
            {
              v12(1LL, v58, v57, v56);
            }
            else
            {
              v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, _DWORD, __int64))v12)(
                     12LL,
                     2LL,
                     v58,
                     v57,
                     v56,
                     a1);
              if ( v3 == 259 )
              {
                return 32772;
              }
            }
          }
        }
        goto LABEL_27;
      }
LABEL_20:
      ++*(_DWORD *)(a2 + 16);
      if ( (gDebugger & 0xD0) != 0 && *(_DWORD *)(a2 + 76) )
      {
        ConPrintf(")");
      }
      v10 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a2 + 56) + 48LL);
      if ( v10 )
      {
        v3 = v10(a1, a2);
        if ( v3 || a2 != *(_QWORD *)(a1 + 416) )
        {
          return v3;
        }
      }
      goto LABEL_24;
    }
LABEL_19:
    v9 = *(_QWORD *)(a2 + 56);
    ++*(_DWORD *)(a2 + 16);
    if ( *(int *)(v9 + 28) < 0 )
    {
      v55 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, _DWORD, __int64))(v9 + 32);
      if ( v55 )
      {
        v3 = v55(12LL, 1LL, *(unsigned int *)(v9 + 8), *(_QWORD *)(a2 + 64) + 120LL, *(_DWORD *)(v9 + 40), a1);
        if ( v3 == 259 )
        {
          return 32772;
        }
      }
    }
    goto LABEL_20;
  }
  *(_DWORD *)(a2 + 16) = v6 + 1;
  if ( (gDebugger & 0xD0) != 0 )
  {
    if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(a2 + 56) + 8LL) - 18) <= 1 )
    {
      ++dword_14008BC44;
      PrintIndent(a1);
    }
    ConPrintf("%s", **(const char ***)(a2 + 56));
    if ( *(_DWORD *)(a2 + 76) )
    {
      ConPrintf("(");
    }
  }
  v6 = *(unsigned int *)(*(_QWORD *)(a2 + 56) + 28LL);
  if ( (v6 & 1) == 0 )
  {
    goto LABEL_17;
  }
  v35 = (const void **)(a2 + 40);
  if ( a2 != -40 )
  {
    *v35 = *(const void **)(a1 + 120);
  }
  v36 = *(unsigned __int8 **)(a1 + 120);
  v37 = *v36;
  v38 = v36 + 1;
  *(_QWORD *)(a1 + 120) = v36 + 1;
  v39 = v37 >> 6;
  if ( (unsigned __int8)(v37 >> 6) )
  {
    v37 &= 0xFu;
    v53 = 0;
    do
    {
      v54 = v53++;
      v6 = (8 * v54) | 4u;
      v37 |= *v38++ << v6;
      *(_QWORD *)(a1 + 120) = v38;
    }
    while ( v53 < (unsigned __int8)v39 );
  }
  if ( a2 != -40 )
  {
    *v35 = (char *)*v35 + v37;
  }
  if ( (gOverrideFlags & 4) != 0 || (v40 = *(_QWORD *)(a2 + 48)) == 0 || (unsigned __int64)*v35 <= v40 )
  {
LABEL_17:
    do
    {
LABEL_5:
      while ( 1 )
      {
        v7 = *(unsigned int *)(a2 + 72);
        if ( (unsigned int)v7 >= *(_DWORD *)(a2 + 76) )
        {
          break;
        }
        *(_DWORD *)(a2 + 72) = v7 + 1;
        if ( (gDebugger & 0xD0) != 0 )
        {
          if ( (_DWORD)v7 )
          {
            ConPrintf(",");
          }
        }
        result = ParseArg(
                   a1,
                   *(_BYTE *)(v7 + *(_QWORD *)(*(_QWORD *)(a2 + 56) + 16LL)),
                   *(_QWORD *)(a2 + 80) + 40 * v7,
                   *(_QWORD *)(a2 + 48));
        v3 = result;
        if ( (_DWORD)result )
        {
          return v3;
        }
        if ( a2 != *(_QWORD *)(a1 + 416) )
        {
          return result;
        }
      }
      if ( a2 != *(_QWORD *)(a1 + 416) )
      {
        return v3;
      }
    }
    while ( *(_DWORD *)(a2 + 72) < *(_DWORD *)(a2 + 76) );
    ++*(_DWORD *)(a2 + 16);
    goto LABEL_19;
  }
  LogError(-1072431089);
  AcpiDiagTraceAmlError(a1, -1072431089);
  PrintDebugMessage(0x8Fu, *v35, *(const void **)(a2 + 48), 0LL, 0LL);
  return 3222536207LL;
}

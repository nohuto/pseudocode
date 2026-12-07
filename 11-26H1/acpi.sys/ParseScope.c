/*
 * XREFs of ParseScope
 * Callers:
 *     <none>
 * Callees:
 *     AMLIDebugger
 *     ConPrintf
 *     DereferenceObjectEx
 *     FreeDataBuffs
 *     ParseOpcode
 *     PrintIndent
 */

__int64 __fastcall ParseScope(__int64 *a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx
  int v6; // ecx
  __int64 v8; // rax
  __int64 v9; // rax
  _QWORD *v10; // rdi
  _QWORD *v11; // rsi
  __int64 v12; // r8
  _QWORD *v13; // rax
  _QWORD *i; // rdx
  _QWORD *v15; // rcx
  _QWORD *v16; // r9
  _QWORD *v17; // r9
  __int64 v18; // r8
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  _QWORD *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  _QWORD *v26; // rax

  v3 = a3;
  if ( a3 && a3 != 32769 && a3 != 32774 )
  {
    goto LABEL_19;
  }
  v6 = *(_DWORD *)(a2 + 16);
  switch ( v6 & 0xF )
  {
    case 1:
      goto LABEL_3;
    case 0:
      if ( (gDebugger & 0xD0) != 0 )
      {
        PrintIndent((__int64)a1);
        ConPrintf("{");
        ++dword_14008BC44;
        v6 = *(_DWORD *)(a2 + 16) | 0x10000;
      }
      *(_DWORD *)(a2 + 16) = v6 + 1;
LABEL_3:
      while ( v3 != 32769 )
      {
        if ( v3 == 32774 )
        {
          goto LABEL_60;
        }
        while ( (unsigned __int64)a1[15] < *(_QWORD *)(a2 + 32) )
        {
          qword_14008BC50 = a1[15];
          if ( (gDebugger & 0xD0) != 0 )
          {
            v20 = *(unsigned int *)(a2 + 16);
            if ( (v20 & 0x10000) != 0 )
            {
              *(_DWORD *)(a2 + 16) = v20 & 0xFFFEFFFF;
            }
            else if ( (gDebugger & 0x80u) != 0 )
            {
              _InterlockedAnd(&gDebugger, 0xFFFFFF7F);
              AMLIDebugger(v20);
            }
          }
          if ( (gDebugger & 0xD0) != 0 && (unsigned __int8)(*(_BYTE *)a1[15] - 18) > 1u )
          {
            PrintIndent((__int64)a1);
          }
          FreeDataBuffs(*(_QWORD *)(a2 + 72), 1uLL);
          v3 = ParseOpcode((__int64)a1, *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 72));
          if ( v3 )
          {
            break;
          }
          if ( a2 != a1[52] )
          {
            return v3;
          }
        }
        if ( v3 == 32769 )
        {
          a1[15] = *(_QWORD *)(a2 + 32);
          *(_QWORD *)(a2 + 40) = *(_QWORD *)(a2 + 32);
          goto LABEL_58;
        }
        if ( v3 == 32774 )
        {
LABEL_60:
          a1[15] = *(_QWORD *)(a2 + 32);
LABEL_58:
          if ( (*(_DWORD *)(a2 + 16) & 0x20000) != 0 )
          {
            ++*(_DWORD *)(a2 + 16);
            v3 = 0;
            goto LABEL_19;
          }
LABEL_38:
          ++*(_DWORD *)(a2 + 16);
          goto LABEL_19;
        }
        if ( v3 == 32772 || a2 != a1[52] )
        {
          return v3;
        }
        if ( v3 || (unsigned __int64)a1[15] >= *(_QWORD *)(a2 + 32) )
        {
          goto LABEL_38;
        }
      }
      a1[15] = *(_QWORD *)(a2 + 32);
      if ( (*(_DWORD *)(a2 + 16) & 0x20000) != 0 )
      {
        v3 = 0;
      }
      *(_QWORD *)(a2 + 40) = *(_QWORD *)(a2 + 32);
      goto LABEL_38;
    case 2:
LABEL_19:
      if ( (gDebugger & 0xD0) != 0 )
      {
        --dword_14008BC44;
        PrintIndent((__int64)a1);
        ConPrintf("}");
      }
      DereferenceObjectEx(a1[10]);
      a1[10] = *(_QWORD *)(a2 + 48);
      v8 = *(_QWORD *)(a2 + 56);
      *(_QWORD *)(a2 + 48) = 0LL;
      a1[11] = v8;
      a1[40] = *(_QWORD *)(a2 + 64);
      v9 = *(_QWORD *)(a2 + 40);
      if ( v9 )
      {
        a1[15] = v9;
      }
      v10 = (_QWORD *)a1[52];
      a1[52] = v10[1];
      v11 = v10 - 2;
      *((_DWORD *)v10 - 4) = 0;
      byte_14008BB30 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
      v12 = *(v10 - 1);
      v13 = *(_QWORD **)(v12 + 40);
      for ( i = (_QWORD *)(v12 + 40); v13 != i; v13 = (_QWORD *)*v13 )
      {
        if ( v10 < v13 )
        {
          break;
        }
      }
      v15 = (_QWORD *)v13[1];
      if ( (_QWORD *)*v15 == v13 )
      {
        *v10 = v13;
        v10[1] = v15;
        *v15 = v10;
        v13[1] = v10;
        v16 = (_QWORD *)*v10;
        if ( (_QWORD *)*v10 != i )
        {
          v21 = *((unsigned int *)v10 - 3);
          if ( (_QWORD *)((char *)v10 + v21) == v16 )
          {
            *((_DWORD *)v10 - 3) = *((_DWORD *)v16 - 3) + v21;
            v22 = *v16;
            if ( *(_QWORD **)(*v16 + 8LL) != v16 )
            {
              goto LABEL_39;
            }
            v23 = (_QWORD *)v16[1];
            if ( (_QWORD *)*v23 != v16 )
            {
              goto LABEL_39;
            }
            *v23 = v22;
            *(_QWORD *)(v22 + 8) = v23;
          }
        }
        v17 = (_QWORD *)v10[1];
        if ( v17 != i )
        {
          v24 = *((unsigned int *)v17 - 3);
          if ( (_QWORD *)((char *)v17 + v24) == v10 )
          {
            *((_DWORD *)v17 - 3) = *((_DWORD *)v10 - 3) + v24;
            v25 = *v10;
            if ( *(_QWORD **)(*v10 + 8LL) != v10 )
            {
              goto LABEL_39;
            }
            v26 = (_QWORD *)v10[1];
            if ( (_QWORD *)*v26 != v10 )
            {
              goto LABEL_39;
            }
            *v26 = v25;
            v11 = v17 - 2;
            *(_QWORD *)(v25 + 8) = v26;
          }
        }
        if ( *(_QWORD *)(v12 + 32) > (unsigned __int64)v11 + *((unsigned int *)v11 + 1) )
        {
LABEL_31:
          KeReleaseSpinLock(&gmutHeap, byte_14008BB30);
          return v3;
        }
        *(_QWORD *)(v12 + 32) = v11;
        v18 = v11[2];
        if ( *(_QWORD **)(v18 + 8) == v11 + 2 )
        {
          v19 = (_QWORD *)v11[3];
          if ( (_QWORD *)*v19 == v11 + 2 )
          {
            *v19 = v18;
            *(_QWORD *)(v18 + 8) = v19;
            goto LABEL_31;
          }
        }
      }
LABEL_39:
      __fastfail(3u);
  }
  return v3;
}

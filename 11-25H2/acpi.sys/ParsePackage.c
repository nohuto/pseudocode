/*
 * XREFs of ParsePackage
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceAmlError
 *     ConPrintf
 *     HeapFree
 *     LogError
 *     ParseIntObj
 *     ParseObjName
 *     ParseOpcode
 *     ParseString
 *     PrintDebugMessage
 *     PrintIndent
 */

__int64 __fastcall ParsePackage(__int64 a1, int *a2, void *a3)
{
  unsigned int v3; // esi
  int *v4; // rbx
  const void **v6; // r15
  _DWORD **v7; // r14
  __int64 v8; // rbp
  __int64 v9; // rbp
  _QWORD *v10; // rcx

  v3 = (unsigned int)a3;
  v4 = a2;
  if ( (_DWORD)a3 )
  {
    goto LABEL_19;
  }
  switch ( a2[4] & 0xF )
  {
    case 0:
      ++a2[4];
      if ( (gDebugger & 0xD0) != 0 )
      {
        PrintIndent(a1);
        ConPrintf("{");
        ++dword_140089564;
      }
      goto LABEL_4;
    case 1:
LABEL_4:
      v6 = (const void **)(a1 + 120);
      while ( 1 )
      {
LABEL_5:
        a2 = v4 + 10;
        v7 = (_DWORD **)(v4 + 8);
        while ( 1 )
        {
          if ( (unsigned __int64)*v6 >= *((_QWORD *)v4 + 6) )
          {
            goto LABEL_14;
          }
          v8 = *a2;
          if ( (unsigned int)v8 >= **v7 )
          {
            goto LABEL_14;
          }
          *a2 = v8 + 1;
          if ( (gDebugger & 0xD0) != 0 && (int)v8 > 0 )
          {
            ConPrintf(",");
          }
          if ( (unsigned __int8)(*(_BYTE *)*v6 - 17) <= 2u )
          {
            break;
          }
          if ( (gDebugger & 0xD0) != 0 )
          {
            PrintIndent(a1);
          }
          v9 = 5 * v8;
          v3 = ParseIntObj(a1, (const void **)(a1 + 120), (__int64)&(*v7)[2 * v9 + 2], 1);
          if ( v3 != -1072431103
            || (v3 = ParseString(a1, (const char **)(a1 + 120), (__int64)&(*v7)[2 * v9 + 2], 1), v3 != -1072431103)
            || (v3 = ParseObjName(a1, (char **)(a1 + 120), (__int64)&(*v7)[2 * v9 + 2], 1), v3 != -1072431103) )
          {
            if ( !v3 )
            {
              goto LABEL_5;
            }
LABEL_14:
            if ( v3 == 32772 )
            {
              return v3;
            }
            goto LABEL_15;
          }
          LogError(-1072431103);
          AcpiDiagTraceAmlError(a1, -1072431103);
          PrintDebugMessage(0x87u, (const void *)*(unsigned __int8 *)*v6, *v6, 0LL, 0LL);
LABEL_15:
          if ( v4 != *(int **)(a1 + 416) )
          {
            return v3;
          }
          if ( !v3 && (unsigned __int64)*v6 < *((_QWORD *)v4 + 6) )
          {
            v7 = (_DWORD **)(v4 + 8);
            a2 = v4 + 10;
            if ( (unsigned int)v4[10] < **((_DWORD **)v4 + 4) )
            {
              continue;
            }
          }
          ++v4[4];
          goto LABEL_19;
        }
        v3 = ParseOpcode(a1, 0LL, (__int64)&(*v7)[8 * v8 + 2 + 2 * v8]);
        if ( v3 )
        {
          goto LABEL_14;
        }
        if ( v4 != *(int **)(a1 + 416) )
        {
          return v3;
        }
      }
    case 2:
LABEL_19:
      if ( (gDebugger & 0xD0) != 0 )
      {
        --dword_140089564;
        PrintIndent(a1);
        ConPrintf("}");
        --dword_140089564;
      }
      v10 = *(_QWORD **)(a1 + 416);
      *(_QWORD *)(a1 + 416) = v10[1];
      HeapFree(v10, (DWORD)a2, a3);
      break;
  }
  return v3;
}

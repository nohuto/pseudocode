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

__int64 __fastcall ParsePackage(__int64 a1, __int64 a2, void *a3)
{
  unsigned int v3; // esi
  const void **v6; // r14
  __int64 v7; // rbp
  __int64 v8; // rbp
  _QWORD *v9; // rcx

  v3 = (unsigned int)a3;
  if ( (_DWORD)a3 )
  {
    goto LABEL_18;
  }
  switch ( *(_DWORD *)(a2 + 16) & 0xF )
  {
    case 0:
      ++*(_DWORD *)(a2 + 16);
      if ( (gDebugger & 0xD0) != 0 )
      {
        PrintIndent(a1);
        ConPrintf("{");
        ++dword_14008BC44;
      }
      goto LABEL_4;
    case 1:
LABEL_4:
      v6 = (const void **)(a1 + 120);
      while ( 1 )
      {
        while ( 1 )
        {
          if ( (unsigned __int64)*v6 >= *(_QWORD *)(a2 + 48)
            || (v7 = *(int *)(a2 + 40), (unsigned int)v7 >= **(_DWORD **)(a2 + 32)) )
          {
LABEL_13:
            if ( v3 == 32772 )
            {
              return v3;
            }
            goto LABEL_14;
          }
          *(_DWORD *)(a2 + 40) = v7 + 1;
          if ( (gDebugger & 0xD0) != 0 && (int)v7 > 0 )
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
          v8 = 5 * v7;
          v3 = ParseIntObj(a1, (const void **)(a1 + 120), *(_QWORD *)(a2 + 32) + 8LL + 8 * v8, 1);
          if ( v3 == -1072431103 )
          {
            v3 = ParseString(a1, (const char **)(a1 + 120), *(_QWORD *)(a2 + 32) + 8LL + 8 * v8, 1);
            if ( v3 == -1072431103 )
            {
              v3 = ParseObjName(a1, (char **)(a1 + 120), *(_QWORD *)(a2 + 32) + 8LL + 8 * v8, 1);
              if ( v3 == -1072431103 )
              {
                LogError(-1072431103);
                AcpiDiagTraceAmlError(a1, -1072431103);
                PrintDebugMessage(0x87u, (const void *)*(unsigned __int8 *)*v6, *v6, 0LL, 0LL);
                goto LABEL_14;
              }
            }
          }
          if ( v3 )
          {
            goto LABEL_13;
          }
        }
        v3 = ParseOpcode(a1, 0LL, *(_QWORD *)(a2 + 32) + 8LL + 40 * v7);
        if ( v3 )
        {
          goto LABEL_13;
        }
        if ( a2 != *(_QWORD *)(a1 + 416) )
        {
LABEL_14:
          if ( a2 != *(_QWORD *)(a1 + 416) )
          {
            return v3;
          }
          if ( v3 || (unsigned __int64)*v6 >= *(_QWORD *)(a2 + 48) || *(_DWORD *)(a2 + 40) >= **(_DWORD **)(a2 + 32) )
          {
            ++*(_DWORD *)(a2 + 16);
            goto LABEL_18;
          }
        }
      }
    case 2:
LABEL_18:
      if ( (gDebugger & 0xD0) != 0 )
      {
        --dword_14008BC44;
        PrintIndent(a1);
        ConPrintf("}");
        --dword_14008BC44;
      }
      v9 = *(_QWORD **)(a1 + 416);
      *(_QWORD *)(a1 + 416) = v9[1];
      HeapFree(v9, a2, a3);
      break;
  }
  return v3;
}

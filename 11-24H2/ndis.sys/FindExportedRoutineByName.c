/*
 * XREFs of FindExportedRoutineByName
 * Callers:
 *     NdisGetRoutineAddress
 * Callees:
 *     <none>
 */

char *__fastcall FindExportedRoutineByName(char *a1, STRING *a2)
{
  _DWORD *v4; // rax
  unsigned __int64 v5; // r8
  int v6; // r9d
  char *v7; // rsi
  char *v8; // rdi
  int v9; // ecx
  __int64 v10; // rdx
  char *Buffer; // rax
  char *v12; // r11
  char v13; // r10
  int v14; // eax
  __int64 v15; // rcx
  char *result; // rax
  ULONG v17; // [rsp+50h] [rbp+18h] BYREF

  v17 = 0;
  v4 = RtlImageDirectoryEntryToData(a1, 1u, 0, &v17);
  v5 = (unsigned __int64)v4;
  if ( !v4 )
  {
    return 0LL;
  }
  v6 = 0;
  v7 = &a1[v4[8]];
  v8 = &a1[v4[9]];
  v9 = v4[6] - 1;
  LODWORD(v10) = 0;
  do
  {
    if ( v9 < 0 )
    {
      break;
    }
    Buffer = a2->Buffer;
    v10 = (unsigned int)(v6 + v9) >> 1;
    v12 = (char *)(&a1[*(unsigned int *)&v7[4 * v10]] - Buffer);
    while ( 1 )
    {
      v13 = *Buffer;
      if ( *Buffer != v12[(_QWORD)Buffer] )
      {
        break;
      }
      ++Buffer;
      if ( !v13 )
      {
        v14 = 0;
        goto LABEL_9;
      }
    }
    v14 = (unsigned __int8)*Buffer < (unsigned int)v12[(_QWORD)Buffer] ? -1 : 1;
LABEL_9:
    if ( v14 >= 0 )
    {
      if ( v14 <= 0 )
      {
        break;
      }
      v6 = v10 + 1;
    }
    else
    {
      v9 = v10 - 1;
    }
  }
  while ( v9 >= (unsigned int)v6 );
  if ( v9 < v6 )
  {
    return 0LL;
  }
  v15 = *(unsigned __int16 *)&v8[2 * (unsigned int)v10];
  if ( (unsigned int)v15 >= *(_DWORD *)(v5 + 20) )
  {
    return 0LL;
  }
  result = &a1[*(unsigned int *)&a1[4 * v15 + *(unsigned int *)(v5 + 28)]];
  if ( (unsigned __int64)result > v5 && (unsigned __int64)result < v5 + v17 )
  {
    return 0LL;
  }
  return result;
}

/*
 * XREFs of CmpAppendSection
 * Callers:
 *     CmpParseInfBuffer
 * Callees:
 *     _stricmp
 *     _strnicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

char __fastcall CmpAppendSection(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v6; // rbx
  const char *v7; // rcx
  _QWORD *v8; // rax
  _QWORD *Pool2; // rax
  char result; // al

  if ( a1 && a2 )
  {
    v6 = *(_QWORD **)a1;
    if ( *(_QWORD *)a1 )
    {
      do
      {
        v7 = (const char *)v6[1];
        if ( v7 && !stricmp(v7, (const char *)a2) )
        {
          break;
        }
        v6 = (_QWORD *)*v6;
      }
      while ( v6 );
      if ( v6 )
      {
        v8 = (_QWORD *)v6[2];
        if ( v8 )
        {
          while ( *v8 )
          {
            v8 = (_QWORD *)*v8;
          }
        }
        *(_QWORD *)(a1 + 16) = v8;
        if ( a3 )
        {
          ExFreePoolWithTag((PVOID)a2, 0);
        }
LABEL_18:
        *(_QWORD *)(a1 + 24) = 0LL;
        result = 1;
        *(_QWORD *)(a1 + 8) = v6;
        return result;
      }
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'ipMC');
    v6 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = 0LL;
      Pool2[2] = 0LL;
      Pool2[1] = a2;
      *((_BYTE *)Pool2 + 24) = a3;
      *Pool2 = *(_QWORD *)a1;
      *(_QWORD *)a1 = Pool2;
      if ( !strnicmp((const char *)a2, "Strings", 7uLL) && (*(_BYTE *)(a2 + 7) == 0) > *(int *)(a1 + 32) )
      {
        *(_QWORD *)(a1 + 40) = v6;
      }
      *(_QWORD *)(a1 + 16) = 0LL;
      goto LABEL_18;
    }
  }
  return 0;
}

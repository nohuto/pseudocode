/*
 * XREFs of vUnlinkAllEudcRFONTsAndPFEsWorker
 * Callers:
 *     vUnlinkAllEudcRFONTsAndPFEs
 * Callees:
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     vMakeInactiveHelper
 */

struct PFF *__fastcall vUnlinkAllEudcRFONTsAndPFEsWorker(int a1, struct PFF *a2)
{
  struct PFF *result; // rax
  char *v4; // r14
  __int64 *i; // rbx
  unsigned int j; // esi
  _LIST_ENTRY *v7; // rcx
  __int64 *v8; // rcx
  unsigned int k; // ecx
  __int64 v10; // rax
  struct PFF *v11; // rdi

  for ( result = SkipInvalidPff(a2); ; result = SkipInvalidPff(*((struct PFF **)v11 + 1)) )
  {
    v11 = result;
    if ( !result )
    {
      break;
    }
    if ( (*((_DWORD *)result + 13) & 8) == 0 )
    {
      v4 = (char *)result + 72;
      for ( i = (__int64 *)*((_QWORD *)result + 9); i != (__int64 *)v4; i = (__int64 *)*i )
      {
        if ( i[30] )
        {
          vMakeInactiveHelper((_LIST_ENTRY *)i + 15);
        }
        if ( i[31] )
        {
          vMakeInactiveHelper((_LIST_ENTRY *)(i + 31));
        }
        if ( i[32] )
        {
          vMakeInactiveHelper((_LIST_ENTRY *)i + 16);
        }
        if ( a1 && i[33] )
        {
          for ( j = 0; j < *((_DWORD *)i + 90); ++j )
          {
            v7 = (_LIST_ENTRY *)(i[33] + 8LL * j);
            if ( v7->Flink )
            {
              vMakeInactiveHelper(v7);
            }
          }
          v8 = (__int64 *)i[33];
          if ( v8 != i + 34 )
          {
            Win32FreePool(v8);
          }
          *(__int64 *)((char *)i + 356) = 0LL;
          i[33] = 0LL;
          *((_DWORD *)i + 88) = 0;
        }
        *((_DWORD *)i + 58) = 0;
      }
      if ( a1 )
      {
        for ( k = 0; k < *((_DWORD *)v11 + 54); ++k )
        {
          v10 = *((_QWORD *)v11 + k + 28);
          if ( *(_QWORD *)(v10 + 120) )
          {
            *(_QWORD *)(v10 + 120) = 0LL;
          }
        }
      }
    }
  }
  return result;
}

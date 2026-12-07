/*
 * XREFs of vUnlinkEudcRFONTsWorker
 * Callers:
 *     vUnlinkEudcRFONTs
 * Callees:
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     vMakeInactiveHelper
 */

struct PFF *__fastcall vUnlinkEudcRFONTsWorker(_QWORD *a1, struct PFF *a2)
{
  char *v4; // rsi
  char *i; // rbx
  __int64 j; // rbp
  __int64 *v7; // rcx
  __int64 v8; // rax
  struct PFF *result; // rax
  struct PFF *v10; // rdi

  while ( 1 )
  {
    result = SkipInvalidPff(a2);
    v10 = result;
    if ( !result )
    {
      break;
    }
    if ( (*((_DWORD *)result + 13) & 8) == 0 )
    {
      v4 = (char *)result + 72;
      for ( i = (char *)*((_QWORD *)result + 9); i != v4; i = *(char **)i )
      {
        for ( j = 0LL; (unsigned int)j < *((_DWORD *)i + 90); j = (unsigned int)(j + 1) )
        {
          v7 = (__int64 *)(*((_QWORD *)i + 33) + 8 * j);
          if ( *v7 )
          {
            v8 = *(_QWORD *)(*v7 + 120);
            if ( v8 == *a1 || v8 == a1[1] )
            {
              vMakeInactiveHelper(v7);
            }
          }
        }
        *((_DWORD *)i + 58) = 0;
      }
    }
    a2 = (struct PFF *)*((_QWORD *)v10 + 1);
  }
  return result;
}

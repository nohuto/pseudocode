/*
 * XREFs of vUnlinkEudcRFONTsAndPFEsWorker
 * Callers:
 *     vUnlinkEudcRFONTsAndPFEs
 * Callees:
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     vMakeInactiveHelper
 */

struct PFF *__fastcall vUnlinkEudcRFONTsAndPFEsWorker(_QWORD *a1, __int64 a2, struct PFF *a3)
{
  char *v6; // rsi
  char *i; // rbx
  int v8; // ebp
  __int64 j; // rdx
  _LIST_ENTRY *v10; // rcx
  _LIST_ENTRY *Blink; // rax
  __int64 *v12; // rcx
  __int64 k; // rcx
  __int64 v14; // rax
  struct PFF *result; // rax
  struct PFF *v16; // rdi

  while ( 1 )
  {
    result = SkipInvalidPff(a3);
    v16 = result;
    if ( !result )
    {
      return result;
    }
    if ( (*((_DWORD *)result + 13) & 8) == 0 )
    {
      v6 = (char *)result + 72;
      for ( i = (char *)*((_QWORD *)result + 9); i != v6; i = *(char **)i )
      {
        v8 = 1;
        for ( j = 0LL; (unsigned int)j < *((_DWORD *)i + 90); j = (unsigned int)(j + 1) )
        {
          v10 = (_LIST_ENTRY *)(*((_QWORD *)i + 33) + 8 * j);
          if ( v10->Flink )
          {
            Blink = v10->Flink[7].Blink;
            v8 = 0;
            if ( Blink == (_LIST_ENTRY *)*a1 || Blink == (_LIST_ENTRY *)a1[1] )
            {
              vMakeInactiveHelper(v10);
              if ( *(_QWORD *)(*((_QWORD *)i - 46) + 120LL) == a2 )
              {
                goto LABEL_13;
              }
              break;
            }
          }
        }
        if ( !*((_QWORD *)i + 33) || !v8 )
        {
          goto LABEL_16;
        }
LABEL_13:
        v12 = (__int64 *)*((_QWORD *)i + 33);
        if ( v12 != (__int64 *)(i + 272) )
        {
          Win32FreePool(v12);
        }
        *((_QWORD *)i + 33) = 0LL;
        *((_DWORD *)i + 90) = 0;
        *((_DWORD *)i + 88) = 0;
        *((_DWORD *)i + 89) = 0;
LABEL_16:
        *((_DWORD *)i + 58) = 0;
      }
      for ( k = 0LL; (unsigned int)k < *((_DWORD *)v16 + 54); k = (unsigned int)(k + 1) )
      {
        v14 = *((_QWORD *)v16 + k + 28);
        if ( *(_QWORD *)(v14 + 120) == a2 )
        {
          *(_QWORD *)(v14 + 120) = 0LL;
        }
      }
    }
    a3 = (struct PFF *)*((_QWORD *)v16 + 1);
  }
}

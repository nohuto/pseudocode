/*
 * XREFs of KiIntSteerCallbackRecordTriageCallbackInterruptObject
 * Callers:
 *     KiIntSteerCallbackRecordTriageCallbackInterruptRoot
 * Callees:
 *     KiIntSteerComputeRelevanceForTriageDumps
 */

__int64 __fastcall KiIntSteerCallbackRecordTriageCallbackInterruptObject(__int64 *a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 result; // rax
  unsigned int v6; // r8d
  unsigned int v7; // eax
  unsigned __int64 v8; // r11
  unsigned int *v9; // rbp
  unsigned int i; // r10d
  unsigned __int64 v11; // rcx
  unsigned int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rax
  unsigned int v15; // [rsp+40h] [rbp+18h] BYREF

  LODWORD(v4) = 0;
  v15 = 0;
  result = KiIntSteerComputeRelevanceForTriageDumps(a2, &v15);
  if ( (_DWORD)result )
  {
    v6 = v15;
    if ( v15 )
    {
      v7 = *((_DWORD *)a1 + 2);
      if ( v7 >= 8 )
      {
        v8 = *((unsigned int *)a1 + 11);
        v9 = (unsigned int *)(a1 + 6);
        for ( i = 1; i < 8; ++i )
        {
          v11 = *v9;
          v12 = i;
          ++v9;
          v13 = (unsigned int)v11;
          if ( v11 >= v8 )
          {
            v13 = v8;
            v12 = v4;
          }
          v4 = v12;
          v8 = v13;
        }
        if ( v15 > v13 )
        {
          v14 = *a1;
          *((_DWORD *)a1 + v4 + 11) = v15;
          *(_QWORD *)(v14 + 8 * v4) = a2;
        }
      }
      else
      {
        *(_QWORD *)(*a1 + 8LL * v7) = a2;
        *((_DWORD *)a1 + v7 + 11) = v6;
        ++*((_DWORD *)a1 + 2);
      }
    }
    return 1LL;
  }
  return result;
}

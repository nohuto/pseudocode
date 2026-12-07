/*
 * XREFs of ?ppfeGetPFEFromUFIInternal@@YAPEAVPFE@@PEAU_UNIVERSAL_FONT_ID@@HH@Z
 * Callers:
 *     ?bFoundForcedMatch@MAPPER@@QEAAHXZ
 *     ?ppfeGetPFEFromUFI@@YAPEAVPFE@@PEAU_UNIVERSAL_FONT_ID@@HH@Z
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?SameProccess@PFEOBJ@@QEAAHXZ
 */

struct PFE *__fastcall ppfeGetPFEFromUFIInternal(struct _UNIVERSAL_FONT_ID *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r13d
  int v5; // ebx
  __int64 v7; // r15
  int v8; // r12d
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r9
  int v13; // r8d
  unsigned int v14; // eax
  __int64 i; // rdx
  int v17; // eax
  bool v18; // zf
  _QWORD *j; // rdi
  __int64 v20; // rbx
  int v21; // eax
  __int64 v22; // [rsp+68h] [rbp+20h] BYREF

  v4 = a3;
  v5 = a2;
  v7 = 0LL;
  v8 = -1;
  v9 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 96);
  if ( v5 )
  {
    v11 = *(_QWORD *)(v9 + 20408);
  }
  else
  {
    v11 = *(_QWORD *)(v9 + 20416);
  }
  if ( v11 )
  {
    v12 = *(_QWORD *)(v11 + 16);
    if ( a1 )
    {
      v13 = *(_DWORD *)a1;
      if ( *(_DWORD *)a1 == 1 )
      {
        v14 = *((_DWORD *)a1 + 1);
      }
      else
      {
        v14 = *(_DWORD *)a1;
      }
      for ( i = *(_QWORD *)(v12 + 8LL * (v14 % *(_DWORD *)(v12 + 8)) + 40); i; i = *(_QWORD *)i )
      {
        v17 = *(_DWORD *)(i + 60);
        if ( v17 == 1 && v13 == 1 )
        {
          v18 = *(_DWORD *)(i + 64) == *((_DWORD *)a1 + 1);
        }
        else
        {
          v18 = v17 == v13;
        }
        if ( v18 )
        {
          for ( j = *(_QWORD **)(i + 8); j; j = (_QWORD *)*j )
          {
            v20 = j[1];
            v21 = *(_DWORD *)a1;
            v22 = v20;
            if ( *(_DWORD *)(v20 + 84) == v21
              && *(_DWORD *)(v20 + 88) == *((_DWORD *)a1 + 1)
              && (!v4 || (unsigned int)PFEOBJ::SameProccess((PFEOBJ *)&v22))
              && (*(_DWORD *)(v20 + 12) & 2) == 0 )
            {
              if ( !*(_QWORD *)(v20 + 96) || *(struct _GRETHREAD **)(v20 + 96) == GreGetCurrentThread(v10, i) )
              {
                i = 2LL;
              }
              else
              {
                i = 0LL;
              }
              v10 = (unsigned int)(i + 1);
              if ( (*(_DWORD *)(v20 + 12) & 8) != 0 )
              {
                v10 = (unsigned int)i;
              }
              if ( (int)v10 > v8 )
              {
                v7 = j[1];
                v8 = v10;
              }
            }
          }
          return (struct PFE *)v7;
        }
      }
    }
  }
  return 0LL;
}

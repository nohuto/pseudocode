/*
 * XREFs of ?ppfeGetPFEFromUFIInternal@@YAPEAVPFE@@PEAU_UNIVERSAL_FONT_ID@@HH@Z
 * Callers:
 *     ?bFoundForcedMatch@MAPPER@@QEAAHXZ
 *     ?ppfeGetPFEFromUFI@@YAPEAVPFE@@PEAU_UNIVERSAL_FONT_ID@@HH@Z
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?SameProccess@PFEOBJ@@QEAAHXZ
 */

struct PFE *__fastcall ppfeGetPFEFromUFIInternal(struct _UNIVERSAL_FONT_ID *a1, __int64 a2, int a3)
{
  int v4; // ebx
  __int64 v6; // r15
  int v7; // r12d
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // r9
  int v11; // r8d
  unsigned int v12; // eax
  __int64 *i; // rdx
  int v15; // eax
  bool v16; // zf
  _QWORD *j; // rdi
  __int64 v18; // rbx
  int v19; // eax
  int v20; // edx
  int v21; // ecx
  __int64 v22; // [rsp+68h] [rbp+20h] BYREF

  v4 = a2;
  v6 = 0LL;
  v7 = -1;
  v8 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  if ( v4 )
  {
    v9 = *(_QWORD *)(v8 + 20408);
  }
  else
  {
    v9 = *(_QWORD *)(v8 + 20416);
  }
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 16);
    if ( a1 )
    {
      v11 = *(_DWORD *)a1;
      if ( *(_DWORD *)a1 == 1 )
      {
        v12 = *((_DWORD *)a1 + 1);
      }
      else
      {
        v12 = *(_DWORD *)a1;
      }
      for ( i = *(__int64 **)(v10 + 8LL * (v12 % *(_DWORD *)(v10 + 8)) + 40); i; i = (__int64 *)*i )
      {
        v15 = *((_DWORD *)i + 15);
        if ( v15 == 1 && v11 == 1 )
        {
          v16 = *((_DWORD *)i + 16) == *((_DWORD *)a1 + 1);
        }
        else
        {
          v16 = v15 == v11;
        }
        if ( v16 )
        {
          for ( j = (_QWORD *)i[1]; j; j = (_QWORD *)*j )
          {
            v18 = j[1];
            v19 = *(_DWORD *)a1;
            v22 = v18;
            if ( *(_DWORD *)(v18 + 84) == v19
              && *(_DWORD *)(v18 + 88) == *((_DWORD *)a1 + 1)
              && (!a3 || (unsigned int)PFEOBJ::SameProccess((PFEOBJ *)&v22))
              && (*(_DWORD *)(v18 + 12) & 2) == 0 )
            {
              if ( !*(_QWORD *)(v18 + 96) || *(struct _GRETHREAD **)(v18 + 96) == GreGetCurrentThread() )
              {
                v20 = 2;
              }
              else
              {
                v20 = 0;
              }
              v21 = v20 + 1;
              if ( (*(_DWORD *)(v18 + 12) & 8) != 0 )
              {
                v21 = v20;
              }
              if ( v21 > v7 )
              {
                v6 = j[1];
                v7 = v21;
              }
            }
          }
          return (struct PFE *)v6;
        }
      }
    }
  }
  return 0LL;
}

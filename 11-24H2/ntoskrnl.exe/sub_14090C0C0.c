/*
 * XREFs of sub_14090C0C0
 * Callers:
 *     sub_14090A5F4
 *     sub_14090A720
 *     sub_14090BDA0
 *     sub_140917978
 *     sub_1409B6ACC
 *     sub_1409B8FCC
 *     sub_140A6C5BC
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     sub_14090C1D0
 *     sub_14090C200
 *     sub_14090C230
 */

__int64 __fastcall sub_14090C0C0(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4, int *a5)
{
  int v5; // ebp
  int v6; // edi
  int v8; // ebx
  int v12; // r14d
  char (__fastcall *v13)(_QWORD *, __int64); // r9
  _QWORD *v14; // rcx
  __int64 v15; // rax
  bool v16; // sf
  int v17; // eax
  __int64 result; // rax

  v5 = 0;
  v6 = *(_DWORD *)(a1 + 4) - 1;
  v8 = 0;
  v12 = -1073741198;
  while ( v5 <= v6 )
  {
    v13 = *(char (__fastcall **)(_QWORD *, __int64))(a1 + 32);
    v8 = (v6 + v5) / 2;
    v14 = *(_QWORD **)((unsigned int)(*(_DWORD *)a1 * v8) + *(_QWORD *)(a1 + 16));
    if ( v13 == sub_14090C1D0 )
    {
      LOBYTE(v15) = sub_14090C1D0(v14, a2);
    }
    else if ( (char *)v13 == (char *)sub_14090C200 )
    {
      LOBYTE(v15) = sub_14090C200((__int64)v14, a2, a3);
    }
    else if ( v13 == sub_14090C230 )
    {
      LOBYTE(v15) = sub_14090C230(v14, a2);
    }
    else
    {
      v15 = guard_dispatch_icall_no_overrides(v14);
    }
    v16 = v15 < 0;
    if ( !v15 )
    {
      v12 = 0;
      break;
    }
    v17 = v8 - 1;
    if ( !v16 )
    {
      v17 = v6;
    }
    v6 = v17;
    if ( !v16 )
    {
      v5 = ++v8;
    }
  }
  if ( a5 )
  {
    *a5 = v8;
  }
  result = (unsigned int)v12;
  if ( a4 && v12 >= 0 )
  {
    *a4 = *(_QWORD *)((unsigned int)(*(_DWORD *)a1 * v8) + *(_QWORD *)(a1 + 16));
  }
  return result;
}

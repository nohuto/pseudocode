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

__int64 __fastcall sub_14090C0C0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, int *a5)
{
  int v5; // ebp
  int v6; // edi
  int v8; // ebx
  int v11; // r14d
  char (__fastcall *v12)(_QWORD *, __int64); // r9
  _QWORD *v13; // rcx
  __int64 v14; // rax
  bool v15; // sf
  int v16; // eax
  __int64 result; // rax

  v5 = 0;
  v6 = *(_DWORD *)(a1 + 4) - 1;
  v8 = 0;
  v11 = -1073741198;
  while ( v5 <= v6 )
  {
    v12 = *(char (__fastcall **)(_QWORD *, __int64))(a1 + 32);
    v8 = (v6 + v5) / 2;
    v13 = *(_QWORD **)((unsigned int)(*(_DWORD *)a1 * v8) + *(_QWORD *)(a1 + 16));
    if ( v12 == sub_14090C1D0 )
    {
      LOBYTE(v14) = sub_14090C1D0(v13, a2);
    }
    else if ( (char *)v12 == (char *)sub_14090C200 )
    {
      LOBYTE(v14) = sub_14090C200((__int64)v13, a2);
    }
    else if ( v12 == sub_14090C230 )
    {
      LOBYTE(v14) = sub_14090C230(v13, a2);
    }
    else
    {
      v14 = guard_dispatch_icall_no_overrides(v13);
    }
    v15 = v14 < 0;
    if ( !v14 )
    {
      v11 = 0;
      break;
    }
    v16 = v8 - 1;
    if ( !v15 )
    {
      v16 = v6;
    }
    v6 = v16;
    if ( !v15 )
    {
      v5 = ++v8;
    }
  }
  if ( a5 )
  {
    *a5 = v8;
  }
  result = (unsigned int)v11;
  if ( a4 && v11 >= 0 )
  {
    *a4 = *(_QWORD *)((unsigned int)(*(_DWORD *)a1 * v8) + *(_QWORD *)(a1 + 16));
  }
  return result;
}

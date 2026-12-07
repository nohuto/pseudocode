/*
 * XREFs of sub_14090B98C
 * Callers:
 *     sub_140917978
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     sub_14090C1D0
 *     sub_14090C200
 *     sub_14090C230
 */

__int64 __fastcall sub_14090B98C(__int64 a1, _QWORD *a2)
{
  int v2; // edi
  int v3; // r14d
  unsigned int v6; // ebx
  int v7; // esi
  _QWORD *v8; // rcx
  __int64 v9; // rax
  bool v10; // sf
  int v11; // eax
  __int64 v12; // rdx

  v2 = 0;
  v3 = HIDWORD(qword_140E3EAC0) - 1;
  v6 = -1073741198;
  while ( v2 <= v3 )
  {
    v7 = (v3 + v2) / 2;
    v8 = *(_QWORD **)((unsigned int)(qword_140E3EAC0 * v7) + qword_140E3EAD0);
    if ( (char (__fastcall *)(_QWORD *, __int64))qword_140E3EAE0 == sub_14090C1D0 )
    {
      LOBYTE(v9) = sub_14090C1D0(v8, a1);
    }
    else if ( (char (__fastcall *)(__int64, __int64, __int64))qword_140E3EAE0 == sub_14090C200 )
    {
      LOBYTE(v9) = sub_14090C200((__int64)v8, a1, 8LL);
    }
    else if ( (char (__fastcall *)(_QWORD *, __int64))qword_140E3EAE0 == sub_14090C230 )
    {
      LOBYTE(v9) = sub_14090C230(v8, a1);
    }
    else
    {
      v9 = guard_dispatch_icall_no_overrides(v8);
    }
    v10 = v9 < 0;
    if ( !v9 )
    {
      v6 = 0;
      v12 = *(_QWORD *)((unsigned int)(qword_140E3EAC0 * v7) + qword_140E3EAD0);
      if ( a2 )
      {
        if ( v12 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v12 + 232));
        }
        *a2 = v12;
      }
      return v6;
    }
    if ( v9 >= 0 )
    {
      v2 = v7 + 1;
    }
    v11 = v7 - 1;
    if ( !v10 )
    {
      v11 = v3;
    }
    v3 = v11;
  }
  return v6;
}

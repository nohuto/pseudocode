/*
 * XREFs of DxgkEngAssertGdiOutput
 * Callers:
 *     <none>
 * Callees:
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     _guard_dispatch_icall
 */

_BOOL8 __fastcall DxgkEngAssertGdiOutput(__int64 a1, __int64 a2, __int64 a3, bool *a4)
{
  unsigned int v5; // r14d
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  BOOL v11; // edi
  HDEV i; // rcx
  __int64 v13; // rax
  HDEV v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 (__fastcall *v17)(_QWORD, _QWORD); // rax
  int v18; // esi
  HDEV j; // rcx
  __int64 v20; // rax
  HDEV v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rcx
  _BOOL8 result; // rax
  __int64 (__fastcall *v25)(_QWORD, __int64); // rax

  v5 = a3;
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 1132LL) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 736;
  }
  v11 = 1;
  for ( i = 0LL; ; i = v14 )
  {
    v13 = hdevEnumerate<1>(i, v8, v9, v10);
    v14 = (HDEV)v13;
    if ( !v13 )
    {
      break;
    }
    if ( (*(_DWORD *)(v13 + 40) & 0x20400) == 0 )
    {
      v15 = *(_QWORD *)(v13 + 2568);
      if ( *(_QWORD *)(v15 + 232) == a1 )
      {
        v16 = *(unsigned int *)(v15 + 248);
        if ( (unsigned int)v16 < v5 )
        {
          *((_DWORD *)v14 + 652) = -(*(_BYTE *)(v16 + a2) != 0) - 2147483645;
          v17 = (__int64 (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)v14 + 340);
          if ( v17 )
          {
            LODWORD(v17) = v17(*((_QWORD *)v14 + 223), 0LL);
          }
          *((_DWORD *)v14 + 652) = 0;
          v11 = v11 && (_DWORD)v17;
        }
      }
    }
  }
  v18 = 0;
  for ( j = 0LL; ; j = v21 )
  {
    v20 = hdevEnumerate<1>(j, v8, v9, v10);
    v21 = (HDEV)v20;
    if ( !v20 )
    {
      break;
    }
    if ( (*(_DWORD *)(v20 + 40) & 0x20400) == 0 )
    {
      v22 = *(_QWORD *)(v20 + 2568);
      if ( *(_QWORD *)(v22 + 232) == a1 )
      {
        v23 = *(unsigned int *)(v22 + 248);
        if ( (unsigned int)v23 < v5 )
        {
          if ( *(_BYTE *)(v23 + a2) )
          {
            *((_DWORD *)v21 + 652) = 0x80000000;
            v25 = (__int64 (__fastcall *)(_QWORD, __int64))*((_QWORD *)v21 + 340);
            if ( v25 )
            {
              LODWORD(v25) = v25(*((_QWORD *)v21 + 223), 1LL);
            }
            *((_DWORD *)v21 + 652) = 0;
            v11 = v11 && (_DWORD)v25;
            v18 = 1;
          }
        }
      }
    }
  }
  result = v11;
  *a4 = v18 != 0;
  return result;
}

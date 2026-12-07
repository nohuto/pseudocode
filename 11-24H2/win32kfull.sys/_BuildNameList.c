/*
 * XREFs of _BuildNameList
 * Callers:
 *     NtUserBuildNameList
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     memmove
 */

__int64 __fastcall BuildNameList(__int64 a1, _DWORD *a2, __int64 a3, _DWORD *a4)
{
  bool v5; // r13
  __int64 v6; // rcx
  __int64 v7; // rbx
  unsigned int v8; // r15d
  PGENERIC_MAPPING v9; // r12
  __int64 v10; // rdi
  unsigned int v11; // r14d
  __int64 NameInfo; // rax
  __int64 v13; // rsi
  unsigned __int64 v15; // r8
  _WORD *v16; // [rsp+20h] [rbp-58h]
  _WORD *v17; // [rsp+20h] [rbp-58h]
  int v18; // [rsp+20h] [rbp-58h]
  unsigned __int64 v19; // [rsp+28h] [rbp-50h]

  v5 = 1;
  a2[1] = 0;
  v16 = a2 + 2;
  v6 = (__int64)a2 + (unsigned int)a3 - 2;
  v19 = v6;
  if ( a1 )
  {
    v7 = *(_QWORD *)(a1 + 16);
    v8 = 64;
    v9 = DesktopMapping;
    v10 = 32LL;
    v5 = (unsigned int)IsCurrentProcessDwm(v6, (__int64)a2, a3, (__int64)a4) == 0;
  }
  else
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(v6) + 51032);
    v8 = 256;
    v9 = (PGENERIC_MAPPING)WinStaMapping;
    v10 = 8LL;
  }
  v11 = 0;
  *a4 = 0;
  while ( v7 )
  {
    LOBYTE(v15) = v5;
    if ( (unsigned int)AccessCheckObject(v7, v8, v15, (__int64)v9) )
    {
      NameInfo = ObQueryNameInfo(v7);
      v13 = NameInfo;
      if ( NameInfo )
      {
        v15 = (unsigned __int64)v16 + *(unsigned __int16 *)(NameInfo + 8) + 2;
        if ( v15 >= v19 )
        {
          v15 = (unsigned __int64)a4;
          *a4 = *a4 - (_DWORD)a2 + (_DWORD)v16;
          v16 = a2 + 2;
          v11 = -1073741789;
        }
        ++a2[1];
        if ( (unsigned __int64)v16 + *(unsigned __int16 *)(NameInfo + 8) + 2 <= v19 )
        {
          memmove(v16, *(const void **)(NameInfo + 16), *(unsigned __int16 *)(NameInfo + 8));
          v17 = (_WORD *)((char *)v16 + *(unsigned __int16 *)(v13 + 8));
          *v17 = 0;
          v16 = v17 + 1;
        }
      }
    }
    v7 = *(_QWORD *)(v10 + v7);
  }
  *v16 = 0;
  v18 = (_DWORD)v16 + 2;
  *a2 = v18 - (_DWORD)a2;
  *a4 = *a4 - (_DWORD)a2 + v18;
  return v11;
}

/*
 * XREFs of ?FNTCacheValidateFntFileInfo@@YA?AW4FntFileInfoValidationResult@@PEAPEAUFONTFILEVIEW@@K@Z
 * Callers:
 *     UmfdLoadFontFileView
 * Callees:
 *     <none>
 */

__int64 __fastcall FNTCacheValidateFntFileInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r15d
  unsigned int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 result; // rax
  __int64 v13; // rcx
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  v4 = a2;
  v6 = 0;
  v7 = 0LL;
  v8 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 96);
  while ( (unsigned int)v7 < v4 )
  {
    v9 = *(_QWORD *)(a1 + 8 * v7);
    v14 = 0LL;
    v15 = 0LL;
    if ( !(unsigned int)Win32FileInfo(*(_QWORD *)(v9 + 80), (__int64)&v15, (__int64)&v14) )
    {
      return 2LL;
    }
    v10 = *(_QWORD *)(a1 + 8 * v7);
    if ( *(_QWORD *)v10 != v15 || *(_DWORD *)(v10 + 24) != (_DWORD)v14 )
    {
      v6 = 1;
    }
    *(_QWORD *)v10 = v15;
    v11 = *(_QWORD *)(a1 + 8 * v7);
    v7 = (unsigned int)(v7 + 1);
    *(_DWORD *)(v11 + 24) = v14;
  }
  result = v6;
  if ( v6 == 1 )
  {
    v13 = *(_QWORD *)(v8 + 19600);
    if ( v13 )
    {
      *(_DWORD *)(v13 + 16) |= 2u;
      return 1LL;
    }
  }
  return result;
}

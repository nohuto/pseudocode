/*
 * XREFs of LdrpMapDllFullPath
 * Callers:
 *     LdrpLoadEnclaveModule
 *     LdrpProcessWork
 * Callees:
 *     __security_check_cookie
 *     LdrpAppCompatRedirect
 *     LdrpFindExistingModule
 *     LdrpHashUnicodeString
 *     LdrpLoadContextReplaceModule
 *     LdrpMapDllNtFileName
 *     LdrpResolveDllName
 *     memset$thunk$772440563353939046
 *     RtlpSysVolFree
 */

__int64 __fastcall LdrpMapDllFullPath(__int64 a1)
{
  __int64 v2; // r15
  int v3; // eax
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  volatile signed __int32 *v8; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING v9; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v10[128]; // [rsp+50h] [rbp-B0h] BYREF

  memset_thunk_772440563353939046(&v9, 0, 0x110uLL);
  v2 = *(_QWORD *)(a1 + 56);
  v9.Buffer = v10;
  v3 = *(_DWORD *)(a1 + 32);
  v8 = 0LL;
  *(_DWORD *)&v9.Length = 0x1000000;
  v10[0] = 0;
  v4 = LdrpResolveDllName((unsigned __int16 *)a1, &v9, v2 + 88, (_OWORD *)(v2 + 72), v3);
  v5 = v4;
  if ( *(_QWORD *)(a1 + 176) )
  {
    if ( v4 < 0 )
    {
      goto LABEL_6;
    }
  }
  else
  {
    v5 = LdrpAppCompatRedirect(a1, (_OWORD *)(v2 + 72), v2 + 88, &v9, v4);
    if ( v5 < 0 )
    {
      goto LABEL_6;
    }
    v6 = LdrpHashUnicodeString((unsigned __int16 *)(v2 + 88));
    *(_DWORD *)(v2 + 264) = v6;
    LdrpFindExistingModule((unsigned __int16 *)(v2 + 88), (unsigned __int16 *)(v2 + 72), *(_DWORD *)(a1 + 32), v6, &v8);
    if ( v8 )
    {
      LdrpLoadContextReplaceModule(a1, (__int64)v8);
      goto LABEL_6;
    }
  }
  v5 = LdrpMapDllNtFileName(a1, &v9);
  if ( v5 == 1073741838 )
  {
    v5 = -1073741701;
  }
LABEL_6:
  if ( v10 != v9.Buffer )
  {
    RtlpSysVolFree(v9.Buffer);
  }
  return (unsigned int)v5;
}

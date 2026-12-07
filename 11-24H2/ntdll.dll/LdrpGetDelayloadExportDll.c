/*
 * XREFs of LdrpGetDelayloadExportDll
 * Callers:
 *     LdrpHandleUnprotectedDelayLoad
 * Callees:
 *     __security_check_cookie
 *     LdrpFindLoadedDllByHandle
 *     LdrpLoadForwardedDll
 *     LdrpLogDelayLoadTrigger
 *     LdrpReleaseDllPath
 *     memset$thunk$772440563353939046
 *     strlen
 */

__int64 __fastcall LdrpGetDelayloadExportDll(_QWORD *a1, unsigned int *a2, __int64 *a3, int a4, __int64 a5)
{
  int v6; // ebp
  PVOID *v8; // r14
  char *v10; // r15
  __int64 v11; // rdi
  size_t v12; // rax
  __int64 v13; // rdx
  int v14; // edi
  ANSI_STRING SourceString; // [rsp+30h] [rbp-D8h] BYREF
  int v17[8]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A8h]

  *a3 = 0LL;
  v6 = a4;
  v8 = (PVOID *)(a1[6] + a2[2]);
  if ( *v8 )
  {
    return LdrpFindLoadedDllByHandle(*v8, a3, 0LL);
  }
  v10 = (char *)(a1[6] + a2[1]);
  if ( !a4 )
  {
    v6 = *((_DWORD *)a1 + 68);
  }
  v11 = a1[10];
  memset_thunk_772440563353939046(v17, 0, 0x80uLL);
  v18 = v11;
  v17[6] = v6 & 0xFFFFFFFE;
  *(_QWORD *)&SourceString.Length = 0LL;
  SourceString.Buffer = v10;
  if ( v10 )
  {
    v12 = strlen(v10);
    if ( v12 >= 0xFFFF )
    {
      LOWORD(v12) = -2;
    }
    SourceString.Length = v12;
    SourceString.MaximumLength = v12 + 1;
  }
  v14 = LdrpLoadForwardedDll(&SourceString, (int)v17, (__int64)a1, a1, 3, (__int64)a3);
  if ( v14 >= 0 )
  {
    if ( (a1[13] & 0x8000) == 0 )
    {
      *v8 = *(PVOID *)(*a3 + 48);
    }
    LdrpLogDelayLoadTrigger((__int64)a1, a2, *a3, a5);
  }
  LdrpReleaseDllPath((__int64)v17, v13);
  return (unsigned int)v14;
}

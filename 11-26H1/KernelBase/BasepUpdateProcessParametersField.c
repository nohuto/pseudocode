/*
 * XREFs of BasepUpdateProcessParametersField @ 0x18010703C
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

int __fastcall BasepUpdateProcessParametersField(
        HANDLE ProcessHandle,
        int *a2,
        SIZE_T a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  int *v8; // rbx
  __int64 *v10; // r8
  __int64 v11; // rdi
  int result; // eax
  int v13; // ecx
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF
  int v15; // [rsp+58h] [rbp+20h] BYREF
  int v16; // [rsp+5Ch] [rbp+24h]

  v16 = HIDWORD(a4);
  v14 = 0LL;
  v15 = 0;
  v8 = a2;
  if ( a3 == 4 )
  {
    v10 = (__int64 *)a2;
  }
  else
  {
    v10 = &v14;
    v14 = *(_QWORD *)a2;
    v8 = &v15;
    v15 = v14;
  }
  v11 = a7;
  result = NtWriteVirtualMemory(ProcessHandle, (PVOID)(*(_QWORD *)(a7 + 40) + a5), v10, a3, 0LL);
  if ( result >= 0 )
  {
    v13 = *(_DWORD *)(v11 + 48);
    if ( v13 )
      return NtWriteVirtualMemory(ProcessHandle, (PVOID)(unsigned int)(v13 + a6), v8, 4uLL, 0LL);
  }
  return result;
}

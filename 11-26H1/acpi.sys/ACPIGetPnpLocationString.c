/*
 * XREFs of ACPIGetPnpLocationString
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AMLIGetNSObjectNameSegment
 *     memmove
 *     RtlStringCchPrintfExW
 */

__int64 __fastcall ACPIGetPnpLocationString(__int64 *a1, wchar_t **a2)
{
  __int64 v4; // r13
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(__int64, PVOID *); // rax
  unsigned int v7; // ebx
  char v8; // r14
  int v9; // eax
  _WORD *v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // ecx
  unsigned int v13; // eax
  wchar_t *Pool2; // rax
  wchar_t *v15; // rdi
  NTSTATUS v16; // ebx
  wchar_t *v18; // rsi
  __int64 v19; // rbx
  PVOID P; // [rsp+40h] [rbp-40h] BYREF
  int v21; // [rsp+48h] [rbp-38h] BYREF
  PUCHAR SourceCharacter; // [rsp+50h] [rbp-30h] BYREF
  size_t pcchRemaining; // [rsp+58h] [rbp-28h] BYREF
  _WORD v24[8]; // [rsp+60h] [rbp-20h] BYREF

  *a2 = 0LL;
  v4 = *a1;
  v21 = 0;
  SourceCharacter = 0LL;
  P = 0LL;
  v5 = *(_QWORD *)(v4 + 760);
  if ( v5 )
  {
    v21 = AMLIGetNSObjectNameSegment(v5);
    v19 = 0LL;
    SourceCharacter = (PUCHAR)&v21;
    do
    {
      v24[v19++] = RtlAnsiCharToUnicodeChar(&SourceCharacter);
    }
    while ( v19 != 4 );
    v24[4] = 0;
  }
  else
  {
    v24[0] = 0;
  }
  v6 = (__int64 (__fastcall *)(__int64, PVOID *))a1[5];
  v7 = 0;
  P = 0LL;
  v8 = 0;
  if ( v6 )
  {
    v9 = v6(a1[2], &P);
    if ( v9 == 288 )
    {
      v8 = 1;
    }
    else if ( v9 < 0 )
    {
      P = 0LL;
    }
    v10 = P;
    if ( P )
    {
      while ( *v10 )
      {
        v11 = -1LL;
        do
        {
          ++v11;
        }
        while ( v10[v11] );
        v7 += v11 + 1;
        v10 += v11 + 1;
      }
      ++v7;
    }
  }
  v12 = v7 + 12;
  if ( !v24[0] )
  {
    v12 = v7;
  }
  if ( v12 )
  {
    v13 = v12 + 1;
    if ( !v8 )
    {
      v13 = v12;
    }
    if ( v24[0] )
    {
      ++v13;
    }
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v13, 'SpcA');
    v15 = Pool2;
    if ( Pool2 )
    {
      v18 = Pool2;
      if ( P )
      {
        if ( v8 )
        {
          *Pool2 = 64;
          v18 = Pool2 + 1;
        }
        memmove(v18, P, 2LL * v7);
        v18 += v7 - 1;
      }
      if ( !v24[0]
        || (*v18 = 33,
            v16 = RtlStringCchPrintfExW(v18 + 1, 0xCuLL, 0LL, &pcchRemaining, 0x200u, L"ACPI(%ws)", v24),
            v16 >= 0) )
      {
        *a2 = v15;
        v16 = *(_QWORD *)(v4 + 792) == 0LL ? 0x120 : 0;
      }
    }
    else
    {
      v16 = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  else
  {
    v16 = STATUS_NOT_SUPPORTED;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v16;
}

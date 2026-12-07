/*
 * XREFs of MiActOnLargeKernelHalPages
 * Callers:
 *     MiInitializeBootLoadedDriverPfns
 *     MiInitSystem
 *     MiProtectSystemImage
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     RtlImageNtHeader
 */

__int64 __fastcall MiActOnLargeKernelHalPages(char *a1, __int64 a2, unsigned int a3)
{
  PIMAGE_NT_HEADERS v4; // rax
  __int64 *v5; // rbx
  __int64 v6; // r8
  PIMAGE_NT_HEADERS v7; // r15
  char *v8; // rbp
  int v9; // esi
  unsigned __int64 v10; // r10
  unsigned int v11; // ecx
  char *v12; // rdi
  unsigned int v13; // r14d
  __int64 result; // rax
  __int64 v16; // [rsp+38h] [rbp-70h] BYREF
  unsigned int SizeOfHeaders; // [rsp+40h] [rbp-68h]
  int v18; // [rsp+44h] [rbp-64h]
  unsigned int v19; // [rsp+48h] [rbp-60h]
  __int128 v20; // [rsp+4Ch] [rbp-5Ch]
  int v21; // [rsp+5Ch] [rbp-4Ch]

  v4 = RtlImageNtHeader(a1);
  v16 = 0LL;
  v5 = &v16;
  v18 = 0;
  v6 = 0x40000000LL;
  v21 = 0x40000000;
  v7 = v4;
  v8 = a1;
  v9 = v4->FileHeader.NumberOfSections + 1;
  SizeOfHeaders = v4->OptionalHeader.SizeOfHeaders;
  v10 = (unsigned __int64)a1;
  v19 = SizeOfHeaders;
  v20 = 0LL;
  while ( v9 )
  {
    v11 = *((_DWORD *)v5 + 4);
    v12 = &a1[*((unsigned int *)v5 + 3)];
    if ( v11 < *((_DWORD *)v5 + 2) )
    {
      v11 = *((_DWORD *)v5 + 2);
    }
    v13 = *((_DWORD *)v5 + 9) & 0xE0000000;
    v8 = &v12[(v11 + 4095LL) & 0xFFFFFFFFFFFFF000uLL];
    if ( v13 != (_DWORD)v6 )
    {
      if ( v10 < (unsigned __int64)v12 )
      {
        result = guard_dispatch_icall_no_overrides(v10, &a1[*((unsigned int *)v5 + 3)], v6, a3);
        if ( (int)result < 0 )
        {
          return result;
        }
      }
      v6 = v13;
      v10 = (unsigned __int64)v12;
    }
    if ( v5 == &v16 )
    {
      v5 = (__int64 *)((char *)&v7->OptionalHeader + v7->FileHeader.SizeOfOptionalHeader);
    }
    else
    {
      v5 += 5;
    }
    --v9;
  }
  return guard_dispatch_icall_no_overrides(v10, (unsigned __int64)(v8 + 0x1FFFFF) & 0xFFFFFFFFFFE00000uLL, v6, a3);
}

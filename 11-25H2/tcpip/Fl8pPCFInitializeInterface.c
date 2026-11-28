/*
 * XREFs of Fl8pPCFInitializeInterface @ 0x14012D730
 * Callers:
 *     <none>
 * Callees:
 *     FlpAllocateMemory @ 0x14004EBDC (FlpAllocateMemory.c)
 *     FL_HTONS @ 0x14014195C (FL_HTONS.c)
 *     FlpPCFLogEvent @ 0x14019B58C (FlpPCFLogEvent.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall Fl8pPCFInitializeInterface(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rcx
  __int16 v5; // r14
  int v6; // eax
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // r15
  __int64 Memory; // rdi
  int v10; // edx
  __int16 v11; // r12
  void (__fastcall *v12)(__int64, int *, __int64); // rax
  __int16 v13; // ax
  void (__fastcall *v14)(__int64, int *, __int64); // rax
  __int16 v15; // ax
  void (__fastcall *v16)(__int64, __int64 *, __int64); // rax
  void (__fastcall *v17)(__int64, __int64 *, __int64); // rax
  void (__fastcall *v18)(__int64, __int64 *, __int64); // rax
  int v19; // eax
  int v20; // [rsp+20h] [rbp-20h] BYREF
  __int64 v21; // [rsp+28h] [rbp-18h] BYREF
  int v22; // [rsp+30h] [rbp-10h]
  int v23; // [rsp+34h] [rbp-Ch]

  v2 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a2 + 256);
  v5 = *(_WORD *)(v2 + 92);
  if ( v4 )
  {
    if ( (*(_DWORD *)(v4 + 20) & 0x100) != 0 && !*(_DWORD *)(v2 + 4LL * *(unsigned int *)(a1 + 312) + 484) )
    {
      if ( (*(_BYTE *)(v2 + 641) & 1) != 0 || (v6 = *(_DWORD *)(a2 + 140), v6 == 1) || (unsigned int)(v6 - 8) <= 1 )
      {
        if ( (*(_BYTE *)(v4 + 24) & 7) == 7
          && (*(_BYTE *)(v4 + 28) & 0x1F) == 0x1F
          && (*(_BYTE *)(v4 + 32) & 0x25) == 0x25
          && (*(_BYTE *)(v4 + 56) & 7) == 7
          && (*(_DWORD *)(v4 + 60) & 1) != 0
          && (*(_DWORD *)(v4 + 64) & 1) != 0
          && (*(_DWORD *)(v4 + 68) & 1) != 0
          && (v7 = 5, *(_DWORD *)(v4 + 72) >= 5u)
          && *(_DWORD *)(v4 + 76) >= 0xAu )
        {
          if ( v5 != 2 )
            v7 = 3;
          v8 = v7;
          Memory = FlpAllocateMemory(16LL * v7);
          if ( Memory )
          {
            v11 = FL_HTONS(5355LL);
            if ( v5 == (_WORD)v10 + 2 )
            {
              *(_DWORD *)Memory = v10;
              *(_DWORD *)(Memory + 16) = v10;
              v12 = *(void (__fastcall **)(__int64, int *, __int64))(v2 + 408);
              v20 = -67108640;
              v12(Memory + 36, &v20, a1);
              *(_DWORD *)(Memory + 32) = 0;
              *(_WORD *)(Memory + 42) = v11;
              v20 = -83886097;
              *(_WORD *)(Memory + 44) = 500;
              (*(void (__fastcall **)(__int64, int *, __int64))(v2 + 408))(Memory + 52, &v20, a1);
              v13 = FL_HTONS(1900LL);
              *(_DWORD *)(Memory + 48) = 0;
              *(_WORD *)(Memory + 58) = v13;
              *(_WORD *)(Memory + 60) = 500;
              v14 = *(void (__fastcall **)(__int64, int *, __int64))(v2 + 408);
              v20 = -83886097;
              v14(Memory + 68, &v20, a1);
              v15 = FL_HTONS(3702LL);
              *(_DWORD *)(Memory + 64) = 0;
              *(_WORD *)(Memory + 74) = v15;
              *(_WORD *)(Memory + 76) = 500;
            }
            else
            {
              v16 = *(void (__fastcall **)(__int64, __int64 *, __int64))(v2 + 408);
              v22 = v10;
              v21 = 767LL;
              v23 = 50331904;
              v16(Memory + 4, &v21, a1);
              *(_WORD *)(Memory + 10) = v11;
              v21 = 767LL;
              *(_DWORD *)Memory = 0;
              v22 = 0;
              *(_WORD *)(Memory + 12) = 500;
              v17 = *(void (__fastcall **)(__int64, __int64 *, __int64))(v2 + 408);
              v23 = 201326592;
              v17(Memory + 20, &v21, a1);
              *(_WORD *)(Memory + 26) = FL_HTONS(1900LL);
              *(_WORD *)(Memory + 28) = 500;
              *(_DWORD *)(Memory + 16) = 0;
              v18 = *(void (__fastcall **)(__int64, __int64 *, __int64))(v2 + 408);
              v21 = 767LL;
              v22 = 0;
              v23 = 201326592;
              v18(Memory + 36, &v21, a1);
              *(_WORD *)(Memory + 42) = FL_HTONS(3702LL);
              *(_WORD *)(Memory + 44) = 500;
              *(_DWORD *)(Memory + 32) = 0;
            }
            v19 = *(_DWORD *)(a1 + 976);
            *(_QWORD *)(a1 + 984) = Memory;
            *(_WORD *)(a1 + 982) = v8;
            *(_DWORD *)(a1 + 976) = v19 ^ ((unsigned __int8)v19 ^ (unsigned __int8)(2 * *(_BYTE *)(v2 + 640))) & 2 | 1;
          }
        }
        else
        {
          FlpPCFLogEvent(a1, 2147487939LL, 0LL, 0LL);
        }
      }
    }
  }
}

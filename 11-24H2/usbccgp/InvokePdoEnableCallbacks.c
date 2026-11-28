/*
 * XREFs of InvokePdoEnableCallbacks @ 0x14002C51C
 * Callers:
 *     CreateStaticFunctionPDOs @ 0x1400255E8 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140014FF0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InvokePdoEnableCallbacks(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int8 (__fastcall *v4)(_QWORD, _QWORD, _QWORD, __int64, int, int); // rdi
  unsigned int v5; // r14d
  __int64 result; // rax
  unsigned int v8; // ebp
  __int64 v9; // rsi
  _BYTE *v10; // rax
  char v11; // cl
  char v12; // r10
  __int64 *v13; // rcx
  __int64 v14; // rax
  int v15; // [rsp+20h] [rbp-28h]
  int v16; // [rsp+28h] [rbp-20h]

  v4 = 0LL;
  v5 = 0;
  if ( (*(_DWORD *)(a1 + 1236) & 2) != 0 && *(_QWORD *)(a1 + 1288) )
    v4 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(a1 + 1288);
  result = *(unsigned int *)(a1 + 116);
  if ( v4 )
  {
    v8 = 0;
    if ( (_DWORD)result )
    {
      do
      {
        v9 = *(_QWORD *)(a1 + 1144) + 88LL * v8;
        v10 = *(_BYTE **)(v9 + 16);
        if ( v10 )
        {
          LOBYTE(a4) = v10[4];
          v11 = v10[5];
          v12 = v10[6];
        }
        else
        {
          v13 = **(__int64 ***)(v9 + 8);
          v14 = *v13;
          LOBYTE(a4) = *(_BYTE *)(*v13 + 5);
          v11 = *(_BYTE *)(*v13 + 6);
          v12 = *(_BYTE *)(v14 + 7);
        }
        LOBYTE(v16) = v12;
        LOBYTE(v15) = v11;
        if ( v4(*(_QWORD *)(a1 + 1256), *(unsigned __int8 *)(v9 + 5), *(unsigned __int8 *)(v9 + 6), a4, v15, v16) )
          ++v5;
        else
          *(_DWORD *)(v9 + 80) |= 0x10u;
        ++v8;
      }
      while ( v8 < *(_DWORD *)(a1 + 116) );
    }
    return v5;
  }
  return result;
}

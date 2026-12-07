/*
 * XREFs of NtUserfnOUTSTRING
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     ?xxxWrapSendMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 *     _guard_dispatch_icall
 *     fnHkINLPCWPEXSTRUCT
 *     UserSetLastError
 */

__int64 __fastcall NtUserfnOUTSTRING(
        const struct tagTHREADINFO **a1,
        __int64 a2,
        unsigned __int64 a3,
        _BYTE *Address,
        unsigned __int64 a5,
        char a6,
        int a7)
{
  unsigned int v9; // ebx
  __int64 v11; // rcx
  unsigned int v12; // eax
  SIZE_T v13; // rdx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(struct tagWND *, unsigned int, unsigned __int64, __int64, unsigned __int64); // rax
  __int64 v16; // rax
  ULONG_PTR v18[3]; // [rsp+48h] [rbp-20h] BYREF

  v9 = a2;
  PtiCurrent((__int64)a1, a2);
  v11 = (a7 << 31) ^ ((unsigned int)a3 ^ (a7 << 31)) & 0x7FFFFFFF;
  HIDWORD(v18[0]) = (a7 << 31) ^ (a3 ^ (a7 << 31)) & 0x7FFFFFFF;
  v12 = HIDWORD(v18[0]);
  if ( !a7 )
  {
    v12 = v11 ^ (v11 ^ (2 * v11)) & 0x7FFFFFFF;
    v11 = v12;
    HIDWORD(v18[0]) = v12;
  }
  v13 = v11 & 0x7FFFFFFF;
  if ( v13 < a3 )
  {
    v14 = 0LL;
    UserSetLastError(0);
    return v14;
  }
  LODWORD(v18[0]) = 0;
  v18[1] = (ULONG_PTR)Address;
  if ( (v11 & 0x7FFFFFFF) == 0 )
  {
    if ( !Address )
    {
      goto LABEL_9;
    }
    v13 = ((unsigned __int64)~v12 >> 31) + 1;
  }
  ProbeForWrite(Address, v13, ((int)v11 >> 31) + 2);
LABEL_9:
  v15 = *(__int64 (__fastcall **)(struct tagWND *, unsigned int, unsigned __int64, __int64, unsigned __int64))(W32GetUserSessionState(v11) + 8LL * ((a6 + 6) & 0x1F) + 58408);
  if ( (char *)v15 == (char *)xxxWrapSendMessage )
  {
    v16 = xxxWrapSendMessage(a1, v9, a3, v18);
  }
  else if ( (char *)v15 == (char *)fnHkINLPCWPEXSTRUCT )
  {
    v16 = fnHkINLPCWPEXSTRUCT((__int64)a1, v9, a3, (__int64)v18, a5);
  }
  else if ( v15 == xxxWrapCallWindowProc )
  {
    v16 = xxxWrapCallWindowProc((struct tagWND *)a1, v9, a3, (__int64)v18, a5);
  }
  else
  {
    v16 = v15((struct tagWND *)a1, v9, a3, (__int64)v18, a5);
  }
  v14 = v16;
  if ( !v16 && a3 )
  {
    if ( a7 )
    {
      *Address = 0;
    }
    else
    {
      *(_WORD *)Address = 0;
    }
  }
  return v14;
}

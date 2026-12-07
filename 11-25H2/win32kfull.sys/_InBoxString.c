/*
 * XREFs of ?_InBoxString@@YA_JJPEAUtagWND@@I_K_J1KH@Z
 * Callers:
 *     NtUserfnINCBOXSTRING
 *     NtUserfnINLBOXSTRING
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     NtUserfnINSTRING
 *     NtUserfnINSTRINGNULL
 */

__int64 __fastcall _InBoxString(
        int a1,
        struct tagWND *a2,
        unsigned int a3,
        unsigned __int64 a4,
        __int64 a5,
        _BYTE *a6,
        char a7,
        int a8)
{
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rbx
  __int64 result; // rax
  unsigned int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // r15d
  __int64 v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 UserSessionState; // rax

  v12 = PtiCurrent();
  v13 = v12;
  if ( (unsigned __int64)a2 - 2 > 0xFFFFFFFFFFFFFFFBuLL || !v12 )
  {
    return -1LL;
  }
  v15 = *(_DWORD *)(*((_QWORD *)a2 + 5) + 28LL);
  if ( a1 == 678 )
  {
    v16 = 399LL;
    v17 = v15 >> 6;
  }
  else
  {
    v16 = 332LL;
    v17 = v15 >> 9;
  }
  v18 = *((_DWORD *)v12 + 425);
  LOBYTE(v17) = v17 & 1;
  if ( (_BYTE)v17 || (*(_DWORD *)(*((_QWORD *)a2 + 5) + 28LL) & 0x30) == 0 )
  {
    *((_DWORD *)v12 + 425) = 2;
    if ( a3 == (_DWORD)v16 )
    {
      result = NtUserfnINSTRINGNULL((const struct tagTHREADINFO **)a2, a3, a4, a5, a6, a7, a8);
    }
    else
    {
      result = NtUserfnINSTRING((__int64)a2, a3, a4, a5, (__int64)a6, a7, a8);
    }
    goto LABEL_11;
  }
  v19 = (a7 + 6) & 0x1F;
  if ( *(__int64 (__fastcall **)(int, int, int, int, __int64))(W32GetUserSessionState(v17, v16) + 8 * v19 + 58408) == xxxSendMessageFF
    || *(__int64 (__fastcall **)(struct tagWND *, unsigned int, unsigned __int64, __int64, _BYTE *))(W32GetUserSessionState(xxxSendMessageFF, v20) + 8 * v19 + 58408) == xxxWrapSendMessageBSM )
  {
    return -1LL;
  }
  *((_DWORD *)v13 + 425) = 1;
  UserSessionState = W32GetUserSessionState(xxxWrapSendMessageBSM, v21);
  result = (*(__int64 (__fastcall **)(struct tagWND *, _QWORD, unsigned __int64, __int64, _BYTE *))(UserSessionState
                                                                                                  + 8 * v19
                                                                                                  + 58408))(
             a2,
             a3,
             a4,
             a5,
             a6);
LABEL_11:
  *((_DWORD *)v13 + 425) = v18;
  return result;
}

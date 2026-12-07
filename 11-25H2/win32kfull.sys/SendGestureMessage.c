/*
 * XREFs of SendGestureMessage
 * Callers:
 *     NtUserfnGESTURE
 * Callees:
 *     _FreeGestureInfo
 *     _guard_dispatch_icall
 *     AllocGestureInfo
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall SendGestureMessage(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _QWORD *a7)
{
  const void *v10; // rsi
  int v11; // ebx
  __int64 v12; // rcx
  unsigned int v13; // edi
  __int64 CurrentProcessWow64Process; // rax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdi
  __int64 UserSessionState; // rax
  __int128 Destination; // [rsp+48h] [rbp-90h] BYREF
  __int128 v22; // [rsp+58h] [rbp-80h]
  __int128 v23; // [rsp+68h] [rbp-70h]
  SIZE_T Length; // [rsp+78h] [rbp-60h]
  __int128 v25; // [rsp+80h] [rbp-58h] BYREF
  __int128 v26; // [rsp+90h] [rbp-48h]
  __int128 v27; // [rsp+A0h] [rbp-38h]
  SIZE_T v28; // [rsp+B0h] [rbp-28h]

  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v10 = 0LL;
  if ( (unsigned __int64)(a1 - 1) > 0xFFFFFFFFFFFFFFFDuLL
    || !a4
    || (unsigned __int64)(a3 - 1) > 0xFFFFFFFE
    || (unsigned int)a3 < 0x38 )
  {
    UserSetLastError(87);
    return 0LL;
  }
  v11 = a3 - 56;
  Destination = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  Length = 0LL;
  RtlCopyFromUser(&Destination, (volatile void *)a4, 0x38uLL);
  v25 = Destination;
  v26 = v22;
  v27 = v23;
  v28 = Length;
  v13 = Length;
  if ( (_DWORD)Length != v11 )
  {
    UserSetLastError(87);
    return 0LL;
  }
  if ( (_DWORD)Length )
  {
    v10 = (const void *)(a4 + 56);
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v12);
    ProbeForRead((volatile void *)(a4 + 56), v13, CurrentProcessWow64Process != 0 ? 1 : 4);
  }
  if ( (_DWORD)Destination == 56 && HIDWORD(v22) && v13 <= 0x400 )
  {
    v16 = 1;
  }
  else
  {
    UserSetLastError(87);
    v16 = 0;
  }
  if ( !v16 )
  {
    return 0LL;
  }
  v19 = AllocGestureInfo(a1, 0, (__int64)&v25, v10);
  if ( !v19 )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v18, v17);
  *a7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int64))(UserSessionState
                                                                             + 8LL * (((_BYTE)a6 + 6) & 0x1F)
                                                                             + 58408))(
          a1,
          a2,
          DWORD2(v25),
          v19,
          a5);
  if ( a6 == 683 || a6 == 684 || a6 == 692 )
  {
    FreeGestureInfo(v19, 1LL);
  }
  return 1LL;
}

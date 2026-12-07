/*
 * XREFs of NtUserfnINPGESTURENOTIFYSTRUCT
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     RtlCopyFromUser
 *     UserSetLastError
 */

__int64 __fastcall NtUserfnINPGESTURENOTIFYSTRUCT(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        volatile void *a4,
        __int64 a5,
        int a6)
{
  unsigned int v8; // esi
  __int64 v10; // rbx
  int v11; // ecx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 UserSessionState; // rax
  __int128 Destination; // [rsp+38h] [rbp-40h] BYREF
  __int64 v17; // [rsp+48h] [rbp-30h]
  __int128 v18; // [rsp+50h] [rbp-28h] BYREF
  __int64 v19; // [rsp+60h] [rbp-18h]

  v8 = a2;
  v18 = 0LL;
  v19 = 0LL;
  PtiCurrent((__int64)a1, a2);
  if ( v8 == 284 && a6 != 670 )
  {
    v10 = 0LL;
LABEL_4:
    v11 = 5;
    goto LABEL_5;
  }
  Destination = 0LL;
  v17 = 0LL;
  RtlCopyFromUser(&Destination, a4, 0x18uLL);
  v18 = Destination;
  v19 = v17;
  v10 = 0LL;
  if ( (_DWORD)Destination != 24 || !HIDWORD(v17) )
  {
    v11 = 87;
    goto LABEL_5;
  }
  if ( v8 == 284 )
  {
    v13 = 0LL;
    if ( a1 )
    {
      v13 = *a1;
    }
    if ( *((_QWORD *)&Destination + 1) != v13 )
    {
      goto LABEL_4;
    }
  }
  if ( !DWORD1(Destination) )
  {
    UserSessionState = W32GetUserSessionState(v12);
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int128 *, __int64))(UserSessionState
                                                                                      + 8LL * (((_BYTE)a6 + 6) & 0x1F)
                                                                                      + 58408))(
             a1,
             v8,
             a3,
             &v18,
             a5);
  }
  v11 = 1004;
LABEL_5:
  UserSetLastError(v11);
  return v10;
}

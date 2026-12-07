/*
 * XREFs of NtUserHwndSetRedirectionInfo
 * Callers:
 *     <none>
 * Callees:
 *     GetStyleWindow
 *     GreSetHwndPresentFlags
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserHwndSetRedirectionInfo(__int64 a1, int a2, volatile void *a3, unsigned int a4)
{
  NTSTATUS v8; // edi
  int v9; // esi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 StyleWindow; // rax
  Gre::Base **v14; // rbx
  __int64 v15; // rbx
  ULONG v16; // eax
  int Destination[7]; // [rsp+24h] [rbp-54h] BYREF
  __int128 v19; // [rsp+40h] [rbp-38h]
  __int128 v20; // [rsp+50h] [rbp-28h]

  v8 = STATUS_INVALID_PARAMETER;
  v19 = 0LL;
  v20 = 0LL;
  v9 = 1;
  EnterCrit(0LL, 1LL);
  v10 = ValidateHwnd(a1);
  if ( v10 )
  {
    StyleWindow = GetStyleWindow(v10, 2568);
    v14 = (Gre::Base **)StyleWindow;
    if ( StyleWindow )
    {
      if ( (*(_WORD *)(*(_QWORD *)(StyleWindow + 40) + 42LL) & 0x2FFF) != 0x29D )
      {
        if ( a2 == 2 )
        {
          if ( a3 )
          {
            if ( a4 >= 4 )
            {
              Destination[0] = 0;
              RtlCopyFromUser(Destination, a3, 4uLL);
              LODWORD(v19) = Destination[0];
              v8 = GreSetHwndPresentFlags(*v14, Destination[0]);
            }
            else
            {
              v8 = STATUS_INVALID_BUFFER_SIZE;
            }
          }
        }
        else
        {
          v8 = STATUS_INVALID_INFO_CLASS;
        }
      }
    }
  }
  if ( v8 < 0 )
  {
    v9 = 0;
    v15 = 0LL;
  }
  else
  {
    v15 = 1LL;
  }
  if ( !v9 )
  {
    v16 = RtlNtStatusToDosError(v8);
    UserSetLastError(v16);
  }
  UserSessionSwitchLeaveCrit(v12, v11);
  return v15;
}

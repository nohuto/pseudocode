/*
 * XREFs of NtUserPromotePointer
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 *     xxxPromotePointerToMouse
 */

__int64 __fastcall NtUserPromotePointer(int a1, unsigned int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx

  EnterCrit(0LL, 0LL);
  if ( !a1 || HIWORD(a1) || (unsigned __int16)a1 == 1 )
  {
    goto LABEL_7;
  }
  if ( (a2 & 0xFFFFFF) != 0 )
  {
    if ( (a2 & 0xFFFFFF) != 0x10001
      && (a2 & 0xFFFFFF) != 0x10002
      && (a2 & 0xFFFFFF) != 0x20001
      && (a2 & 0xFFFFFF) != 0x20002
      && (a2 & 0xFFFFFF) != 0x40001
      && (a2 & 0xFFFFFF) != 0x40002
      && (a2 & 0xFFFFFF) - 524289 >= 2 )
    {
      goto LABEL_7;
    }
  }
  else if ( a2 )
  {
LABEL_7:
    v6 = 0;
    UserSetLastError(87);
    goto LABEL_8;
  }
  v6 = xxxPromotePointerToMouse((unsigned __int16)a1, a2);
  if ( !v6 )
  {
    goto LABEL_7;
  }
LABEL_8:
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}

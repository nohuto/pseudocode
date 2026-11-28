/*
 * XREFs of SetThreadErrorMode @ 0x1800DDCC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetThreadErrorMode(DWORD dwNewMode, LPDWORD lpOldMode)
{
  DWORD v3; // r8d
  ULONG v4; // eax
  int v5; // eax
  __int64 v6; // rcx
  DWORD v7; // eax
  ULONG OldMode; // [rsp+30h] [rbp+8h] BYREF

  OldMode = 0;
  if ( (dwNewMode & 0xFFFF7FFC) != 0 )
  {
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  else
  {
    v3 = (16 * (dwNewMode & 1)) | 0x20;
    if ( (dwNewMode & 2) == 0 )
      v3 = 16 * (dwNewMode & 1);
    v4 = v3 | 0x40;
    if ( (dwNewMode & 0x8000) == 0 )
      v4 = v3;
    v5 = RtlSetThreadErrorMode(v4, &OldMode);
    if ( v5 < 0 )
    {
      BaseSetLastNTError(v5);
      return 0;
    }
    else
    {
      if ( lpOldMode )
      {
        v6 = (OldMode & 0x10) != 0;
        if ( (OldMode & 0x20) != 0 )
          LODWORD(v6) = ((OldMode & 0x10) != 0) + 2;
        v7 = v6 | 0x8000;
        if ( (OldMode & 0x40) == 0 )
          v7 = v6;
        *lpOldMode = v7;
      }
      return 1;
    }
  }
}

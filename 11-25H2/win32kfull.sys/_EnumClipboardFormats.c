/*
 * XREFs of _EnumClipboardFormats
 * Callers:
 *     NtUserEnumClipboardFormats
 * Callees:
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall EnumClipboardFormats(unsigned int a1)
{
  unsigned int v2; // ebx
  struct tagWINDOWSTATION *v3; // rdi
  unsigned int *v4; // rcx
  struct tagCLIP *ClipFormat; // rax

  v2 = 0;
  v3 = CheckClipboardAccess();
  if ( !v3 )
  {
    return 0LL;
  }
  if ( *((struct tagTHREADINFO **)v3 + 10) != PtiCurrent() )
  {
    UserSetLastError(1418);
    return 0LL;
  }
  v4 = (unsigned int *)*((_QWORD *)v3 + 16);
  if ( v4 )
  {
    if ( !a1 )
    {
      goto LABEL_8;
    }
    ClipFormat = FindClipFormat(v3, a1, 1);
    v4 = (unsigned int *)((char *)ClipFormat + 32);
    if ( !ClipFormat )
    {
      v4 = 0LL;
    }
    if ( v4 )
    {
LABEL_8:
      if ( (unsigned __int64)v4 < *((_QWORD *)v3 + 16) + 32 * (unsigned __int64)*((unsigned int *)v3 + 34) )
      {
        return *v4;
      }
    }
  }
  return v2;
}

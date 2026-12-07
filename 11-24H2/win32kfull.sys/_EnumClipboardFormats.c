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

__int64 __fastcall EnumClipboardFormats(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagWINDOWSTATION *v6; // rdi
  unsigned int *v7; // rcx
  struct tagCLIP *ClipFormat; // rax

  v2 = a1;
  v3 = 0;
  v6 = CheckClipboardAccess(a1, a2);
  if ( !v6 )
  {
    return 0LL;
  }
  if ( *((struct tagTHREADINFO **)v6 + 10) != PtiCurrent(v5, v4) )
  {
    UserSetLastError(1418);
    return 0LL;
  }
  v7 = (unsigned int *)*((_QWORD *)v6 + 16);
  if ( v7 )
  {
    if ( !v2 )
    {
      goto LABEL_8;
    }
    ClipFormat = FindClipFormat(v6, v2, 1);
    v7 = (unsigned int *)((char *)ClipFormat + 32);
    if ( !ClipFormat )
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
LABEL_8:
      if ( (unsigned __int64)v7 < *((_QWORD *)v6 + 16) + 32 * (unsigned __int64)*((unsigned int *)v6 + 34) )
      {
        return *v7;
      }
    }
  }
  return v3;
}

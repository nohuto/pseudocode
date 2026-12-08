/*
 * XREFs of ValidateParentDepth
 * Callers:
 *     ValidateNewParent
 *     xxxCreateWindowEx
 * Callees:
 *     IsDesktopWindow
 */

__int64 __fastcall ValidateParentDepth(_QWORD *a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r11
  _QWORD *v4; // r9
  unsigned int i; // r10d
  int v6; // eax
  __int64 v7; // r11
  unsigned int v8; // edi
  _QWORD *v10; // rax
  unsigned int v11; // eax

  v2 = 0;
  v3 = a2;
  v4 = a1;
  for ( i = 1; v3; ++i )
  {
    LOBYTE(v6) = IsDesktopWindow(v3);
    if ( v6 )
    {
      break;
    }
    v3 = *(_QWORD *)(v7 + 104);
  }
  v8 = i;
  if ( v4 && v4[14] )
  {
    a1 = v4;
    while ( 1 )
    {
      while ( v4[14] )
      {
        v4 = (_QWORD *)v4[14];
        ++i;
      }
      v10 = (_QWORD *)v4[11];
      if ( !v10 )
      {
        break;
      }
LABEL_16:
      v4 = v10;
    }
    v11 = i;
    if ( i <= v8 )
    {
      v11 = v8;
    }
    v8 = v11;
    while ( 1 )
    {
      v4 = (_QWORD *)v4[13];
      --i;
      if ( v4 == a1 )
      {
        break;
      }
      v10 = (_QWORD *)v4[11];
      if ( v10 )
      {
        goto LABEL_16;
      }
    }
  }
  LOBYTE(v2) = v8 <= *(_DWORD *)(W32GetUserSessionState(a1, a2) + 50744);
  return v2;
}

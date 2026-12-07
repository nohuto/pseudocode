/*
 * XREFs of ValidateParentDepth
 * Callers:
 *     ValidateNewParent
 *     xxxCreateWindowEx
 * Callees:
 *     IsDesktopWindow
 */

__int64 __fastcall ValidateParentDepth(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // r11
  _QWORD *v5; // r9
  unsigned int i; // r10d
  int v7; // eax
  __int64 v8; // r11
  unsigned int v9; // edi
  _QWORD *v11; // rax
  unsigned int v12; // eax

  v3 = 0;
  v4 = a2;
  v5 = a1;
  for ( i = 1; v4; ++i )
  {
    LOBYTE(v7) = IsDesktopWindow(v4, a2, a3, v5);
    if ( v7 )
    {
      break;
    }
    v4 = *(_QWORD *)(v8 + 104);
  }
  v9 = i;
  if ( v5 && v5[14] )
  {
    a1 = v5;
    while ( 1 )
    {
      while ( v5[14] )
      {
        v5 = (_QWORD *)v5[14];
        ++i;
      }
      v11 = (_QWORD *)v5[11];
      if ( !v11 )
      {
        break;
      }
LABEL_16:
      v5 = v11;
    }
    v12 = i;
    if ( i <= v9 )
    {
      v12 = v9;
    }
    v9 = v12;
    while ( 1 )
    {
      v5 = (_QWORD *)v5[13];
      --i;
      if ( v5 == a1 )
      {
        break;
      }
      v11 = (_QWORD *)v5[11];
      if ( v11 )
      {
        goto LABEL_16;
      }
    }
  }
  LOBYTE(v3) = v9 <= *(_DWORD *)(W32GetUserSessionState(a1, a2) + 50744);
  return v3;
}

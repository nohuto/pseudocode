/*
 * XREFs of xxxGetClipboardData
 * Callers:
 *     ?xxxGetDummyBitmap@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyDib@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyDibV5@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyPalette@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyText@@YAPEAXPEAUtagWINDOWSTATION@@IPEAUtagGETCLIPBDATA@@@Z
 *     NtUserGetClipboardData
 * Callees:
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxGetDummyBitmap@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyDib@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyDibV5@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyPalette@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyText@@YAPEAXPEAUtagWINDOWSTATION@@IPEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetRenderData@@YAPEAXPEAUtagWINDOWSTATION@@I@Z
 *     UserSetLastError
 */

void *__fastcall xxxGetClipboardData(struct tagTHREADINFO **a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  struct tagCLIP *ClipFormat; // rax
  struct tagCLIP *v7; // rcx
  void *v8; // rbx
  int v9; // eax
  int v11; // ecx
  void *RenderData; // rax
  struct tagCLIP *v13; // rax

  v4 = a2;
  if ( a1[10] != PtiCurrent((__int64)a1, a2) )
  {
    v11 = 1418;
    goto LABEL_16;
  }
  ClipFormat = FindClipFormat((struct tagWINDOWSTATION *)a1, v4, 1);
  v7 = ClipFormat;
  if ( !ClipFormat )
  {
    v11 = 1168;
LABEL_16:
    UserSetLastError(v11);
    return 0LL;
  }
  if ( (unsigned __int64)(*((_QWORD *)ClipFormat + 1) - 3LL) <= 1 )
  {
    if ( v4 == 14 )
    {
      v4 = 3;
    }
    else if ( v4 == 3 )
    {
      v4 = 14;
    }
    v7 = FindClipFormat((struct tagWINDOWSTATION *)a1, v4, 1);
    if ( !v7 )
    {
      return 0LL;
    }
  }
  v8 = (void *)*((_QWORD *)v7 + 1);
  if ( !v8 || v8 == (void *)3 )
  {
    RenderData = xxxGetRenderData((struct tagWINDOWSTATION *)a1, v4);
LABEL_20:
    v8 = RenderData;
    goto LABEL_21;
  }
  if ( v8 != (void *)2 )
  {
    if ( v8 != (void *)1 )
    {
      if ( !a3 )
      {
        return v8;
      }
      v9 = *((_DWORD *)v7 + 4);
LABEL_13:
      *(_DWORD *)(a3 + 4) = v9;
      return v8;
    }
    RenderData = (void *)xxxGetDummyText((struct tagWINDOWSTATION *)a1, v4, (struct tagGETCLIPBDATA *)a3);
    goto LABEL_20;
  }
  switch ( v4 )
  {
    case 2u:
      RenderData = xxxGetDummyBitmap((struct tagWINDOWSTATION *)a1, (struct tagGETCLIPBDATA *)a3);
      goto LABEL_20;
    case 8u:
      RenderData = xxxGetDummyDib((struct tagWINDOWSTATION *)a1, (struct tagGETCLIPBDATA *)a3);
      goto LABEL_20;
    case 9u:
      RenderData = xxxGetDummyPalette((struct tagWINDOWSTATION *)a1, (struct tagGETCLIPBDATA *)a3);
      goto LABEL_20;
    case 0x11u:
      RenderData = (void *)xxxGetDummyDibV5((struct tagWINDOWSTATION *)a1, (struct tagGETCLIPBDATA *)a3);
      goto LABEL_20;
  }
LABEL_21:
  v13 = FindClipFormat((struct tagWINDOWSTATION *)a1, v4, 1);
  if ( v13 )
  {
    if ( !a3 )
    {
      return v8;
    }
    v9 = *((_DWORD *)v13 + 4);
    goto LABEL_13;
  }
  return 0LL;
}

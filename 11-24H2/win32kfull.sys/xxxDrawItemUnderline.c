/*
 * XREFs of ?xxxDrawItemUnderline@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGJ@Z
 * Callers:
 *     ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 *     xxxDrawMenuBarUnderlines
 * Callees:
 *     ?CALL_LPK@@YAHQEAUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GetDpiMetricsForCurrentThread
 *     GreGetTextExtentW
 *     GrePatBlt
 *     MNIspItemValid
 *     xxxClientGetTextExtentPointW
 */

char __fastcall xxxDrawItemUnderline(
        __int64 **a1,
        __int64 a2,
        Gre::Base *a3,
        int a4,
        int a5,
        __m128i *SourceString,
        signed int a7)
{
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // r12
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rcx
  LONG v15; // r15d
  int v16; // eax
  __m128i *v17; // rdx
  __int64 v18; // rcx
  bool v19; // zf
  __int64 DpiMetricsForCurrentThread; // rax
  struct tagSIZE v22[5]; // [rsp+30h] [rbp-28h] BYREF

  v11 = PtiCurrent((__int64)a1, a2);
  v12 = v11;
  if ( a7 == 0xFFFF )
  {
    return (char)v11;
  }
  if ( *(_DWORD *)(*(_QWORD *)a2 + 84LL) == 0x7FFFFFFF )
  {
    goto LABEL_6;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  if ( (*(_DWORD *)(CurrentProcessWin32Process + 760) & 0xF) != 0 )
  {
LABEL_6:
    if ( a7 )
    {
      v22[0] = 0LL;
      if ( (unsigned int)CALL_LPK(v12) )
      {
        xxxClientGetTextExtentPointW(a3, (PCWSTR)SourceString, a7, v22);
        v14 = (__int64)a1[2];
        if ( !v14 )
        {
          v14 = **a1;
        }
        LOBYTE(v11) = MNIspItemValid(v14, a2);
        if ( !(_BYTE)v11 )
        {
          return (char)v11;
        }
      }
      else
      {
        GreGetTextExtentW((__int64)a3, SourceString, a7, v22);
      }
      *(_DWORD *)(*(_QWORD *)a2 + 84LL) = v22[0].cx - *(_DWORD *)(GetDpiMetricsForCurrentThread() + 24);
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)a2 + 84LL) = 0;
    }
  }
  v15 = *(_DWORD *)(*(_QWORD *)a2 + 84LL) + a4;
  if ( *(_DWORD *)(*(_QWORD *)a2 + 88LL) )
  {
LABEL_23:
    DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
    LOBYTE(v11) = GrePatBlt(
                    a3,
                    v15,
                    *(_DWORD *)(DpiMetricsForCurrentThread + 32) + a5,
                    *(_DWORD *)(*(_QWORD *)a2 + 88LL),
                    1,
                    15728673);
    return (char)v11;
  }
  v22[0] = 0LL;
  v16 = CALL_LPK(v12);
  v17 = (__m128i *)((char *)SourceString + 2 * a7);
  if ( v16 )
  {
    xxxClientGetTextExtentPointW(a3, (PCWSTR)v17, 1, v22);
    v18 = (__int64)a1[2];
    if ( !v18 )
    {
      v18 = **a1;
    }
    LOBYTE(v11) = MNIspItemValid(v18, a2);
    v19 = (_BYTE)v11 == 0;
  }
  else
  {
    LODWORD(v11) = GreGetTextExtentW((__int64)a3, v17, 1u, v22);
    v19 = (_DWORD)v11 == 0;
  }
  if ( !v19 )
  {
    *(_DWORD *)(*(_QWORD *)a2 + 88LL) = v22[0].cx - *(_DWORD *)(GetDpiMetricsForCurrentThread() + 24);
    goto LABEL_23;
  }
  return (char)v11;
}

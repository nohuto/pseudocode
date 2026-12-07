/*
 * XREFs of xxxMNDrawFullNC
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNSetTop
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 *     DrawEdge
 *     DrawFrame
 *     GetDpiMetricsForWindow
 *     GreGetBrushOrg
 *     GrePatBlt
 *     GreSetBrushOrg
 *     MNDrawArrow
 *     MNDrawEdge
 *     MNGetpItemFromIndex
 *     MNIsFlatMenu
 *     xxxSendUAHMenuMessage
 */

int __fastcall xxxMNDrawFullNC(HWND a1, Gre::Base *a2, HDC **a3)
{
  HDC *v3; // rax
  int v4; // ebx
  HDC DCEx; // rsi
  __int64 v9; // rdx
  HDC v10; // rdx
  _DWORD *v11; // rdx
  LONG bottom; // r12d
  unsigned int v13; // r12d
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  int v19; // ebx
  __int64 DpiMetricsForWindow; // rax
  __int64 v21; // rax
  tagRECT qrc; // [rsp+30h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v25; // [rsp+90h] [rbp+40h] BYREF
  __int64 v26; // [rsp+98h] [rbp+48h]

  v3 = *a3;
  v4 = 0;
  v25 = 0LL;
  if ( *((_QWORD *)*v3 + 5) )
  {
    if ( a2 )
    {
      DCEx = (HDC)a2;
    }
    else
    {
      DCEx = _GetDCEx(a1, 0LL, 0x10401u);
    }
    LODWORD(v3) = MNIsUAHMenu(*((struct tagMENU **)**a3 + 5), (__int64)a2);
    if ( (_DWORD)v3 )
    {
      v3 = *a3;
      if ( *((_QWORD *)**a3 + 2) )
      {
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, *((_QWORD *)**a3 + 2));
        v4 = xxxSendUAHMenuMessage(*((struct tagWND **)**a3 + 2), 0x95u);
        LODWORD(v3) = Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v9);
      }
    }
    v10 = **a3;
    if ( *((_QWORD *)v10 + 5) )
    {
      if ( v4 )
      {
        MNDrawArrow(DCEx, (__int64)a3, -3);
        LODWORD(v3) = MNDrawArrow(DCEx, (__int64)a3, -4);
      }
      else
      {
        v11 = (_DWORD *)*((_QWORD *)a1 + 5);
        qrc.top = 0;
        qrc.left = 0;
        qrc.right = v11[24] - v11[22];
        qrc.bottom = v11[25] - v11[23];
        if ( MNIsFlatMenu((unsigned int)qrc.bottom, (__int64)v11) )
        {
          MNDrawEdge(*((_QWORD *)**a3 + 5), a2, &qrc, 0x2000);
          bottom = qrc.bottom;
        }
        else
        {
          DrawEdge(DCEx, &qrc, 5u, 0x200Fu);
          DrawFrame((Gre::Base *)DCEx, &qrc.left, 1, 120);
          ++qrc.left;
          --qrc.right;
          ++qrc.top;
          bottom = qrc.bottom - 1;
        }
        v13 = bottom - *(_DWORD *)(GetDpiMetricsForWindow((__int64)a1) + 36);
        GreGetBrushOrg((__int64)DCEx, &v25);
        v15 = *(_QWORD *)(*((_QWORD *)**a3 + 5) + 40LL);
        if ( *(_QWORD *)(v15 + 24) )
        {
          v16 = MNGetpItemFromIndex(*((_QWORD *)**a3 + 5), *(_DWORD *)(*((_QWORD *)**a3 + 5) + 116LL));
          GreSetBrushOrg((Gre::Base *)DCEx, 0, -*(_DWORD *)(*(_QWORD *)v16 + 68LL), 0LL);
          v17 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)**a3 + 5) + 40LL) + 24LL);
        }
        else
        {
          v17 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v15, v14) + 21056) + 4728LL);
        }
        v18 = GreSelectBrush((__int64)DCEx, v17);
        v19 = qrc.right - qrc.left;
        v26 = v18;
        DpiMetricsForWindow = GetDpiMetricsForWindow((__int64)a1);
        GrePatBlt((Gre::Base *)DCEx, qrc.left, qrc.top, v19, *(_DWORD *)(DpiMetricsForWindow + 36), 15728673);
        MNDrawArrow(DCEx, (__int64)a3, -3);
        v21 = GetDpiMetricsForWindow((__int64)a1);
        GrePatBlt((Gre::Base *)DCEx, qrc.left, v13, v19, *(_DWORD *)(v21 + 36), 15728673);
        MNDrawArrow(DCEx, (__int64)a3, -4);
        GreSetBrushOrg((Gre::Base *)DCEx, v25, SHIDWORD(v25), 0LL);
        LODWORD(v3) = GreSelectBrush((__int64)DCEx, v26);
      }
      if ( !a2 )
      {
        goto LABEL_22;
      }
    }
    else if ( !a2 && DCEx )
    {
LABEL_22:
      LODWORD(v3) = _ReleaseDC((HWND)DCEx, v10);
    }
  }
  return (int)v3;
}

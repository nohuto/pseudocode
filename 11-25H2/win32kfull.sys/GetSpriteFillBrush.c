/*
 * XREFs of ?GetSpriteFillBrush@@YAPEAUHBRUSH__@@PEAUtagWND@@_NPEA_N@Z
 * Callers:
 *     ?BltOldRedirectionBitsToNewBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@1PEBUtagBITMAP@@2HH@Z
 *     SetRedirectedWindow
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSpriteFillBrush(struct tagWND *a1, __int64 a2, bool *a3)
{
  __int64 v5; // rcx
  bool v6; // di
  __int64 v7; // rcx
  __int64 SolidBrush; // rbx

  v5 = *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 1084LL);
  v6 = (_DWORD)v5 != -1;
  if ( (_DWORD)v5 == -1 && (v5 = *((unsigned int *)a1 + 45), v6 = (_DWORD)v5 != -1, (_DWORD)v5 == -1) )
  {
    if ( (_BYTE)a2 )
    {
      SolidBrush = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5, a2) + 21056) + 4736LL);
    }
    else
    {
      v7 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
      SolidBrush = *(_QWORD *)(v7 + 72);
      if ( (unsigned __int64)(SolidBrush - 1) <= 0x1E )
      {
        SolidBrush = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v7, a2) + 21056) + 8 * SolidBrush + 4688);
      }
    }
  }
  else
  {
    SolidBrush = GreCreateSolidBrush(v5);
  }
  *a3 = v6;
  return SolidBrush;
}

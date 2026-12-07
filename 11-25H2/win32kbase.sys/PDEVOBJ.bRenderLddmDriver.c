/*
 * XREFs of ?bRenderLddmDriver@PDEVOBJ@@QEAAHXZ
 * Callers:
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 *     ?MulEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEBGKPEAPEAUHSURF__@@KPEAU_GDIINFO@@KPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 * Callees:
 *     ?IsCddCddRemoteSessionFilteringAllowed@@YAHXZ
 */

__int64 __fastcall PDEVOBJ::bRenderLddmDriver(PDEVOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  bool v9; // zf
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax

  v5 = *(_QWORD *)(*(_QWORD *)this + 2568LL);
  if ( ((v5 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
  {
    v6 = *(_DWORD *)(v5 + 160);
    v7 = 0;
    v8 = v6 & 0x800000;
    if ( (v6 & 0x4000000) == 0 )
    {
      v9 = (_DWORD)v8 == 0;
LABEL_4:
      LOBYTE(v7) = !v9;
      return v7;
    }
    v9 = (_DWORD)v8 == 0;
    if ( (_DWORD)v8 )
    {
      goto LABEL_4;
    }
    v11 = *(_QWORD *)(W32GetSessionState(this, v8, a3, a4) + 88);
    if ( (unsigned int)IsCddCddRemoteSessionFilteringAllowed(v13, v12, v14, v15) )
    {
      v16 = *(_QWORD *)(*(_QWORD *)this + 2568LL);
      if ( (*(_DWORD *)(v16 + 160) & 0x4000000) != 0 || *(_DWORD *)(v11 + 1052) )
      {
        v9 = *(_QWORD *)(v16 + 272) == 0LL;
        goto LABEL_4;
      }
    }
  }
  return 0LL;
}

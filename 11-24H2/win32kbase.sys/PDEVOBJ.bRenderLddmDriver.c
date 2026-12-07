/*
 * XREFs of ?bRenderLddmDriver@PDEVOBJ@@QEAAHXZ
 * Callers:
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 *     ?MulEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEBGKPEAPEAUHSURF__@@KPEAU_GDIINFO@@KPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 * Callees:
 *     ?IsCddCddRemoteSessionFilteringAllowed@@YAHXZ
 */

__int64 __fastcall PDEVOBJ::bRenderLddmDriver(PDEVOBJ *this)
{
  __int64 v2; // rdx
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  bool v6; // zf
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rax

  v2 = *(_QWORD *)(*(_QWORD *)this + 2568LL);
  if ( ((v2 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
  {
    v3 = *(_DWORD *)(v2 + 160);
    v4 = 0;
    v5 = v3 & 0x800000;
    if ( (v3 & 0x4000000) == 0 )
    {
      v6 = v5 == 0;
LABEL_4:
      LOBYTE(v4) = !v6;
      return v4;
    }
    v6 = v5 == 0;
    if ( v5 )
    {
      goto LABEL_4;
    }
    v8 = *(_QWORD *)(W32GetSessionState(this) + 88);
    if ( (unsigned int)IsCddCddRemoteSessionFilteringAllowed(v9) )
    {
      v10 = *(_QWORD *)(*(_QWORD *)this + 2568LL);
      if ( (*(_DWORD *)(v10 + 160) & 0x4000000) != 0 || *(_DWORD *)(v8 + 1052) )
      {
        v6 = *(_QWORD *)(v10 + 272) == 0LL;
        goto LABEL_4;
      }
    }
  }
  return 0LL;
}

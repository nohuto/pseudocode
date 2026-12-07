/*
 * XREFs of ?vResetSurfacePalette@@YAXPEAUHDEV__@@@Z
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 *     bDynamicModeChange
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall vResetSurfacePalette(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 i; // r8
  void (__fastcall *v10)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD); // r10
  int v11; // [rsp+40h] [rbp+8h]
  int v12; // [rsp+40h] [rbp+8h]
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  if ( (*((_DWORD *)a1 + 539) & 0x100) != 0 )
  {
    v6 = a1[224];
    v13 = v6;
    if ( *(_DWORD *)(v6 + 60) == 20 && (*(_DWORD *)(v6 + 24) & 0x11000) == 0 )
    {
      v7 = *(_QWORD *)(v5 + 3768);
      v8 = 32LL;
      while ( 1 )
      {
        v11 = *(_DWORD *)(v8 + *(_QWORD *)(v7 + 112));
        HIBYTE(v11) = 48;
        *(_DWORD *)(v8 + *(_QWORD *)(v6 + 112)) = v11;
        v8 += 4LL;
        if ( v8 >= 40 )
        {
          break;
        }
        v6 = v13;
      }
      for ( i = 984LL; i < 992; i += 4LL )
      {
        v12 = *(_DWORD *)(i + *(_QWORD *)(v7 + 112) - 944);
        HIBYTE(v12) = 48;
        *(_DWORD *)(i + *(_QWORD *)(v13 + 112)) = v12;
      }
      v6 = v13;
    }
    if ( (a1[5] & 0x400) == 0 )
    {
      v10 = (void (__fastcall *)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD))a1[357];
      if ( v10 )
      {
        v10(a1[223], &v13, 0LL, 0LL, *(_DWORD *)(v6 + 28));
      }
    }
  }
}

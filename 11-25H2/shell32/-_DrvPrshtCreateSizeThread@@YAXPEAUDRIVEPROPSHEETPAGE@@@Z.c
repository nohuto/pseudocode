/*
 * XREFs of ?_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180312E00
 * Callers:
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180312F44 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtUpdateInfo@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1803138E8 (-_DrvPrshtUpdateInfo@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 */

void __fastcall _DrvPrshtCreateSizeThread(struct DRIVEPROPSHEETPAGE *a1)
{
  _DWORD *v2; // rax
  __int64 v3; // rcx
  _DWORD *v4; // rdx

  if ( !*((_QWORD *)a1 + 15) )
  {
    v2 = operator new(0x30uLL);
    if ( v2 )
    {
      v3 = *((_QWORD *)a1 + 14);
      *(_QWORD *)v2 = 0LL;
      v2[2] = 0;
      v2[3] = 0;
      *((_QWORD *)v2 + 2) = 0LL;
      *((_QWORD *)v2 + 3) = 0LL;
      *((_QWORD *)v2 + 4) = v3;
      if ( v3 )
        _InterlockedIncrement((volatile signed __int32 *)(v3 + 16));
      v2[10] = 1;
      *((_QWORD *)a1 + 15) = v2;
      v2[3] = 0;
      **((_QWORD **)a1 + 15) = *((_QWORD *)a1 + 16);
    }
    else
    {
      *((_QWORD *)a1 + 15) = 0LL;
    }
  }
  v4 = (_DWORD *)*((_QWORD *)a1 + 15);
  if ( v4 )
  {
    if ( !v4[3] )
      SHCreateThread(
        (LPTHREAD_START_ROUTINE)DrvSizeThreadProc,
        v4,
        8u,
        (LPTHREAD_START_ROUTINE)DrvSizeThread_AddRefCallBack);
  }
}

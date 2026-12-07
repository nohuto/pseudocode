/*
 * XREFs of ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAUHDEV__@@PEAVPFFOBJ@@H@Z
 * Callers:
 *     ?bMakeInactiveHelper@RFONTOBJ@@QEAAHPEAPEAVRFONT@@@Z
 *     ?RestartInactiveHelper@@YAXPEAVRFONT@@@Z
 *     ?vRestartKillEudcRFONTs@@YAXPEAU_LIST_ENTRY@@@Z
 *     ?vRestartRemoveAllInactiveRFONTs@@YAXPEAPEAVRFONT@@@Z
 *     DeleteInactiveRFONTsCollectAndDelete
 *     HDEV_DeleteRfontsAndUnloadDeviceFonts
 *     vKillEudcRFONTs
 *     vRemoveAllInactiveRFONTs
 *     vRestartDeleteInactiveRFONTs
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0DKAAA@$0DKA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ??0?$SEMOBJ@$0BC@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?cInactive@PDEVOBJ@@QEAAII@Z
 *     ?DestroyFont@PDEVOBJ@@QEAAXPEAU_FONTOBJ@@@Z
 *     ?vDeleteCache@RFONTOBJ@@QEAAXXZ
 *     ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 *     ?vFreepfdg@PFEOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 */

void __fastcall RFONTOBJ::vDeleteRFONT(RFONTOBJ *this, _QWORD *a2, void **a3, int a4)
{
  __int64 v6; // rdx
  __int64 SessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // rax
  int v15; // edx
  __int64 v16; // rax
  __int64 *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdx
  void *v20; // rcx
  __int64 v21; // [rsp+28h] [rbp-20h]
  __int64 *v22; // [rsp+30h] [rbp-18h] BYREF
  _QWORD *v23; // [rsp+50h] [rbp+8h] BYREF
  __int64 v24; // [rsp+58h] [rbp+10h] BYREF

  v6 = *(_QWORD *)this;
  v22 = *(__int64 **)(*(_QWORD *)this + 120LL);
  v23 = *(_QWORD **)(v6 + 96);
  if ( v23[378] && a4 )
  {
    PDEVOBJ::DestroyFont((PDEVOBJ *)&v23, (struct _FONTOBJ *)v6);
  }
  SessionState = W32GetSessionState(this, v6);
  SEMOBJ<18>::SEMOBJ<18>(&v24, *(_QWORD *)(SessionState + 96) + 4872LL);
  v10 = *(int *)(*(_QWORD *)this + 668LL);
  if ( (int)v10 > 0 )
  {
    LODWORD(v21) = 0;
    GrepCaptureLiveMemoryDump(400LL, 49LL, v10, 0LL, 0LL, v21);
  }
  if ( a2 )
  {
    v11 = *(_QWORD *)this + 672LL;
    v12 = *(_QWORD *)v11;
    if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 )
    {
      goto LABEL_24;
    }
    v13 = *(_QWORD **)(*(_QWORD *)this + 680LL);
    if ( *v13 != v11 )
    {
      goto LABEL_24;
    }
    *v13 = v12;
    *(_QWORD *)(v12 + 8) = v13;
    v14 = *(_QWORD *)this;
    v23 = a2;
    *(_QWORD *)(v14 + 672) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 680LL) = 0LL;
    if ( (a2[5] & 0x800000) != 0 )
    {
      v15 = *(_DWORD *)(a2[439] + 1552LL);
    }
    else
    {
      v15 = *((_DWORD *)a2 + 388);
    }
    PDEVOBJ::cInactive((PDEVOBJ *)&v23, v15 - 1);
  }
  if ( !a3 )
  {
    goto LABEL_17;
  }
  v16 = *(_QWORD *)this + 488LL;
  v9 = *(_QWORD *)v16;
  if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) != v16 || (v17 = *(__int64 **)(*(_QWORD *)this + 496LL), *v17 != v16) )
  {
LABEL_24:
    __fastfail(3u);
  }
  *v17 = v9;
  *(_QWORD *)(v9 + 8) = v17;
  *(_QWORD *)(*(_QWORD *)this + 488LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 496LL) = 0LL;
LABEL_17:
  SEMOBJ<18>::vUnlock(&v24, v9);
  PFEOBJ::vFreepfdg(&v22, v18);
  if ( a3 )
  {
    PFFOBJ::vDeleteRFONTRef(a3, v19);
  }
  RFONTOBJ::vDeleteCache(this);
  v20 = *(void **)(*(_QWORD *)this + 696LL);
  if ( v20 )
  {
    Win32FreePool(v20);
  }
  if ( *(_QWORD *)(*(_QWORD *)this + 856LL) )
  {
    GreDeleteSemaphore();
  }
  GreDeleteSemaphore(*(_QWORD *)(*(_QWORD *)this + 504LL));
  FreeIsolatedType<NSInstrumentation::CTypeIsolation<237568,928>>(*(Gre::Base **)this);
  *(_QWORD *)this = 0LL;
}

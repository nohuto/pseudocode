/*
 * XREFs of vKillRFONTList
 * Callers:
 *     ?bUnloadAllButPermanentFonts@PFTOBJ@@QEAAHH@Z
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@PEAPEAV2@K@Z
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0DKAAA@$0DKA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ??0?$SEMOBJ@$0BC@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?DestroyFont@PDEVOBJ@@QEAAXPEAU_FONTOBJ@@@Z
 *     ?vDeleteCache@RFONTOBJ@@QEAAXXZ
 *     ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 *     ?vFreepfdg@PFEOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 */

void __fastcall vKillRFONTList(void **this, __int64 **a2)
{
  __int64 *v4; // rsi
  __int64 *v5; // r14
  __int64 *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 SessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  void *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // [rsp+28h] [rbp-38h]
  __int64 *v16; // [rsp+30h] [rbp-30h] BYREF
  _OWORD v17[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v18; // [rsp+98h] [rbp+38h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+48h] BYREF

  while ( 1 )
  {
    v4 = *a2;
    if ( *a2 == (__int64 *)a2 )
    {
      break;
    }
    v5 = (__int64 *)*v4;
    v6 = v4 - 84;
    v18 = v4 - 84;
    memset(v17, 0, sizeof(v17));
    PushThreadGuardedObject((__int64)v17, (__int64)a2, (__int64)vRestartKillEudcRFONTs);
    v16 = (__int64 *)*(v4 - 69);
    v19 = *(v4 - 72);
    if ( *(_QWORD *)(v19 + 3024) )
    {
      PDEVOBJ::DestroyFont((PDEVOBJ *)&v19, (struct _FONTOBJ *)(v4 - 84));
    }
    SessionState = W32GetSessionState(v8, v7);
    SEMOBJ<18>::SEMOBJ<18>(&v20, *(_QWORD *)(SessionState + 96) + 4872LL);
    v11 = *((int *)v4 - 1);
    if ( (int)v11 > 0 )
    {
      LODWORD(v15) = 0;
      GrepCaptureLiveMemoryDump(400LL, 49LL, v11, 0LL, 0LL, v15);
    }
    SEMOBJ<18>::vUnlock(&v20, v10);
    PFEOBJ::vFreepfdg(&v16, v12);
    RFONTOBJ::vDeleteCache((RFONTOBJ *)&v18);
    v13 = (void *)v4[3];
    if ( v13 )
    {
      Win32FreePool(v13);
    }
    if ( v6[107] )
    {
      GreDeleteSemaphore();
    }
    GreDeleteSemaphore(v6[63]);
    FreeIsolatedType<NSInstrumentation::CTypeIsolation<237568,928>>((Gre::Base *)(v4 - 84));
    PopThreadGuardedObject((__int64)v17);
    *a2 = v5;
    v5[1] = (__int64)a2;
    PFFOBJ::vDeleteRFONTRef(this, v14);
    v18 = 0LL;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v18);
  }
}

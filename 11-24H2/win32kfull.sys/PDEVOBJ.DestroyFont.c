/*
 * XREFs of ?DestroyFont@PDEVOBJ@@QEAAXPEAU_FONTOBJ@@@Z
 * Callers:
 *     ?MulDestroyFont@@YAXPEAU_FONTOBJ@@@Z
 *     ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAUHDEV__@@PEAVPFFOBJ@@H@Z
 *     ?vDestroyFont@RFONTOBJ@@QEAAXH@Z
 *     vKillRFONTList
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     _guard_dispatch_icall
 *     UmfdDestroyFont
 *     UnmapPrintKView
 */

void __fastcall PDEVOBJ::DestroyFont(PDEVOBJ *this, struct _FONTOBJ *a2)
{
  __int64 SessionState; // rax
  int v5; // ebx
  int v6; // edx
  int v7; // edx
  __int64 (__fastcall *v8)(struct _FONTOBJ *); // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  SessionState = W32GetSessionState((_DWORD)this, (_DWORD)a2);
  SEMOBJ<17>::SEMOBJ<17>(&v9, *(_QWORD *)(SessionState + 96) + 4872LL);
  v5 = *(_DWORD *)(*(_QWORD *)&a2[2].iUniq + 68LL);
  SEMOBJ<17>::vUnlock(&v9, v6);
  if ( v5 == 1 )
  {
    UnmapPrintKView(*(_QWORD *)(*(_QWORD *)&a2[2].iUniq + 88LL), v7);
  }
  v8 = *(__int64 (__fastcall **)(struct _FONTOBJ *))(*(_QWORD *)this + 3024LL);
  if ( (char *)v8 == (char *)UmfdDestroyFont )
  {
    UmfdDestroyFont(a2);
  }
  else
  {
    v8(a2);
  }
  v9 = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v9);
}

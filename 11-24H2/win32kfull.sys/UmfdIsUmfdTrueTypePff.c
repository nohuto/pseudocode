/*
 * XREFs of ?UmfdIsUmfdTrueTypePff@@YA_NPEBVPFF@@@Z
 * Callers:
 *     ?bAddHash@PFFOBJ@@QEAAHH@Z
 *     ?bComputeGISET@@YAHPEAU_IFIMETRICS@@PEAVPFE@@PEAPEAU_GISET@@@Z
 *     ?GetFontResourceInfoInternalW@@YAHPEBGKKIPEA_KPEAXK@Z
 *     ?GreGetUFIPathname@@YAHPEAU_UNIVERSAL_FONT_ID@@PEAKPEAGK1KPEAH1PEAX31@Z
 *     ?vFreepfdg@PFEOBJ@@QEAAXXZ
 *     ?vRemoveHash@PFFOBJ@@QEAAXXZ
 * Callees:
 *     <none>
 */

char __fastcall UmfdIsUmfdTrueTypePff(const struct PFF *a1, int a2)
{
  __int64 SessionState; // rax
  char v4; // dl

  SessionState = W32GetSessionState((_DWORD)a1, a2);
  v4 = 0;
  if ( *((_QWORD *)a1 + 12) == *(_QWORD *)(*(_QWORD *)(SessionState + 96) + 24152LL) )
  {
    return *(_DWORD *)(*((_QWORD *)a1 + 11) + 20LL) == 0;
  }
  return v4;
}

/*
 * XREFs of HIDA_GetCount
 * Callers:
 *     ?_UpdateProgressBar@CFilePropSheetPage@@AEAAJXZ
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall HIDA_GetCount(HGLOBAL hMem)
{
  unsigned int v2; // ebx
  unsigned int *v3; // rax

  v2 = 0;
  v3 = (unsigned int *)GlobalLock(hMem);
  if ( v3 )
  {
    v2 = *v3;
    GlobalUnlock(hMem);
  }
  return v2;
}

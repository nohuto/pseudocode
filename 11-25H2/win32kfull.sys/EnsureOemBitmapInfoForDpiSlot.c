/*
 * XREFs of EnsureOemBitmapInfoForDpiSlot
 * Callers:
 *     CreateGlobalDpiBitmapStrip
 *     GetOemBitmapInfoForDpi
 * Callees:
 *     ?ArrangeFrameControls@@YAFHHPEAU_tagOEMBITMAPSET@@@Z
 *     ?UpdateFrameControlMetricsSize@@YAFPEAU_tagOEMBITMAPSET@@I@Z
 */

_UNKNOWN **__fastcall EnsureOemBitmapInfoForDpiSlot(struct _tagOEMBITMAPSET *a1, unsigned __int16 a2)
{
  _UNKNOWN **result; // rax
  int v4; // ebp
  int updated; // edi
  unsigned int v6; // esi
  int v7; // r14d
  int v8; // r8d
  int v9; // eax
  int v10; // r8d
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v4 = 1;
  if ( !*((_DWORD *)a1 + 2) || !*((_DWORD *)a1 + 3) )
  {
    updated = (__int16)UpdateFrameControlMetricsSize(a1, a2);
    v6 = 1;
    v7 = 0x7FFFFFFF;
    do
    {
      v8 = (__int16)ArrangeFrameControls(updated * v6, 0, a1);
      v9 = v6;
      v10 = v6 * v8;
      if ( v7 <= v10 )
      {
        v9 = v4;
      }
      ++v6;
      v4 = v9;
      if ( v7 <= v10 )
      {
        v10 = v7;
      }
      v7 = v10;
    }
    while ( v6 <= 5 );
    *((_DWORD *)a1 + 2) = v9 * updated;
    result = (_UNKNOWN **)ArrangeFrameControls(v9 * updated, 1, a1);
    *((_DWORD *)a1 + 3) = (__int16)result;
  }
  return result;
}

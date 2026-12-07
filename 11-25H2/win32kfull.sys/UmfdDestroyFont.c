/*
 * XREFs of UmfdDestroyFont
 * Callers:
 *     ?DestroyFont@PDEVOBJ@@QEAAXPEAU_FONTOBJ@@@Z
 * Callees:
 *     ??0FontDriverDdiRequest@@IEAA@W4FontDriverDdiKind@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?UmfdClientSendAndWaitForCompletion@@YAJW4FontDriverType@@PEAVFontDriverDdiRequest@@@Z
 *     FONTOBJ_SetCachedGlyphAttrs
 */

__int64 __fastcall UmfdDestroyFont(_QWORD *a1)
{
  void *v1; // rdi
  void *v3; // rdi
  _QWORD v5[9]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+70h] [rbp+8h] BYREF

  v1 = (void *)a1[113];
  v6 = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v6);
  if ( v1 )
  {
    EngFreeMem(v1);
    FONTOBJ_SetCachedGlyphAttrs((__int64)a1, 0, 0LL);
  }
  v3 = (void *)a1[114];
  v6 = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v6);
  if ( v3 )
  {
    EngFreeMem(v3);
    FONTOBJ_SetCachedGlyphAttrs((__int64)a1, 1u, 0LL);
  }
  FontDriverDdiRequest::FontDriverDdiRequest((__int64)v5, 3);
  v5[6] = 0LL;
  v5[0] = &DestroyFontRequest::`vftable';
  v5[5] = a1;
  return UmfdClientSendAndWaitForCompletion(*(unsigned int *)(a1[3] + 20LL), (__int64)v5);
}

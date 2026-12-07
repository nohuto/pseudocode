/*
 * XREFs of ?AddToSurfaceMap@CCompositionSurfaceManager@@IEAAJPEAVCCompositionSurfaceInfo@@@Z
 * Callers:
 *     ?Initialize@CCompositionSurfaceInfo@@IEAAJPEAX@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CCompositionSurfaceManager::AddToSurfaceMap(
        CCompositionSurfaceManager *this,
        struct CCompositionSurfaceInfo *a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF
  BOOLEAN v6; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a2 + 5);
  v3 = 0;
  v5[1] = a2;
  v5[0] = v2;
  v6 = 0;
  if ( !RtlInsertElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 8), v5, 0x10u, &v6) )
  {
    v3 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x5Fu, 0LL);
  }
  return v3;
}

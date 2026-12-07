/*
 * XREFs of ?LockForRead@CSectionBitmapRealization@@UEBAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAPEAVIBitmapLock@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSectionBitmapRealization::LockForRead(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  signed __int32 v3; // eax

  v1 = *(_QWORD *)(a1 + 16);
  v2 = -2003292412;
  if ( v1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 72LL))(v1);
    v2 = v3;
    if ( v3 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x92u, 0LL);
    }
  }
  return v2;
}

/*
 * XREFs of ?ReportInertiaStart@CInteraction@@QEAAJW4InputType@@MM@Z
 * Callers:
 *     ?OnInteractionTrackerTransitionToInertia@InteractionSourceManager@@QEAAXXZ
 * Callees:
 *     ?ReportInertiaStartHelper@@YAH_KIMMAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBU_D3DMATRIX@@@Z
 *     ?ResolveResource@?$CWeakReference@VCVisual@@@@QEAAJPEAPEAVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteraction::ReportInertiaStart(__int64 a1, int a2, float a3, float a4)
{
  __int64 v5; // rcx
  unsigned int v6; // edi
  __int64 v8; // rcx
  __int64 v9; // rbx
  int v10; // eax
  signed __int32 LastError; // eax
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 1728);
  v6 = 0;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 224LL))(v5, *((_QWORD *)g_pComposition + 116));
  }
  v8 = *(_QWORD *)(a1 + 120);
  v9 = 0LL;
  v13 = 0LL;
  if ( v8 )
  {
    v10 = CWeakReference<CVisual>::ResolveResource(v8, &v13);
    v9 = v13;
    if ( v10 >= 0
      && !(unsigned int)ReportInertiaStartHelper(
                          *(unsigned int *)(a1 + 1720),
                          a2,
                          a3,
                          a4,
                          (float *)(v13 + 176),
                          (_DWORD *)(a1 + 296)) )
    {
      LastError = GetLastError();
      v6 = LastError;
      if ( LastError > 0 )
      {
        v6 = (unsigned __int16)LastError | 0x80070000;
      }
    }
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v6;
}

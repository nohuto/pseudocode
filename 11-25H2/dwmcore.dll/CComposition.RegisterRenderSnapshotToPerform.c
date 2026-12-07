/*
 * XREFs of ?RegisterRenderSnapshotToPerform@CComposition@@QEAAJPEAVCCachedVisualImage@@@Z
 * Callers:
 *     ?CreateCVI@CSnapshot@@AEAAJPEAVCVisual@@@Z
 *     ?ProcessFreeze@CVisualSurface@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUALSURFACE_FREEZE@@@Z
 *     ?ProcessSnapshot@CCachedVisualImage@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_CACHEDVISUALIMAGE_SNAPSHOT@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CComposition::RegisterRenderSnapshotToPerform(CComposition *this, struct CCachedVisualImage *a2)
{
  char *v2; // r10
  DWORD v3; // ebx
  __int64 v4; // r11
  __int64 v5; // r8
  __int64 v6; // rcx
  unsigned int v8; // edx
  DWORD v9; // edi
  unsigned int v11; // eax
  struct CCachedVisualImage *v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = a2;
  v2 = (char *)this + 5952;
  v3 = 0;
  v4 = *((_QWORD *)this + 744);
  v5 = 0LL;
  v6 = *((unsigned int *)this + 1494);
  while ( (unsigned int)v5 < (unsigned int)v6 )
  {
    if ( a2 == *(struct CCachedVisualImage **)(v4 + 8 * v5) )
    {
      return v3;
    }
    v5 = (unsigned int)(v5 + 1);
  }
  v8 = v6 + 1;
  if ( (int)v6 + 1 < (unsigned int)v6 )
  {
    v3 = -2147024362;
    v11 = 181;
    v9 = -2147024362;
    goto LABEL_11;
  }
  v9 = 0;
  if ( v8 > *((_DWORD *)v2 + 5) )
  {
    v9 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v2, 8u, 1, &v12);
    v3 = v9;
    if ( (v9 & 0x80000000) == 0 )
    {
      return v9;
    }
    v11 = 192;
LABEL_11:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, v11, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x7B7u, 0LL);
    return v3;
  }
  *(_QWORD *)(v4 + 8 * v6) = a2;
  *((_DWORD *)v2 + 6) = v8;
  return v9;
}

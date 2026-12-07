/*
 * XREFs of ?GetOrCreateCompositionSurfaceInfo@CCompositionSurfaceManager@@QEAAJPEAXPEAPEAVCCompositionSurfaceInfo@@@Z
 * Callers:
 *     ?CreateCompositionSurfaceBitmap@CCompositionSurfaceManager@@QEAAJPEAVCComposition@@PEAXPEAPEAVCCompositionSurfaceBitmap@@@Z
 *     ?ProcessUpdate@CCompositionSurfaceBitmap@@UEAAJPEBVCResourceTable@@PEBUtagMILCMD_COMPOSITIONSURFACEBITMAP@@@Z
 * Callees:
 *     ?Create@CCompositionSurfaceInfo@@SAJPEAXU_LUID@@PEAVCCompositionSurfaceManager@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TryGetVtrSurfaceManager@@YAPEAVIVtrSurfaceManager@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCompositionSurfaceManager::GetOrCreateCompositionSurfaceInfo(
        CCompositionSurfaceManager *this,
        CCompositionSurfaceManager *a2,
        struct CCompositionSurfaceInfo **a3)
{
  DWORD v6; // ebx
  int v7; // eax
  struct IVtrSurfaceManager *VtrSurfaceManager; // rax
  struct CCompositionSurfaceInfo *v9; // rdi
  char v10; // si
  PVOID v11; // rax
  signed __int32 v13; // eax
  _QWORD Buffer[7]; // [rsp+30h] [rbp-38h] BYREF
  struct CCompositionSurfaceInfo *v15; // [rsp+80h] [rbp+18h] BYREF
  struct _LUID v16; // [rsp+88h] [rbp+20h] BYREF

  v16 = 0LL;
  *a3 = 0LL;
  v6 = 0;
  v7 = NtValidateCompositionSurfaceHandle((__int64)a2, (__int64)&v16);
  if ( v7 < 0 )
  {
    v6 = v7 | 0x10000000;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7 | 0x10000000, 0x36u, 0LL);
  }
  else
  {
    VtrSurfaceManager = TryGetVtrSurfaceManager();
    if ( VtrSurfaceManager )
    {
      (*(void (__fastcall **)(struct IVtrSurfaceManager *, CCompositionSurfaceManager *, struct _LUID *))(*(_QWORD *)VtrSurfaceManager + 40LL))(
        VtrSurfaceManager,
        a2,
        &v16);
      goto LABEL_4;
    }
  }
  if ( (v6 & 0x80000000) != 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x36u, 0LL);
    return v6;
  }
LABEL_4:
  v9 = 0LL;
  Buffer[0] = v16;
  Buffer[1] = 0LL;
  v10 = 1;
  v11 = RtlLookupElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 8), Buffer);
  if ( v11 )
  {
    v9 = (struct CCompositionSurfaceInfo *)*((_QWORD *)v11 + 1);
  }
  v15 = v9;
  if ( v9 )
  {
    (*(void (__fastcall **)(struct CCompositionSurfaceInfo *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  else
  {
    v13 = CCompositionSurfaceInfo::Create(a2, v16, this, (CCompositionSurfaceManager ***)&v15);
    v6 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x46u, 0LL);
      goto LABEL_9;
    }
    v9 = v15;
    v10 = 0;
  }
  *a3 = v9;
  if ( v10 )
  {
LABEL_9:
    CloseHandle(a2);
  }
  return v6;
}

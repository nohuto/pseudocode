/*
 * XREFs of ?Create@CRedirectedGDISurface@@SAHPEAUHLSURF__@@PEAVCGdiSpriteBitmap@@PEAVCLegacySurfaceManager@@PEAPEAV1@@Z
 * Callers:
 *     ?OnSurfaceChanging@CGdiSpriteBitmap@@QEAAJPEAUHLSURF__@@@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CRedirectedGDISurface@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CRedirectedGDISurface::Create(
        HLSURF a1,
        struct CGdiSpriteBitmap *a2,
        struct CLegacySurfaceManager *a3,
        struct CRedirectedGDISurface **a4)
{
  _DWORD *v8; // rax
  _DWORD *v9; // rbx
  _QWORD *inserted; // rax
  signed __int32 v11; // eax
  unsigned __int32 v12; // edi
  _QWORD Buffer[4]; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]
  BOOLEAN NewElement; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = DefaultHeap::AllocClear(0x30uLL);
  v9 = v8;
  if ( !v8 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v8[2] = 0;
  *((_QWORD *)v8 + 2) = a3;
  *(_QWORD *)v8 = &CRedirectedGDISurface::`vftable';
  *((_QWORD *)v8 + 3) = a1;
  *((_QWORD *)v8 + 4) = a2;
  NewElement = 0;
  Buffer[0] = a1;
  Buffer[1] = v8;
  Buffer[2] = a2;
  inserted = RtlInsertElementGenericTable((PRTL_GENERIC_TABLE)((char *)a3 + 8), Buffer, 0x18u, &NewElement);
  if ( !inserted )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  if ( !NewElement )
  {
    inserted[2] = a2;
    inserted[1] = v9;
  }
  CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v9 + 2));
  v11 = CRedirectedGDISurface::Initialize((CRedirectedGDISurface *)v9);
  v12 = v11;
  if ( v11 >= 0 )
  {
    *a4 = (struct CRedirectedGDISurface *)v9;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x1Au, 0LL);
    CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(v9);
  }
  return v12;
}

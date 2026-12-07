/*
 * XREFs of ?CreateFromSharedSection@CD2DSharedBuffer@@SAJPEBXIPEAVCSharedSection@@PEAPEAUID2D1PrivateCompositorBuffer@@@Z
 * Callers:
 *     ?CreateNewGenerator@CPrimitiveGroup@@AEAAJPEAPEAVCPrimitiveGroupDrawListGenerator@@@Z
 * Callees:
 *     ??0?$CMILCOMBaseT@UID2D1SimplifiedGeometrySink@@U1@VCMilObjectDeleter@@@@IEAA@XZ
 *     ??2CD2DSharedBuffer@@KAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CD2DSharedBuffer::CreateFromSharedSection(
        const void *a1,
        int a2,
        struct CSharedSection *a3,
        struct ID2D1PrivateCompositorBuffer **a4)
{
  unsigned int v8; // edi
  _QWORD *v9; // rax
  _QWORD *v10; // rbx

  v8 = 0;
  v9 = CD2DSharedBuffer::operator new();
  v10 = v9;
  if ( v9 )
  {
    CMILCOMBaseT<ID2D1SimplifiedGeometrySink,ID2D1SimplifiedGeometrySink,CMilObjectDeleter>::CMILCOMBaseT<ID2D1SimplifiedGeometrySink,ID2D1SimplifiedGeometrySink,CMilObjectDeleter>((__int64)v9);
    v10[2] = a1;
    *v10 = &CD2DSharedBuffer::`vftable';
    *((_DWORD *)v10 + 6) = a2;
    v10[4] = a3;
    if ( a3 )
    {
      CMILRefCountImpl::AddReference((struct CSharedSection *)((char *)a3 + 8));
    }
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v10 + 1));
    *a4 = (struct ID2D1PrivateCompositorBuffer *)v10;
  }
  else
  {
    v8 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x3Eu, 0LL);
  }
  return v8;
}

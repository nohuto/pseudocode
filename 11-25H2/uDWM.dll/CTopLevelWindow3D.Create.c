/*
 * XREFs of ?Create@CTopLevelWindow3D@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?EnsureTopLevelWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ??0CTopLevelWindow3D@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CTopLevelWindow3D@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CTopLevelWindow3D::Create(struct CTopLevelWindow3D **a1)
{
  CTopLevelWindow3D *v2; // rax
  CBaseObject **v3; // rax
  struct CTopLevelWindow3D *v4; // rbx
  DWORD v5; // edi

  if ( !a1 )
  {
    v5 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x6Eu, 0LL);
    return v5;
  }
  v2 = (CTopLevelWindow3D *)DefaultHeap::AllocClear(0x268uLL);
  if ( !v2 )
  {
    v4 = 0LL;
    goto LABEL_8;
  }
  v3 = (CBaseObject **)CTopLevelWindow3D::CTopLevelWindow3D(v2);
  v4 = (struct CTopLevelWindow3D *)v3;
  if ( !v3 )
  {
LABEL_8:
    v5 = -2147024882;
    goto LABEL_9;
  }
  v5 = CTopLevelWindow3D::Initialize(v3);
  if ( (v5 & 0x80000000) == 0 )
  {
    *a1 = v4;
    return 0;
  }
LABEL_9:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x6Eu, 0LL);
  *a1 = 0LL;
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  return v5;
}

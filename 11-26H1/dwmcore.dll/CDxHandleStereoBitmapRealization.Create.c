/*
 * XREFs of ?Create@CDxHandleStereoBitmapRealization@@SAHW4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@PEAPEAVISwapChainRealization@@@Z
 * Callers:
 *     ?CreateNewRealization@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@_NPEAPEAVISwapChainRealization@@@Z
 * Callees:
 *     ??0CDxHandleStereoBitmapRealization@@IEAA@W4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@@Z
 *     ??1?$com_ptr_t@VCDxHandleStereoBitmapRealization@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Initialize@CDxHandleBitmapRealization@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDxHandleStereoBitmapRealization::Create(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  _QWORD *v9; // rax
  __int64 v10; // rdi
  volatile signed __int32 *v11; // rax
  CDxHandleBitmapRealization *v12; // rbx
  signed __int32 v13; // eax
  unsigned __int32 v14; // esi
  volatile signed __int32 *v16; // [rsp+30h] [rbp-18h] BYREF

  v9 = operator new(0x1A0uLL);
  v10 = 0LL;
  if ( v9 )
  {
    v11 = (volatile signed __int32 *)CDxHandleStereoBitmapRealization::CDxHandleStereoBitmapRealization(
                                       v9,
                                       a1,
                                       a2,
                                       a3,
                                       a4);
    v16 = v11;
    v12 = (CDxHandleBitmapRealization *)v11;
    if ( v11 )
    {
      CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v11 + 2));
    }
  }
  else
  {
    v12 = 0LL;
    v16 = 0LL;
  }
  v13 = CDxHandleBitmapRealization::Initialize(v12);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v16 = 0LL;
    v10 = ((unsigned __int64)v12 + 328) & -(__int64)(v12 != 0LL);
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x1Au, 0LL);
    if ( v12 )
    {
      *((_QWORD *)v12 + 32) = 0LL;
    }
  }
  *a5 = v10;
  wil::com_ptr_t<CDxHandleStereoBitmapRealization,wil::err_returncode_policy>::~com_ptr_t<CDxHandleStereoBitmapRealization,wil::err_returncode_policy>(&v16);
  return v14;
}

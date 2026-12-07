/*
 * XREFs of ?DisableIndependentFlip@CDirectFlipInfo@@QEAAJXZ
 * Callers:
 *     ?EnsureIndependentFlipState@CDirectFlipInfo@@QEAAJXZ
 *     ?UpdateMPOCaps@COverlayContext@@QEAAJXZ
 * Callees:
 *     ?IsIndependentFlip@CDirectFlipInfo@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDirectFlipInfo::DisableIndependentFlip(CDirectFlipInfo *this)
{
  unsigned __int32 v2; // ebx
  signed __int32 v3; // eax
  __int64 result; // rax

  v2 = 0;
  if ( (unsigned __int8)CDirectFlipInfo::IsIndependentFlip(this) )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 416LL))(
           *((_QWORD *)this + 2),
           *((_QWORD *)this + 3));
    v2 = v3;
    if ( v3 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x1C7u, 0LL);
    }
  }
  result = v2;
  *((_DWORD *)this + 14) = 0;
  return result;
}

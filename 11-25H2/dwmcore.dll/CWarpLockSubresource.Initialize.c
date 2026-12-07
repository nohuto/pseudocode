/*
 * XREFs of ?Initialize@CWarpLockSubresource@@IEAAJPEAUID3D11Texture2D@@I@Z
 * Callers:
 *     ?Create@CWarpLockSubresource@@SAJPEAVIWarpPalLockSubresourceExtension@@PEAUID3D11Texture2D@@IPEAPEAV1@@Z
 * Callees:
 *     ?Lock@CWarpLockSubresource@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWarpLockSubresource::Initialize(CWarpLockSubresource *this, struct ID3D11Texture2D *a2, int a3)
{
  _QWORD *v3; // rbx
  __int64 v5; // rcx
  signed __int32 v8; // eax
  unsigned __int32 v9; // ebx
  signed __int32 v10; // eax

  v3 = (_QWORD *)((char *)this + 24);
  v5 = *((_QWORD *)this + 3);
  *v3 = 0LL;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v8 = ((__int64 (__fastcall *)(struct ID3D11Texture2D *, GUID *, _QWORD *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_035f3ab4_482e_4e50_b41f_8a7f8bd8960b,
         v3);
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x37u, 0LL);
  }
  else
  {
    *((_DWORD *)this + 8) = a3;
    v10 = CWarpLockSubresource::Lock(this);
    v9 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x3Au, 0LL);
    }
  }
  return v9;
}

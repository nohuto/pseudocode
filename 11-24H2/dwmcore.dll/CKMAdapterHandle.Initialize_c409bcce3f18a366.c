/*
 * XREFs of ?Initialize@CKMAdapterHandle@@QEAAJPEAUIDXGIAdapter@@@Z
 * Callers:
 *     ?DriverUpdateInProgress@CDisplayManager@@IEAA_NXZ
 *     ?Init@CD3DDevice@@AEAAJPEAUIDXGIAdapter@@PEAUID3D11Device1@@@Z
 * Callees:
 *     ?Initialize@CKMAdapterHandle@@QEAAJU_LUID@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CKMAdapterHandle::Initialize(CKMAdapterHandle *this, struct IDXGIAdapter *a2)
{
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx
  signed __int32 v7; // eax
  _BYTE v8[296]; // [rsp+30h] [rbp-148h] BYREF
  struct _LUID v9; // [rsp+158h] [rbp-20h]

  memset_0(v8, 0, 0x130uLL);
  v4 = ((__int64 (__fastcall *)(struct IDXGIAdapter *, _BYTE *))a2->lpVtbl->GetDesc)(a2, v8);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = CKMAdapterHandle::Initialize(this, v9);
    v5 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x3Au, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x38u, 0LL);
  }
  return v5;
}
